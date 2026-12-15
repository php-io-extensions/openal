<?php

declare(strict_types=1);

/*
 * Reads the OpenAL Soft public headers and writes one PHP function per
 * prototype whose symbol the linked library exports. A typedef function
 * pointer is not a function. A prototype hidden behind AL_ALEXT_PROTOTYPES
 * is bound only when the library actually exports it.
 *
 * Pointer arguments are integer addresses. The exception is a single
 * non-const scalar out-parameter whose name is value, value1, value2,
 * value3, iValue, flValue, piValue, pflValue, or length: that one is
 * by-ref, the same way a lone int* out-parameter is by-ref. const ALchar*
 * and const ALCchar* are nullable strings. efx-presets.h is initializer
 * data, not functions, and is not read.
 *
 *   php tools/generate.php /opt/homebrew/opt/openal-soft/include/AL /tmp/openal-1.23.1/AL
 */

if ($argc !== 3) {
    fwrite(STDERR, "usage: php tools/generate.php <include/AL> <1.23.1 include/AL>\n");
    exit(1);
}

$headerDir = $argv[1];
$baselineDir = $argv[2];
$root = dirname(__DIR__);

$files = ['al.h', 'alc.h', 'efx.h', 'alext.h'];
foreach ($files as $file) {
    if (! is_file($headerDir.'/'.$file) || ! is_file($baselineDir.'/'.$file)) {
        fwrite(STDERR, "missing {$file} under the header dir or the 1.23.1 dir\n");
        exit(1);
    }
}

$exports = library_exports(find_library(dirname($headerDir, 2)));
$baseline = [];
foreach ($files as $file) {
    foreach (parse_prototypes(read_header($baselineDir.'/'.$file)) as $fn) {
        $baseline[$fn['name']] = true;
    }
}

$functions = [];
$skipped = [];
$since = [];
foreach ($files as $file) {
    foreach (parse_prototypes(read_header($headerDir.'/'.$file)) as $fn) {
        if (isset($functions[$fn['name']])) {
            continue;
        }
        if (! isset($exports[$fn['name']])) {
            $skipped[] = $fn['name'];
            continue;
        }
        $fn['header'] = $file;
        $fn['since'] = ! isset($baseline[$fn['name']]);
        if ($fn['since']) {
            $since[] = $fn['name'];
        }
        $functions[$fn['name']] = $fn;
    }
}

$unprototyped = [];
foreach ($exports as $name => $_) {
    if (! isset($functions[$name]) && ! in_array($name, $skipped, true)) {
        $unprototyped[] = $name;
    }
}
sort($unprototyped);
sort($skipped);
sort($since);

file_put_contents($root.'/tools/not-prototyped.txt', implode("\n", $unprototyped).($unprototyped === [] ? '' : "\n"));

$constants = [];
foreach ($files as $file) {
    foreach (parse_constants(read_header($headerDir.'/'.$file)) as $constant) {
        $name = $constant['name'];
        if (isset($constants[$name])) {
            if ($constants[$name]['value'] !== $constant['value'] || $constants[$name]['kind'] !== $constant['kind']) {
                fwrite(STDERR, "constant {$name} disagrees between headers\n");
                exit(1);
            }
            continue;
        }
        $constant['header'] = $file;
        $constants[$name] = $constant;
    }
}

if (! is_dir($root.'/src')) {
    mkdir($root.'/src');
}
if (! is_dir($root.'/stubs')) {
    mkdir($root.'/stubs');
}
if (! is_dir($root.'/tools')) {
    mkdir($root.'/tools');
}

write_functions($root, array_values($functions));
write_constants($root, array_values($constants));
write_support($root, array_values($functions), $skipped, $since, $unprototyped);
file_put_contents($root.'/tools/bound.txt', implode("\n", array_keys($functions))."\n");
file_put_contents($root.'/tools/not-exported.txt', implode("\n", $skipped).( $skipped === [] ? '' : "\n"));
file_put_contents($root.'/tools/since-1.23.1.txt', implode("\n", $since).( $since === [] ? '' : "\n"));
$symbols = array_keys($functions);
sort($symbols);
file_put_contents($root.'/bindings.json', json_encode([
    'library' => 'openal-soft',
    'floor' => '1.23.1',
    'symbols' => $symbols,
    'not_exported' => $skipped,
    'not_prototyped' => $unprototyped,
    'since_1_23_1' => $since,
    'sites' => new stdClass(),
], JSON_PRETTY_PRINT | JSON_UNESCAPED_SLASHES)."\n");

