<?php

/** @generate-function-entries */

function alEnable(int $capability): void {}

function alDisable(int $capability): void {}

function alIsEnabled(int $capability): int {}

function alDopplerFactor(float $value): void {}

function alDopplerVelocity(float $value): void {}

function alDistanceModel(int $distanceModel): void {}

function alGetString(int $param): ?string {}

function alGetBooleanv(int $param, int $values): void {}

function alGetIntegerv(int $param, int $values): void {}

function alGetFloatv(int $param, int $values): void {}

function alGetDoublev(int $param, int $values): void {}

function alGetBoolean(int $param): int {}

function alGetInteger(int $param): int {}

function alGetFloat(int $param): float {}

function alGetDouble(int $param): float {}

function alGetError(): int {}

function alIsExtensionPresent(?string $extname): int {}

function alGetProcAddress(?string $fname): int {}

function alGetEnumValue(?string $ename): int {}

function alListenerf(int $param, float $value): void {}

function alListener3f(int $param, float $value1, float $value2, float $value3): void {}

function alListenerfv(int $param, int $values): void {}

function alListeneri(int $param, int $value): void {}

function alListener3i(int $param, int $value1, int $value2, int $value3): void {}

function alListeneriv(int $param, int $values): void {}

function alGetListenerf(int $param, float & $value): void {}

function alGetListener3f(int $param, float & $value1, float & $value2, float & $value3): void {}

function alGetListenerfv(int $param, int $values): void {}

function alGetListeneri(int $param, int & $value): void {}

function alGetListener3i(int $param, int & $value1, int & $value2, int & $value3): void {}

function alGetListeneriv(int $param, int $values): void {}

function alGenSources(int $n, int $sources): void {}

function alDeleteSources(int $n, int $sources): void {}

function alIsSource(int $source): int {}

function alSourcef(int $source, int $param, float $value): void {}

function alSource3f(int $source, int $param, float $value1, float $value2, float $value3): void {}

function alSourcefv(int $source, int $param, int $values): void {}

function alSourcei(int $source, int $param, int $value): void {}

function alSource3i(int $source, int $param, int $value1, int $value2, int $value3): void {}

function alSourceiv(int $source, int $param, int $values): void {}

function alGetSourcef(int $source, int $param, float & $value): void {}

function alGetSource3f(int $source, int $param, float & $value1, float & $value2, float & $value3): void {}

function alGetSourcefv(int $source, int $param, int $values): void {}

function alGetSourcei(int $source, int $param, int & $value): void {}

function alGetSource3i(int $source, int $param, int & $value1, int & $value2, int & $value3): void {}

function alGetSourceiv(int $source, int $param, int $values): void {}

function alSourcePlay(int $source): void {}

function alSourceStop(int $source): void {}

function alSourceRewind(int $source): void {}

function alSourcePause(int $source): void {}

function alSourcePlayv(int $n, int $sources): void {}

function alSourceStopv(int $n, int $sources): void {}

function alSourceRewindv(int $n, int $sources): void {}

function alSourcePausev(int $n, int $sources): void {}

function alSourceQueueBuffers(int $source, int $nb, int $buffers): void {}

function alSourceUnqueueBuffers(int $source, int $nb, int $buffers): void {}

function alGenBuffers(int $n, int $buffers): void {}

function alDeleteBuffers(int $n, int $buffers): void {}

function alIsBuffer(int $buffer): int {}

function alBufferData(int $buffer, int $format, int $data, int $size, int $samplerate): void {}

function alBufferf(int $buffer, int $param, float $value): void {}

function alBuffer3f(int $buffer, int $param, float $value1, float $value2, float $value3): void {}

function alBufferfv(int $buffer, int $param, int $values): void {}

function alBufferi(int $buffer, int $param, int $value): void {}

function alBuffer3i(int $buffer, int $param, int $value1, int $value2, int $value3): void {}

function alBufferiv(int $buffer, int $param, int $values): void {}

function alGetBufferf(int $buffer, int $param, float & $value): void {}

function alGetBuffer3f(int $buffer, int $param, float & $value1, float & $value2, float & $value3): void {}

function alGetBufferfv(int $buffer, int $param, int $values): void {}

function alGetBufferi(int $buffer, int $param, int & $value): void {}

function alGetBuffer3i(int $buffer, int $param, int & $value1, int & $value2, int & $value3): void {}

function alGetBufferiv(int $buffer, int $param, int $values): void {}

function alSpeedOfSound(float $value): void {}

function alcCreateContext(int $device, int $attrlist): int {}

function alcMakeContextCurrent(int $context): int {}

function alcProcessContext(int $context): void {}

function alcSuspendContext(int $context): void {}

function alcDestroyContext(int $context): void {}

function alcGetCurrentContext(): int {}

function alcGetContextsDevice(int $context): int {}

function alcOpenDevice(?string $devicename): int {}

function alcCloseDevice(int $device): int {}

function alcGetError(int $device): int {}

function alcIsExtensionPresent(int $device, ?string $extname): int {}

function alcGetProcAddress(int $device, ?string $funcname): int {}

function alcGetEnumValue(int $device, ?string $enumname): int {}

function alcGetString(int $device, int $param): ?string {}

function alcGetIntegerv(int $device, int $param, int $size, int $values): void {}

function alcCaptureOpenDevice(?string $devicename, int $frequency, int $format, int $buffersize): int {}

function alcCaptureCloseDevice(int $device): int {}

function alcCaptureStart(int $device): void {}

function alcCaptureStop(int $device): void {}

function alcCaptureSamples(int $device, int $buffer, int $samples): void {}

