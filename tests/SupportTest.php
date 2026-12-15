<?php

declare(strict_types=1);

it('binds every exported prototype and leaves the others unbound', function (): void {
    $root = dirname(__DIR__);
    $bound = array_values(array_filter(explode("\n", (string) file_get_contents($root.'/tools/bound.txt'))));
    $notExported = array_values(array_filter(explode("\n", (string) file_get_contents($root.'/tools/not-exported.txt'))));
    $notPrototyped = array_values(array_filter(explode("\n", (string) file_get_contents($root.'/tools/not-prototyped.txt'))));
    $support = (string) file_get_contents($root.'/SUPPORT.md');
    $missing = [];
    $undocumented = [];
    $unexpected = [];

    expect($bound)->toHaveCount(164);

    foreach ($bound as $name) {
        if (! str_contains($support, '`'.$name.'`')) {
            $undocumented[] = $name;
        }
        if (! function_exists($name)) {
            $missing[] = $name;
        }
    }
    foreach (array_merge($notExported, $notPrototyped) as $name) {
        if (function_exists($name)) {
            $unexpected[] = $name;
        }
    }

    expect($undocumented)->toBe([])
        ->and($missing)->toBe([])
        ->and($unexpected)->toBe([]);
});