fwrite(STDOUT, count($functions).' functions, '.count($constants)." constants\n");
fwrite(STDOUT, count($skipped)." prototypes not exported\n");
fwrite(STDOUT, count($since)." functions absent from OpenAL Soft 1.23.1\n");

function read_header(string $path): string
{
    $text = file_get_contents($path);
    if ($text === false) {
        fwrite(STDERR, "could not read {$path}\n");
        exit(1);
    }
    $text = preg_replace('!/\*.*?\*/!s', '', $text) ?? $text;
    $text = preg_replace('!//.*$!m', '', $text) ?? $text;

    return $text;
}

/** @return array<string, true> */
function library_exports(string $library): array
{
    if (str_ends_with($library, '.dylib')) {
        $command = 'nm -gU '.escapeshellarg($library);
    } else {
        $command = 'nm -D --defined-only '.escapeshellarg($library);
    }
    $listing = shell_exec($command);
    if (! is_string($listing) || $listing === '') {
        fwrite(STDERR, "nm produced nothing for {$library}\n");
        exit(1);
    }
    $exports = [];
    foreach (explode("\n", $listing) as $line) {
        $parts = preg_split('/\s+/', trim($line)) ?: [];
        $symbol = $parts[count($parts) - 1] ?? '';
        $symbol = ltrim($symbol, '_');
        if (preg_match('/^(al|alc)[A-Z]/', $symbol) === 1) {
            $exports[$symbol] = true;
        }
    }

    return $exports;
}

function find_library(string $prefix): string
{
    foreach ([$prefix.'/lib/libopenal.dylib', $prefix.'/lib/libopenal.so'] as $candidate) {
        if (is_file($candidate)) {
            return $candidate;
        }
    }
    fwrite(STDERR, "libopenal not found under {$prefix}/lib\n");
    exit(1);
}

/** @return list<array{name: string, ret: string, ret_kind: string, params: list<array{name: string, type: string, kind: string, php: string}>}> */
function parse_prototypes(string $text): array
{
    $pattern = '/^\s*(?:AL_API|ALC_API)?\s*((?:const\s+)?[A-Za-z_][A-Za-z0-9_]*\s*\**)\s+(?:AL_APIENTRY|ALC_APIENTRY)\s+([A-Za-z_][A-Za-z0-9_]*)\s*\(([^;]*)\)\s*(?:AL_API_NOEXCEPT\d*|ALC_API_NOEXCEPT\d*)?\s*;/m';
    if (preg_match_all($pattern, $text, $matches, PREG_SET_ORDER) === false) {
        return [];
    }
    $functions = [];
    foreach ($matches as $match) {
        $ret = normalize_type($match[1]);
        $name = $match[2];
        $functions[] = [
            'name' => $name,
            'ret' => $ret,
            'ret_kind' => return_kind($ret),
            'params' => parse_params($match[3], $name),
        ];
    }

    return $functions;
}

/** @return list<array{name: string, type: string, kind: string, php: string}> */
function parse_params(string $raw, string $function): array
{
    $raw = trim($raw);
    if ($raw === '' || $raw === 'void') {
        return [];
    }
    $params = [];
    foreach (explode(',', $raw) as $part) {
        $part = trim(preg_replace('/\s+/', ' ', $part) ?? $part);
        if (preg_match('/^(.*?)(\**)\s*([A-Za-z_][A-Za-z0-9_]*)$/', $part, $match) !== 1) {
            fwrite(STDERR, "could not parse a parameter of {$function}: {$part}\n");
            exit(1);
        }
        $type = normalize_type(trim($match[1]).$match[2]);
        $name = $match[3];
        $kind = param_kind($type, $name, $function);
        $params[] = [
            'name' => $name,
            'type' => $type,
            'kind' => $kind['kind'],
            'php' => $kind['php'],
        ];
    }

    return $params;
}