function alGenEffects(int $n, int $effects): void {}

function alDeleteEffects(int $n, int $effects): void {}

function alIsEffect(int $effect): int {}

function alEffecti(int $effect, int $param, int $iValue): void {}

function alEffectiv(int $effect, int $param, int $piValues): void {}

function alEffectf(int $effect, int $param, float $flValue): void {}

function alEffectfv(int $effect, int $param, int $pflValues): void {}

function alGetEffecti(int $effect, int $param, int & $iValue): void {}

function alGetEffectiv(int $effect, int $param, int $piValues): void {}

function alGetEffectf(int $effect, int $param, float & $flValue): void {}

function alGetEffectfv(int $effect, int $param, int $pflValues): void {}

function alGenFilters(int $n, int $filters): void {}

function alDeleteFilters(int $n, int $filters): void {}

function alIsFilter(int $filter): int {}

function alFilteri(int $filter, int $param, int $iValue): void {}

function alFilteriv(int $filter, int $param, int $piValues): void {}

function alFilterf(int $filter, int $param, float $flValue): void {}

function alFilterfv(int $filter, int $param, int $pflValues): void {}

function alGetFilteri(int $filter, int $param, int & $iValue): void {}

function alGetFilteriv(int $filter, int $param, int $piValues): void {}

function alGetFilterf(int $filter, int $param, float & $flValue): void {}

function alGetFilterfv(int $filter, int $param, int $pflValues): void {}

function alGenAuxiliaryEffectSlots(int $n, int $effectslots): void {}

function alDeleteAuxiliaryEffectSlots(int $n, int $effectslots): void {}

function alIsAuxiliaryEffectSlot(int $effectslot): int {}

function alAuxiliaryEffectSloti(int $effectslot, int $param, int $iValue): void {}

function alAuxiliaryEffectSlotiv(int $effectslot, int $param, int $piValues): void {}

function alAuxiliaryEffectSlotf(int $effectslot, int $param, float $flValue): void {}

function alAuxiliaryEffectSlotfv(int $effectslot, int $param, int $pflValues): void {}

function alGetAuxiliaryEffectSloti(int $effectslot, int $param, int & $iValue): void {}

function alGetAuxiliaryEffectSlotiv(int $effectslot, int $param, int $piValues): void {}

function alGetAuxiliaryEffectSlotf(int $effectslot, int $param, float & $flValue): void {}

function alGetAuxiliaryEffectSlotfv(int $effectslot, int $param, int $pflValues): void {}

function alcSetThreadContext(int $context): int {}

function alcGetThreadContext(): int {}

function alBufferSubDataSOFT(int $buffer, int $format, int $data, int $offset, int $length): void {}

function alBufferSamplesSOFT(int $buffer, int $samplerate, int $internalformat, int $samples, int $channels, int $type, int $data): void {}

function alBufferSubSamplesSOFT(int $buffer, int $offset, int $samples, int $channels, int $type, int $data): void {}

function alGetBufferSamplesSOFT(int $buffer, int $offset, int $samples, int $channels, int $type, int $data): void {}

function alIsBufferFormatSupportedSOFT(int $format): int {}

function alcLoopbackOpenDeviceSOFT(?string $deviceName): int {}

function alcIsRenderFormatSupportedSOFT(int $device, int $freq, int $channels, int $type): int {}

function alcRenderSamplesSOFT(int $device, int $buffer, int $samples): void {}

function alSourcedSOFT(int $source, int $param, float $value): void {}

function alSource3dSOFT(int $source, int $param, float $value1, float $value2, float $value3): void {}

function alSourcedvSOFT(int $source, int $param, int $values): void {}

function alGetSourcedSOFT(int $source, int $param, float & $value): void {}

function alGetSource3dSOFT(int $source, int $param, float & $value1, float & $value2, float & $value3): void {}

function alGetSourcedvSOFT(int $source, int $param, int $values): void {}

function alSourcei64SOFT(int $source, int $param, int $value): void {}

function alSource3i64SOFT(int $source, int $param, int $value1, int $value2, int $value3): void {}

function alSourcei64vSOFT(int $source, int $param, int $values): void {}

function alGetSourcei64SOFT(int $source, int $param, int & $value): void {}

function alGetSource3i64SOFT(int $source, int $param, int & $value1, int & $value2, int & $value3): void {}

function alGetSourcei64vSOFT(int $source, int $param, int $values): void {}

function alDeferUpdatesSOFT(): void {}

function alProcessUpdatesSOFT(): void {}

function alcDevicePauseSOFT(int $device): void {}

function alcDeviceResumeSOFT(int $device): void {}

function alcGetStringiSOFT(int $device, int $paramName, int $index): ?string {}

function alcResetDeviceSOFT(int $device, int $attribs): int {}

function alGetStringiSOFT(int $pname, int $index): ?string {}

function alcGetInteger64vSOFT(int $device, int $pname, int $size, int $values): void {}

function alEventControlSOFT(int $count, int $types, int $enable): void {}

function alEventCallbackSOFT(int $callback, int $userParam): void {}

function alGetPointerSOFT(int $pname): int {}

function alGetPointervSOFT(int $pname, int $values): void {}

function alBufferCallbackSOFT(int $buffer, int $format, int $freq, int $callback, int $userptr): void {}

function alGetBufferPtrSOFT(int $buffer, int $param, int $ptr): void {}

function alGetBuffer3PtrSOFT(int $buffer, int $param, int $ptr0, int $ptr1, int $ptr2): void {}

function alGetBufferPtrvSOFT(int $buffer, int $param, int $ptr): void {}

