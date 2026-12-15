<?php

declare(strict_types=1);

it('reports the extension version', function (): void {
    ob_start();
    phpinfo(INFO_MODULES);
    $info = ob_get_clean();

    expect(phpversion('openal'))->toBe('0.11.0')
        ->and(AL_TRUE)->toBe(1)
        ->and(AL_FALSE)->toBe(0)
        ->and(AL_NO_ERROR)->toBe(0)
        ->and(AL_INVALID_OPERATION)->toBe(0xA004)
        ->and(AL_FORMAT_MONO16)->toBe(0x1101)
        ->and(ALC_EXT_EFX_NAME)->toBe('ALC_EXT_EFX')
        ->and($info)->toContain('0.11.0')
        ->and($info)->toContain('no current context');
});

it('returns the invalid-operation error when no context is current', function (): void {
    alcMakeContextCurrent(0);

    expect(alGetError())->toBe(AL_INVALID_OPERATION)
        ->and(alGetString(AL_VERSION))->toBeNull();
});