function normalize_type(string $type): string
{
    $type = preg_replace('/\s+/', ' ', trim($type)) ?? trim($type);
    $type = preg_replace('/\s*\*\s*/', '*', $type) ?? $type;
    $type = preg_replace('/(?<=\w)\*(?=\*)/', '* ', $type) ?? $type;

    return trim($type);
}

/** @return array{kind: string, php: string} */
function param_kind(string $type, string $name, string $function): array
{
    $bare = preg_replace('/\bconst\b/', '', $type) ?? $type;
    $bare = trim(preg_replace('/\s+/', ' ', $bare) ?? $bare);
    $stars = substr_count($bare, '*');
    if (preg_match('/\b(?:ALchar|ALCchar|char)\b/', $bare) === 1 && $stars === 1) {
        if (str_contains($type, 'const')) {
            return ['kind' => 'str', 'php' => '?string'];
        }

        return ['kind' => 'addr', 'php' => 'int'];
    }
    if ($stars === 1 && ! str_contains($type, 'const') && is_scalar_base($bare) && is_scalar_out_name($name)) {
        $php = is_float_base($bare) ? 'float &' : 'int &';

        return ['kind' => 'ref', 'php' => $php];
    }
    if ($stars > 0) {
        return ['kind' => 'addr', 'php' => 'int'];
    }
    if (is_float_base($bare)) {
        return ['kind' => 'double', 'php' => 'float'];
    }
    if (is_integer_base($bare)) {
        return ['kind' => 'long', 'php' => 'int'];
    }

    return ['kind' => 'addr', 'php' => 'int'];
}

function return_kind(string $type): string
{
    $bare = trim(preg_replace('/\bconst\b/', '', $type) ?? $type);
    if ($bare === 'void') {
        return 'void';
    }
    if (substr_count($bare, '*') > 0) {
        if (preg_match('/\b(?:ALchar|ALCchar|char)\b/', $bare) === 1) {
            return 'str';
        }

        return 'addr';
    }
    if (is_float_base($bare)) {
        return 'double';
    }
    if (is_integer_base($bare)) {
        return 'long';
    }
    fwrite(STDERR, "unclassified return {$type}\n");
    exit(1);
}

function is_scalar_out_name(string $name): bool
{
    return in_array($name, ['value', 'value1', 'value2', 'value3', 'iValue', 'flValue', 'piValue', 'pflValue', 'length'], true);
}

function is_float_base(string $bare): bool
{
    $base = rtrim($bare, '* ');

    return in_array($base, ['ALfloat', 'ALdouble', 'ALCfloat', 'ALCdouble', 'float', 'double'], true);
}

function is_integer_base(string $bare): bool
{
    $base = rtrim($bare, '* ');

    return in_array($base, [
        'ALboolean', 'ALbyte', 'ALubyte', 'ALshort', 'ALushort', 'ALint', 'ALuint', 'ALsizei', 'ALenum',
        'ALint64SOFT', 'ALuint64SOFT',
        'ALCboolean', 'ALCbyte', 'ALCubyte', 'ALCshort', 'ALCushort', 'ALCint', 'ALCuint', 'ALCsizei', 'ALCenum',
        'ALCint64SOFT', 'ALCuint64SOFT',
        'int', 'unsigned', 'char',
    ], true);
}

function is_scalar_base(string $bare): bool
{
    return is_float_base($bare) || is_integer_base($bare);
}

/** @return list<array{name: string, kind: string, value: string}> */
function parse_constants(string $text): array
{
    if (preg_match_all('/^[ \t]*#define[ \t]+([A-Za-z_][A-Za-z0-9_]*)[ \t]+(.+)$/m', $text, $matches, PREG_SET_ORDER) === false) {
        return [];
    }
    $skip = [
        'AL_API' => true,
        'ALC_API' => true,
        'AL_APIENTRY' => true,
        'ALC_APIENTRY' => true,
        'AL_API_NOEXCEPT' => true,
        'ALC_API_NOEXCEPT' => true,
        'AL_API_NOEXCEPT17' => true,
        'ALC_API_NOEXCEPT17' => true,
    ];
    $constants = [];
    foreach ($matches as $match) {
        $name = $match[1];
        if (isset($skip[$name]) || str_ends_with($name, '_H')) {
            continue;
        }
        $value = trim(preg_replace('!/\*.*\*/!', '', $match[2]) ?? $match[2]);
        $value = trim(preg_replace('!//.*$!', '', $value) ?? $value);
        if (preg_match('/^-?(?:0[xX][0-9A-Fa-f]+|\d+)[uUlL]*$/', $value) === 1) {
            $constants[] = ['name' => $name, 'kind' => 'long', 'value' => $value];
            continue;
        }
        if (preg_match('/^"(?:\\\\.|[^"\\\\])*"$/', $value) === 1) {
            $constants[] = ['name' => $name, 'kind' => 'string', 'value' => $value];
        }
    }

    return $constants;
}

