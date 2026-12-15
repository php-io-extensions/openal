<?php

declare(strict_types=1);

it('opens the null device, buffers silence, and reads the frequency back', function (): void {
    $device = alcOpenDevice(null);
    $context = 0;
    $ffi = openal_ffi();
    $slot = $ffi->malloc(4);
    $sources = $ffi->malloc(4);
    $pcm = $ffi->malloc(16);

    try {
        expect($device)->toBeGreaterThan(0);

        $context = alcCreateContext($device, 0);
        expect($context)->toBeGreaterThan(0)
            ->and(alcMakeContextCurrent($context))->toBe(ALC_TRUE);

        $version = alGetString(AL_VERSION);
        expect($version)->toBeString()->toContain('ALSOFT');

        alGetError();
        alGenBuffers(1, openal_addr($slot));
        $buffer = openal_u32($slot);
        expect(alGetError())->toBe(AL_NO_ERROR)
            ->and(alIsBuffer($buffer))->toBe(AL_TRUE)
            ->and(alIsBuffer(0))->toBe(AL_TRUE)
            ->and(alGetError())->toBe(AL_NO_ERROR)
            ->and(alIsSource(0))->toBe(AL_FALSE);

        alBufferData($buffer, AL_FORMAT_MONO16, openal_addr($pcm), 16, 8000);
        $frequency = 0;
        alGetBufferi($buffer, AL_FREQUENCY, $frequency);
        expect($frequency)->toBe(8000)
            ->and(alGetError())->toBe(AL_NO_ERROR);

        alListener3f(AL_POSITION, 1.0, 2.0, 3.0);
        $x = 0.0;
        $y = 0.0;
        $z = 0.0;
        alGetListener3f(AL_POSITION, $x, $y, $z);
        expect($x)->toEqualWithDelta(1.0, 0.0001)
            ->and($y)->toEqualWithDelta(2.0, 0.0001)
            ->and($z)->toEqualWithDelta(3.0, 0.0001);

        alGenSources(1, openal_addr($sources));
        $source = openal_u32($sources);
        alSourcei($source, AL_BUFFER, $buffer);
        alSourcePlay($source);
        $state = 0;
        alGetSourcei($source, AL_SOURCE_STATE, $state);
        expect(alGetError())->toBe(AL_NO_ERROR)
            ->and($state)->toBeIn([AL_PLAYING, AL_STOPPED]);

        alSourceStop($source);
        alDeleteSources(1, openal_addr($sources));
        alDeleteBuffers(1, openal_addr($slot));
    } finally {
        alcMakeContextCurrent(0);
        if ($context !== 0) {
            alcDestroyContext($context);
        }
        if ($device !== 0) {
            alcCloseDevice($device);
        }
        $ffi->free($slot);
        $ffi->free($sources);
        $ffi->free($pcm);
    }
});

it('copies the null-separated device list without a trailing empty name', function (): void {
    foreach ([ALC_DEVICE_SPECIFIER, ALC_CAPTURE_DEVICE_SPECIFIER, ALC_ALL_DEVICES_SPECIFIER] as $param) {
        $list = alcGetString(0, $param);
        expect($list)->toBeString();
        $names = $list === '' ? [] : explode("\0", $list);
        expect($names)->not->toContain('');
    }

    $playback = explode("\0", (string) alcGetString(0, ALC_DEVICE_SPECIFIER));
    expect($playback)->not->toBe([])
        ->and(implode("\0", $playback))->toContain('OpenAL');

    $default = alcGetString(0, ALC_DEFAULT_DEVICE_SPECIFIER);
    expect($default)->toBeString()->not->toContain("\0");
    expect(alcGetError(0))->toBe(ALC_NO_ERROR);
});