/** @param list<array{name: string, ret: string, ret_kind: string, since: bool, header: string, params: list<array{name: string, type: string, kind: string, php: string}>}> $functions */
function write_functions(string $root, array $functions): void
{
    $stub = "<?php\n\n/** @generate-function-entries */\n\n";
    $c = <<<'C'
/*
 * Generated from the OpenAL Soft headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "Zend/zend_exceptions.h"

#define AL_ALEXT_PROTOTYPES
#include <AL/alext.h>

#define OPENAL_DEVICE_LIST_LIMIT 65536

static zend_string *openal_copy_device_list(const ALCchar *value)
{
	const ALCchar *end = value;

	while ((size_t) (end - value) < OPENAL_DEVICE_LIST_LIMIT) {
		if (*end == '\0') {
			size_t length = (size_t) (end - value);

			if (length > 0) {
				length--;
			}
			return zend_string_init(value, length, 0);
		}
		end += strlen(end) + 1;
	}

	zend_throw_exception(zend_ce_exception, "alcGetString device list was not terminated within 65536 bytes", 0);
	return NULL;
}


C;
    foreach ($functions as $fn) {
        $body = $fn['name'] === 'alcGetString' ? c_alc_get_string() : c_function($fn);
        if ($fn['since']) {
            $body = "#if defined(HAVE_OPENAL_POST_1_23)\n".$body."#endif\n";
            $stub .= "#if defined(HAVE_OPENAL_POST_1_23)\n";
        }
        $stub .= stub_signature($fn)."\n\n";
        if ($fn['since']) {
            $stub .= "#endif\n\n";
        }
        $c .= $body."\n";
    }
    file_put_contents($root.'/stubs/openal.stub.php', $stub);
    file_put_contents($root.'/src/functions.c', $c);
}

/** @param array{name: string, ret: string, ret_kind: string, params: list<array{name: string, type: string, kind: string, php: string}>} $fn */
function stub_signature(array $fn): string
{
    $params = [];
    foreach ($fn['params'] as $param) {
        $params[] = $param['php'].' $'.$param['name'];
    }
    $ret = match ($fn['ret_kind']) {
        'void' => 'void',
        'double' => 'float',
        'str' => '?string',
        default => 'int',
    };

    return 'function '.$fn['name'].'('.implode(', ', $params).'): '.$ret.' {}';
}

/** @param array{name: string, ret: string, ret_kind: string, params: list<array{name: string, type: string, kind: string, php: string}>} $fn */
function c_function(array $fn): string
{
    $decls = [];
    $parse = [];
    $call = [];
    $refs = [];
    foreach ($fn['params'] as $param) {
        $n = $param['name'];
        switch ($param['kind']) {
            case 'long':
            case 'addr':
                $decls[] = "\tzend_long {$n};";
                $parse[] = "\t\tZ_PARAM_LONG({$n})";
                $call[] = c_cast($param, $n);
                break;
            case 'double':
                $decls[] = "\tdouble {$n};";
                $parse[] = "\t\tZ_PARAM_DOUBLE({$n})";
                $call[] = c_cast($param, $n);
                break;
            case 'str':
                $decls[] = "\tzend_string *{$n} = NULL;";
                $parse[] = "\t\tZ_PARAM_STR_OR_NULL({$n})";
                $call[] = "({$n} == NULL ? NULL : ZSTR_VAL({$n}))";
                break;
            case 'ref':
                $decls[] = "\tzval *{$n};";
                $parse[] = "\t\tZ_PARAM_ZVAL({$n})";
                $refs[] = $param;
                $call[] = '&'.$n.'_out';
                break;
        }
    }
    $nparams = count($fn['params']);
    $body = "ZEND_FUNCTION({$fn['name']})\n{\n";
    if ($decls !== []) {
        $body .= implode("\n", $decls)."\n\n";
        $body .= "\tZEND_PARSE_PARAMETERS_START({$nparams}, {$nparams})\n";
        $body .= implode("\n", $parse)."\n";
        $body .= "\tZEND_PARSE_PARAMETERS_END();\n\n";
    } else {
        $body .= "\tZEND_PARSE_PARAMETERS_NONE();\n\n";
    }
    foreach ($refs as $param) {
        $local = out_local_type($param['type']);
        $body .= "\t{$local} {$param['name']}_out = 0;\n";
    }
    if ($refs !== []) {
        $body .= "\n";
    }
    $inv = $fn['name'].'('.implode(', ', $call).')';
    if ($fn['ret_kind'] === 'void') {
        $body .= "\t{$inv};\n";
        $body .= assign_refs($refs);
        $body .= "}\n";

        return $body;
    }
    if ($refs !== []) {
        $body .= "\t{$fn['ret']} openal_rc = {$inv};\n";
        $body .= assign_refs($refs);
        $body .= "\t".return_expr($fn['ret_kind'], 'openal_rc').";\n}\n";

        return $body;
    }
    $body .= "\t".return_expr($fn['ret_kind'], $inv).";\n}\n";

    return $body;
}

function c_alc_get_string(): string
{
    return <<<'C'
ZEND_FUNCTION(alcGetString)
{
	zend_long device, param;
	const ALCchar *value;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(device)
		Z_PARAM_LONG(param)
	ZEND_PARSE_PARAMETERS_END();

	value = alcGetString((ALCdevice *) (uintptr_t) device, (ALCenum) param);
	if (value == NULL) {
		RETURN_NULL();
	}
	if (device == 0 && (param == ALC_DEVICE_SPECIFIER || param == ALC_CAPTURE_DEVICE_SPECIFIER || param == ALC_ALL_DEVICES_SPECIFIER)) {
		zend_string *list = openal_copy_device_list(value);
		if (list == NULL) {
			RETURN_THROWS();
		}
		RETURN_STR(list);
	}
	RETURN_STRING(value);
}

C;
}

/** @param array{name: string, type: string, kind: string, php: string} $param */
function c_cast(array $param, string $var): string
{
    $type = $param['type'];
    if ($param['kind'] === 'addr') {
        return "({$type})(uintptr_t) {$var}";
    }

    return "({$type}) {$var}";
}

function out_local_type(string $type): string
{
    $bare = trim(preg_replace('/\bconst\b/', '', $type) ?? $type);

    return trim(str_replace('*', '', $bare));
}

/** @param list<array{name: string, type: string, kind: string, php: string}> $refs */
function assign_refs(array $refs): string
{
    $body = '';
    foreach ($refs as $param) {
        $n = $param['name'];
        if (str_starts_with($param['php'], 'float')) {
            $body .= "\tZEND_TRY_ASSIGN_REF_DOUBLE({$n}, (double) {$n}_out);\n";
        } else {
            $body .= "\tZEND_TRY_ASSIGN_REF_LONG({$n}, (zend_long) {$n}_out);\n";
        }
    }

    return $body;
}

function return_expr(string $kind, string $expr): string
{
    if ($kind === 'double') {
        return "RETURN_DOUBLE((double) ({$expr}))";
    }
    if ($kind === 'addr') {
        return "RETURN_LONG((zend_long) (uintptr_t) ({$expr}))";
    }
    if ($kind === 'str') {
        return "do { const char *openal_str = ({$expr}); if (openal_str == NULL) { RETURN_NULL(); } RETURN_STRING(openal_str); } while (0)";
    }

    return "RETURN_LONG((zend_long) ({$expr}))";
}

/** @param list<array{name: string, kind: string, value: string, header: string}> $constants */
function write_constants(string $root, array $constants): void
{
    $regs = '';
    foreach ($constants as $constant) {
        $name = $constant['name'];
        if ($constant['kind'] === 'string') {
            $line = "\tREGISTER_STRING_CONSTANT(\"{$name}\", {$name}, CONST_CS | CONST_PERSISTENT);\n";
        } else {
            $line = "\tREGISTER_LONG_CONSTANT(\"{$name}\", {$name}, CONST_CS | CONST_PERSISTENT);\n";
        }
        $regs .= "#if defined({$name})\n{$line}#endif\n";
    }
    $c = <<<C
/*
 * Generated from the OpenAL Soft headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#define AL_ALEXT_PROTOTYPES
#include <AL/alext.h>

void openal_constants_minit(int module_number)
{
	(void) module_number;
{$regs}}

C;
    file_put_contents($root.'/src/constants.c', $c);
}

/** @param list<array{name: string, header: string, since: bool}> $functions
 * @param list<string> $skipped
 * @param list<string> $since
 * @param list<string> $unprototyped
 */
function write_support(string $root, array $functions, array $skipped, array $since, array $unprototyped): void
{
    $byHeader = [];
    foreach ($functions as $fn) {
        $byHeader[$fn['header']][] = $fn;
    }
    $lines = [];
    $lines[] = '# OpenAL Soft API support';
    $lines[] = '';
    $lines[] = 'OpenAL Soft '.count($functions).' exported prototypes — floor 1.23.1 — '.date('Y-m-d');
    $lines[] = '';
    $lines[] = 'Generated by `php tools/generate.php`. One line per function. A function is bound when the headers prototype it and `libopenal` exports the symbol. Pointer arguments are integer addresses. A single scalar out-parameter named `value`, `value1`, `value2`, `value3`, `iValue`, `flValue`, `piValue`, `pflValue`, or `length` is by-ref. `const ALchar*` and `const ALCchar*` are nullable strings.';
    $lines[] = '';
    $lines[] = '`alcGetString` copies a normal C string. For a null device and `ALC_DEVICE_SPECIFIER`, `ALC_CAPTURE_DEVICE_SPECIFIER`, or `ALC_ALL_DEVICES_SPECIFIER`, the header says the result is a null-separated list ending in an empty string. The PHP string keeps the interior NUL bytes and drops the separator in front of that empty string, so splitting on NUL yields the names. The walk stops at 65536 bytes.';
    $lines[] = '';
    $lines[] = 'A callback parameter (`LPALFOLDBACKCALLBACK`, `ALEVENTPROCSOFT`, `ALBUFFERCALLBACKTYPESOFT`, `ALDEBUGPROCEXT`) is the integer address of a C function. This extension does not build a PHP trampoline. Address 0 is passed through.';
    $lines[] = '';
    $lines[] = '`efx-presets.h` is struct initializer data. It is not bound. `alEffectf` takes the floats.';
    $lines[] = '';
    if ($since !== []) {
        $lines[] = 'Functions absent from the OpenAL Soft 1.23.1 headers are compiled under `HAVE_OPENAL_POST_1_23`.';
        $lines[] = '';
    }
    foreach (['al.h', 'alc.h', 'efx.h', 'alext.h'] as $header) {
        $group = $byHeader[$header] ?? [];
        $lines[] = '## '.$header.' ('.count($group).')';
        $lines[] = '';
        foreach ($group as $fn) {
            $note = $fn['since'] ? ' — `HAVE_OPENAL_POST_1_23`' : '';
            $lines[] = '- [x] `'.$fn['name'].'`'.$note;
        }
        $lines[] = '';
    }
    $lines[] = '## Not exported ('.count($skipped).')';
    $lines[] = '';
    $lines[] = 'These prototypes sit behind `AL_ALEXT_PROTOTYPES` and the library does not export the symbol. `alGetProcAddress` and `alcGetProcAddress` still return the address when the implementation provides it.';
    $lines[] = '';
    foreach ($skipped as $name) {
        $lines[] = '- [ ] `'.$name.'`';
    }
    $lines[] = '';
    $lines[] = '## Exported, not declared ('.count($unprototyped).')';
    $lines[] = '';
    $lines[] = 'The library exports these symbols. The public headers do not prototype them, so this binding does not invent a signature.';
    $lines[] = '';
    foreach ($unprototyped as $name) {
        $lines[] = '- [ ] `'.$name.'`';
    }
    $lines[] = '';
    file_put_contents($root.'/SUPPORT.md', implode("\n", $lines));
}
