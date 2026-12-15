/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: ae5f590d9278b48569bcf66e87a29ecbeee48c11 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alEnable, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, capability, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alDisable arginfo_alEnable

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alIsEnabled, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, capability, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alDopplerFactor, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_alDopplerVelocity arginfo_alDopplerFactor

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alDistanceModel, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, distanceModel, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetString, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetBooleanv, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, values, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetIntegerv arginfo_alGetBooleanv

#define arginfo_alGetFloatv arginfo_alGetBooleanv

#define arginfo_alGetDoublev arginfo_alGetBooleanv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetBoolean, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetInteger arginfo_alGetBoolean

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetFloat, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetDouble arginfo_alGetFloat

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetError, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alIsExtensionPresent, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, extname, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetProcAddress, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, fname, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetEnumValue, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ename, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alListenerf, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alListener3f, 0, 4, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, value2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, value3, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_alListenerfv arginfo_alGetBooleanv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alListeneri, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alListener3i, 0, 4, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value3, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alListeneriv arginfo_alGetBooleanv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetListenerf, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetListener3f, 0, 4, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, value2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, value3, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetListenerfv arginfo_alGetBooleanv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetListeneri, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetListener3i, 0, 4, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value3, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetListeneriv arginfo_alGetBooleanv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGenSources, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, sources, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alDeleteSources arginfo_alGenSources

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alIsSource, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alSourcef, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alSource3f, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, value2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, value3, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alSourcefv, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, values, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alSourcei, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alSource3i, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value3, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alSourceiv arginfo_alSourcefv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetSourcef, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetSource3f, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, value2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, value3, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetSourcefv arginfo_alSourcefv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetSourcei, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetSource3i, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value3, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetSourceiv arginfo_alSourcefv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alSourcePlay, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alSourceStop arginfo_alSourcePlay

#define arginfo_alSourceRewind arginfo_alSourcePlay

#define arginfo_alSourcePause arginfo_alSourcePlay

#define arginfo_alSourcePlayv arginfo_alGenSources

#define arginfo_alSourceStopv arginfo_alGenSources

#define arginfo_alSourceRewindv arginfo_alGenSources

#define arginfo_alSourcePausev arginfo_alGenSources

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alSourceQueueBuffers, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, source, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, nb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, buffers, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alSourceUnqueueBuffers arginfo_alSourceQueueBuffers

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGenBuffers, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, buffers, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alDeleteBuffers arginfo_alGenBuffers

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alIsBuffer, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBufferData, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, format, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, samplerate, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBufferf, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBuffer3f, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, value2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, value3, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBufferfv, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, values, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBufferi, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBuffer3i, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value3, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alBufferiv arginfo_alBufferfv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetBufferf, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetBuffer3f, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, value2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, value3, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetBufferfv arginfo_alBufferfv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetBufferi, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetBuffer3i, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value3, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetBufferiv arginfo_alBufferfv

#define arginfo_alSpeedOfSound arginfo_alDopplerFactor

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcCreateContext, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, attrlist, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcMakeContextCurrent, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcProcessContext, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alcSuspendContext arginfo_alcProcessContext

#define arginfo_alcDestroyContext arginfo_alcProcessContext

#define arginfo_alcGetCurrentContext arginfo_alGetError

#define arginfo_alcGetContextsDevice arginfo_alcMakeContextCurrent

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcOpenDevice, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, devicename, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcCloseDevice, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alcGetError arginfo_alcCloseDevice

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcIsExtensionPresent, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, extname, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcGetProcAddress, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, funcname, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcGetEnumValue, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, enumname, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcGetString, 0, 2, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcGetIntegerv, 0, 4, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, values, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcCaptureOpenDevice, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, devicename, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, frequency, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, format, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, buffersize, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alcCaptureCloseDevice arginfo_alcCloseDevice

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcCaptureStart, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alcCaptureStop arginfo_alcCaptureStart

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcCaptureSamples, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, samples, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGenEffects, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, effects, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alDeleteEffects arginfo_alGenEffects

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alIsEffect, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, effect, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alEffecti, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effect, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, iValue, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alEffectiv, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effect, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, piValues, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alEffectf, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effect, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flValue, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alEffectfv, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effect, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pflValues, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetEffecti, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effect, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, iValue, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetEffectiv arginfo_alEffectiv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetEffectf, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effect, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, flValue, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetEffectfv arginfo_alEffectfv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGenFilters, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filters, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alDeleteFilters arginfo_alGenFilters

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alIsFilter, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filter, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alFilteri, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, filter, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, iValue, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alFilteriv, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, filter, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, piValues, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alFilterf, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, filter, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flValue, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alFilterfv, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, filter, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pflValues, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetFilteri, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, filter, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, iValue, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetFilteriv arginfo_alFilteriv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetFilterf, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, filter, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, flValue, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetFilterfv arginfo_alFilterfv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGenAuxiliaryEffectSlots, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, effectslots, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alDeleteAuxiliaryEffectSlots arginfo_alGenAuxiliaryEffectSlots

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alIsAuxiliaryEffectSlot, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, effectslot, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alAuxiliaryEffectSloti, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effectslot, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, iValue, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alAuxiliaryEffectSlotiv, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effectslot, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, piValues, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alAuxiliaryEffectSlotf, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effectslot, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flValue, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alAuxiliaryEffectSlotfv, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effectslot, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pflValues, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetAuxiliaryEffectSloti, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effectslot, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, iValue, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetAuxiliaryEffectSlotiv arginfo_alAuxiliaryEffectSlotiv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetAuxiliaryEffectSlotf, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, effectslot, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, flValue, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetAuxiliaryEffectSlotfv arginfo_alAuxiliaryEffectSlotfv

#define arginfo_alcSetThreadContext arginfo_alcMakeContextCurrent

#define arginfo_alcGetThreadContext arginfo_alGetError

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBufferSubDataSOFT, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, format, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBufferSamplesSOFT, 0, 7, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, samplerate, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, internalformat, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, samples, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, channels, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBufferSubSamplesSOFT, 0, 6, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, samples, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, channels, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetBufferSamplesSOFT arginfo_alBufferSubSamplesSOFT

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alIsBufferFormatSupportedSOFT, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, format, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcLoopbackOpenDeviceSOFT, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, deviceName, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcIsRenderFormatSupportedSOFT, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, freq, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, channels, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alcRenderSamplesSOFT arginfo_alcCaptureSamples

#define arginfo_alSourcedSOFT arginfo_alSourcef

#define arginfo_alSource3dSOFT arginfo_alSource3f

#define arginfo_alSourcedvSOFT arginfo_alSourcefv

#define arginfo_alGetSourcedSOFT arginfo_alGetSourcef

#define arginfo_alGetSource3dSOFT arginfo_alGetSource3f

#define arginfo_alGetSourcedvSOFT arginfo_alSourcefv

#define arginfo_alSourcei64SOFT arginfo_alSourcei

#define arginfo_alSource3i64SOFT arginfo_alSource3i

#define arginfo_alSourcei64vSOFT arginfo_alSourcefv

#define arginfo_alGetSourcei64SOFT arginfo_alGetSourcei

#define arginfo_alGetSource3i64SOFT arginfo_alGetSource3i

#define arginfo_alGetSourcei64vSOFT arginfo_alSourcefv

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alDeferUpdatesSOFT, 0, 0, IS_VOID, 0)
ZEND_END_ARG_INFO()

#define arginfo_alProcessUpdatesSOFT arginfo_alDeferUpdatesSOFT

#define arginfo_alcDevicePauseSOFT arginfo_alcCaptureStart

#define arginfo_alcDeviceResumeSOFT arginfo_alcCaptureStart

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcGetStringiSOFT, 0, 3, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, paramName, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcResetDeviceSOFT, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, attribs, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetStringiSOFT, 0, 2, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, pname, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alcGetInteger64vSOFT, 0, 4, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pname, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, values, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alEventControlSOFT, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, types, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, enable, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alEventCallbackSOFT, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, callback, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, userParam, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetPointerSOFT, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pname, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetPointervSOFT, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, pname, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, values, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alBufferCallbackSOFT, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, format, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, freq, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, callback, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, userptr, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetBufferPtrSOFT, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ptr, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_alGetBuffer3PtrSOFT, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, param, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ptr0, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ptr1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ptr2, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_alGetBufferPtrvSOFT arginfo_alGetBufferPtrSOFT

ZEND_FUNCTION(alEnable);
ZEND_FUNCTION(alDisable);
ZEND_FUNCTION(alIsEnabled);
ZEND_FUNCTION(alDopplerFactor);
ZEND_FUNCTION(alDopplerVelocity);
ZEND_FUNCTION(alDistanceModel);
ZEND_FUNCTION(alGetString);
ZEND_FUNCTION(alGetBooleanv);
ZEND_FUNCTION(alGetIntegerv);
ZEND_FUNCTION(alGetFloatv);
ZEND_FUNCTION(alGetDoublev);
ZEND_FUNCTION(alGetBoolean);
ZEND_FUNCTION(alGetInteger);
ZEND_FUNCTION(alGetFloat);
ZEND_FUNCTION(alGetDouble);
ZEND_FUNCTION(alGetError);
ZEND_FUNCTION(alIsExtensionPresent);
ZEND_FUNCTION(alGetProcAddress);
ZEND_FUNCTION(alGetEnumValue);
ZEND_FUNCTION(alListenerf);
ZEND_FUNCTION(alListener3f);
ZEND_FUNCTION(alListenerfv);
ZEND_FUNCTION(alListeneri);
ZEND_FUNCTION(alListener3i);
ZEND_FUNCTION(alListeneriv);
ZEND_FUNCTION(alGetListenerf);
ZEND_FUNCTION(alGetListener3f);
ZEND_FUNCTION(alGetListenerfv);
ZEND_FUNCTION(alGetListeneri);
ZEND_FUNCTION(alGetListener3i);
ZEND_FUNCTION(alGetListeneriv);
ZEND_FUNCTION(alGenSources);
ZEND_FUNCTION(alDeleteSources);
ZEND_FUNCTION(alIsSource);
ZEND_FUNCTION(alSourcef);
ZEND_FUNCTION(alSource3f);
ZEND_FUNCTION(alSourcefv);
ZEND_FUNCTION(alSourcei);
ZEND_FUNCTION(alSource3i);
ZEND_FUNCTION(alSourceiv);
ZEND_FUNCTION(alGetSourcef);
ZEND_FUNCTION(alGetSource3f);
ZEND_FUNCTION(alGetSourcefv);
ZEND_FUNCTION(alGetSourcei);
ZEND_FUNCTION(alGetSource3i);
ZEND_FUNCTION(alGetSourceiv);
ZEND_FUNCTION(alSourcePlay);
ZEND_FUNCTION(alSourceStop);
ZEND_FUNCTION(alSourceRewind);
ZEND_FUNCTION(alSourcePause);
ZEND_FUNCTION(alSourcePlayv);
ZEND_FUNCTION(alSourceStopv);
ZEND_FUNCTION(alSourceRewindv);
ZEND_FUNCTION(alSourcePausev);
ZEND_FUNCTION(alSourceQueueBuffers);
ZEND_FUNCTION(alSourceUnqueueBuffers);
ZEND_FUNCTION(alGenBuffers);
ZEND_FUNCTION(alDeleteBuffers);
ZEND_FUNCTION(alIsBuffer);
ZEND_FUNCTION(alBufferData);
ZEND_FUNCTION(alBufferf);
ZEND_FUNCTION(alBuffer3f);
ZEND_FUNCTION(alBufferfv);
ZEND_FUNCTION(alBufferi);
ZEND_FUNCTION(alBuffer3i);
ZEND_FUNCTION(alBufferiv);
ZEND_FUNCTION(alGetBufferf);
ZEND_FUNCTION(alGetBuffer3f);
ZEND_FUNCTION(alGetBufferfv);
ZEND_FUNCTION(alGetBufferi);
ZEND_FUNCTION(alGetBuffer3i);
ZEND_FUNCTION(alGetBufferiv);
ZEND_FUNCTION(alSpeedOfSound);
ZEND_FUNCTION(alcCreateContext);
ZEND_FUNCTION(alcMakeContextCurrent);
ZEND_FUNCTION(alcProcessContext);
ZEND_FUNCTION(alcSuspendContext);
ZEND_FUNCTION(alcDestroyContext);
ZEND_FUNCTION(alcGetCurrentContext);
ZEND_FUNCTION(alcGetContextsDevice);
ZEND_FUNCTION(alcOpenDevice);
ZEND_FUNCTION(alcCloseDevice);
ZEND_FUNCTION(alcGetError);
ZEND_FUNCTION(alcIsExtensionPresent);
ZEND_FUNCTION(alcGetProcAddress);
ZEND_FUNCTION(alcGetEnumValue);
ZEND_FUNCTION(alcGetString);
ZEND_FUNCTION(alcGetIntegerv);
ZEND_FUNCTION(alcCaptureOpenDevice);
ZEND_FUNCTION(alcCaptureCloseDevice);
ZEND_FUNCTION(alcCaptureStart);
ZEND_FUNCTION(alcCaptureStop);
ZEND_FUNCTION(alcCaptureSamples);
ZEND_FUNCTION(alGenEffects);
ZEND_FUNCTION(alDeleteEffects);
ZEND_FUNCTION(alIsEffect);
ZEND_FUNCTION(alEffecti);
ZEND_FUNCTION(alEffectiv);
ZEND_FUNCTION(alEffectf);
ZEND_FUNCTION(alEffectfv);
ZEND_FUNCTION(alGetEffecti);
ZEND_FUNCTION(alGetEffectiv);
ZEND_FUNCTION(alGetEffectf);
ZEND_FUNCTION(alGetEffectfv);
ZEND_FUNCTION(alGenFilters);
ZEND_FUNCTION(alDeleteFilters);
ZEND_FUNCTION(alIsFilter);
ZEND_FUNCTION(alFilteri);
ZEND_FUNCTION(alFilteriv);
ZEND_FUNCTION(alFilterf);
ZEND_FUNCTION(alFilterfv);
ZEND_FUNCTION(alGetFilteri);
ZEND_FUNCTION(alGetFilteriv);
ZEND_FUNCTION(alGetFilterf);
ZEND_FUNCTION(alGetFilterfv);
ZEND_FUNCTION(alGenAuxiliaryEffectSlots);
ZEND_FUNCTION(alDeleteAuxiliaryEffectSlots);
ZEND_FUNCTION(alIsAuxiliaryEffectSlot);
ZEND_FUNCTION(alAuxiliaryEffectSloti);
ZEND_FUNCTION(alAuxiliaryEffectSlotiv);
ZEND_FUNCTION(alAuxiliaryEffectSlotf);
ZEND_FUNCTION(alAuxiliaryEffectSlotfv);
ZEND_FUNCTION(alGetAuxiliaryEffectSloti);
ZEND_FUNCTION(alGetAuxiliaryEffectSlotiv);
ZEND_FUNCTION(alGetAuxiliaryEffectSlotf);
ZEND_FUNCTION(alGetAuxiliaryEffectSlotfv);
ZEND_FUNCTION(alcSetThreadContext);
ZEND_FUNCTION(alcGetThreadContext);
ZEND_FUNCTION(alBufferSubDataSOFT);
ZEND_FUNCTION(alBufferSamplesSOFT);
ZEND_FUNCTION(alBufferSubSamplesSOFT);
ZEND_FUNCTION(alGetBufferSamplesSOFT);
ZEND_FUNCTION(alIsBufferFormatSupportedSOFT);
ZEND_FUNCTION(alcLoopbackOpenDeviceSOFT);
ZEND_FUNCTION(alcIsRenderFormatSupportedSOFT);
ZEND_FUNCTION(alcRenderSamplesSOFT);
ZEND_FUNCTION(alSourcedSOFT);
ZEND_FUNCTION(alSource3dSOFT);
ZEND_FUNCTION(alSourcedvSOFT);
ZEND_FUNCTION(alGetSourcedSOFT);
ZEND_FUNCTION(alGetSource3dSOFT);
ZEND_FUNCTION(alGetSourcedvSOFT);
ZEND_FUNCTION(alSourcei64SOFT);
ZEND_FUNCTION(alSource3i64SOFT);
ZEND_FUNCTION(alSourcei64vSOFT);
ZEND_FUNCTION(alGetSourcei64SOFT);
ZEND_FUNCTION(alGetSource3i64SOFT);
ZEND_FUNCTION(alGetSourcei64vSOFT);
ZEND_FUNCTION(alDeferUpdatesSOFT);
ZEND_FUNCTION(alProcessUpdatesSOFT);
ZEND_FUNCTION(alcDevicePauseSOFT);
ZEND_FUNCTION(alcDeviceResumeSOFT);
ZEND_FUNCTION(alcGetStringiSOFT);
ZEND_FUNCTION(alcResetDeviceSOFT);
ZEND_FUNCTION(alGetStringiSOFT);
ZEND_FUNCTION(alcGetInteger64vSOFT);
ZEND_FUNCTION(alEventControlSOFT);
ZEND_FUNCTION(alEventCallbackSOFT);
ZEND_FUNCTION(alGetPointerSOFT);
ZEND_FUNCTION(alGetPointervSOFT);
ZEND_FUNCTION(alBufferCallbackSOFT);
ZEND_FUNCTION(alGetBufferPtrSOFT);
ZEND_FUNCTION(alGetBuffer3PtrSOFT);
ZEND_FUNCTION(alGetBufferPtrvSOFT);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(alEnable, arginfo_alEnable)
	ZEND_FE(alDisable, arginfo_alDisable)
	ZEND_FE(alIsEnabled, arginfo_alIsEnabled)
	ZEND_FE(alDopplerFactor, arginfo_alDopplerFactor)
	ZEND_FE(alDopplerVelocity, arginfo_alDopplerVelocity)
	ZEND_FE(alDistanceModel, arginfo_alDistanceModel)
	ZEND_FE(alGetString, arginfo_alGetString)
	ZEND_FE(alGetBooleanv, arginfo_alGetBooleanv)
	ZEND_FE(alGetIntegerv, arginfo_alGetIntegerv)
	ZEND_FE(alGetFloatv, arginfo_alGetFloatv)
	ZEND_FE(alGetDoublev, arginfo_alGetDoublev)
	ZEND_FE(alGetBoolean, arginfo_alGetBoolean)
	ZEND_FE(alGetInteger, arginfo_alGetInteger)
	ZEND_FE(alGetFloat, arginfo_alGetFloat)
	ZEND_FE(alGetDouble, arginfo_alGetDouble)
	ZEND_FE(alGetError, arginfo_alGetError)
	ZEND_FE(alIsExtensionPresent, arginfo_alIsExtensionPresent)
	ZEND_FE(alGetProcAddress, arginfo_alGetProcAddress)
	ZEND_FE(alGetEnumValue, arginfo_alGetEnumValue)
	ZEND_FE(alListenerf, arginfo_alListenerf)
	ZEND_FE(alListener3f, arginfo_alListener3f)
	ZEND_FE(alListenerfv, arginfo_alListenerfv)
	ZEND_FE(alListeneri, arginfo_alListeneri)
	ZEND_FE(alListener3i, arginfo_alListener3i)
	ZEND_FE(alListeneriv, arginfo_alListeneriv)
	ZEND_FE(alGetListenerf, arginfo_alGetListenerf)
	ZEND_FE(alGetListener3f, arginfo_alGetListener3f)
	ZEND_FE(alGetListenerfv, arginfo_alGetListenerfv)
	ZEND_FE(alGetListeneri, arginfo_alGetListeneri)
	ZEND_FE(alGetListener3i, arginfo_alGetListener3i)
	ZEND_FE(alGetListeneriv, arginfo_alGetListeneriv)
	ZEND_FE(alGenSources, arginfo_alGenSources)
	ZEND_FE(alDeleteSources, arginfo_alDeleteSources)
	ZEND_FE(alIsSource, arginfo_alIsSource)
	ZEND_FE(alSourcef, arginfo_alSourcef)
	ZEND_FE(alSource3f, arginfo_alSource3f)
	ZEND_FE(alSourcefv, arginfo_alSourcefv)
	ZEND_FE(alSourcei, arginfo_alSourcei)
	ZEND_FE(alSource3i, arginfo_alSource3i)
	ZEND_FE(alSourceiv, arginfo_alSourceiv)
	ZEND_FE(alGetSourcef, arginfo_alGetSourcef)
	ZEND_FE(alGetSource3f, arginfo_alGetSource3f)
	ZEND_FE(alGetSourcefv, arginfo_alGetSourcefv)
	ZEND_FE(alGetSourcei, arginfo_alGetSourcei)
	ZEND_FE(alGetSource3i, arginfo_alGetSource3i)
	ZEND_FE(alGetSourceiv, arginfo_alGetSourceiv)
	ZEND_FE(alSourcePlay, arginfo_alSourcePlay)
	ZEND_FE(alSourceStop, arginfo_alSourceStop)
	ZEND_FE(alSourceRewind, arginfo_alSourceRewind)
	ZEND_FE(alSourcePause, arginfo_alSourcePause)
	ZEND_FE(alSourcePlayv, arginfo_alSourcePlayv)
	ZEND_FE(alSourceStopv, arginfo_alSourceStopv)
	ZEND_FE(alSourceRewindv, arginfo_alSourceRewindv)
	ZEND_FE(alSourcePausev, arginfo_alSourcePausev)
	ZEND_FE(alSourceQueueBuffers, arginfo_alSourceQueueBuffers)
	ZEND_FE(alSourceUnqueueBuffers, arginfo_alSourceUnqueueBuffers)
	ZEND_FE(alGenBuffers, arginfo_alGenBuffers)
	ZEND_FE(alDeleteBuffers, arginfo_alDeleteBuffers)
	ZEND_FE(alIsBuffer, arginfo_alIsBuffer)
	ZEND_FE(alBufferData, arginfo_alBufferData)
	ZEND_FE(alBufferf, arginfo_alBufferf)
	ZEND_FE(alBuffer3f, arginfo_alBuffer3f)
	ZEND_FE(alBufferfv, arginfo_alBufferfv)
	ZEND_FE(alBufferi, arginfo_alBufferi)
	ZEND_FE(alBuffer3i, arginfo_alBuffer3i)
	ZEND_FE(alBufferiv, arginfo_alBufferiv)
	ZEND_FE(alGetBufferf, arginfo_alGetBufferf)
	ZEND_FE(alGetBuffer3f, arginfo_alGetBuffer3f)
	ZEND_FE(alGetBufferfv, arginfo_alGetBufferfv)
	ZEND_FE(alGetBufferi, arginfo_alGetBufferi)
	ZEND_FE(alGetBuffer3i, arginfo_alGetBuffer3i)
	ZEND_FE(alGetBufferiv, arginfo_alGetBufferiv)
	ZEND_FE(alSpeedOfSound, arginfo_alSpeedOfSound)
	ZEND_FE(alcCreateContext, arginfo_alcCreateContext)
	ZEND_FE(alcMakeContextCurrent, arginfo_alcMakeContextCurrent)
	ZEND_FE(alcProcessContext, arginfo_alcProcessContext)
	ZEND_FE(alcSuspendContext, arginfo_alcSuspendContext)
	ZEND_FE(alcDestroyContext, arginfo_alcDestroyContext)
	ZEND_FE(alcGetCurrentContext, arginfo_alcGetCurrentContext)
	ZEND_FE(alcGetContextsDevice, arginfo_alcGetContextsDevice)
	ZEND_FE(alcOpenDevice, arginfo_alcOpenDevice)
	ZEND_FE(alcCloseDevice, arginfo_alcCloseDevice)
	ZEND_FE(alcGetError, arginfo_alcGetError)
	ZEND_FE(alcIsExtensionPresent, arginfo_alcIsExtensionPresent)
	ZEND_FE(alcGetProcAddress, arginfo_alcGetProcAddress)
	ZEND_FE(alcGetEnumValue, arginfo_alcGetEnumValue)
	ZEND_FE(alcGetString, arginfo_alcGetString)
	ZEND_FE(alcGetIntegerv, arginfo_alcGetIntegerv)
	ZEND_FE(alcCaptureOpenDevice, arginfo_alcCaptureOpenDevice)
	ZEND_FE(alcCaptureCloseDevice, arginfo_alcCaptureCloseDevice)
	ZEND_FE(alcCaptureStart, arginfo_alcCaptureStart)
	ZEND_FE(alcCaptureStop, arginfo_alcCaptureStop)
	ZEND_FE(alcCaptureSamples, arginfo_alcCaptureSamples)
	ZEND_FE(alGenEffects, arginfo_alGenEffects)
	ZEND_FE(alDeleteEffects, arginfo_alDeleteEffects)
	ZEND_FE(alIsEffect, arginfo_alIsEffect)
	ZEND_FE(alEffecti, arginfo_alEffecti)
	ZEND_FE(alEffectiv, arginfo_alEffectiv)
	ZEND_FE(alEffectf, arginfo_alEffectf)
	ZEND_FE(alEffectfv, arginfo_alEffectfv)
	ZEND_FE(alGetEffecti, arginfo_alGetEffecti)
	ZEND_FE(alGetEffectiv, arginfo_alGetEffectiv)
	ZEND_FE(alGetEffectf, arginfo_alGetEffectf)
	ZEND_FE(alGetEffectfv, arginfo_alGetEffectfv)
	ZEND_FE(alGenFilters, arginfo_alGenFilters)
	ZEND_FE(alDeleteFilters, arginfo_alDeleteFilters)
	ZEND_FE(alIsFilter, arginfo_alIsFilter)
	ZEND_FE(alFilteri, arginfo_alFilteri)
	ZEND_FE(alFilteriv, arginfo_alFilteriv)
	ZEND_FE(alFilterf, arginfo_alFilterf)
	ZEND_FE(alFilterfv, arginfo_alFilterfv)
	ZEND_FE(alGetFilteri, arginfo_alGetFilteri)
	ZEND_FE(alGetFilteriv, arginfo_alGetFilteriv)
	ZEND_FE(alGetFilterf, arginfo_alGetFilterf)
	ZEND_FE(alGetFilterfv, arginfo_alGetFilterfv)
	ZEND_FE(alGenAuxiliaryEffectSlots, arginfo_alGenAuxiliaryEffectSlots)
	ZEND_FE(alDeleteAuxiliaryEffectSlots, arginfo_alDeleteAuxiliaryEffectSlots)
	ZEND_FE(alIsAuxiliaryEffectSlot, arginfo_alIsAuxiliaryEffectSlot)
	ZEND_FE(alAuxiliaryEffectSloti, arginfo_alAuxiliaryEffectSloti)
	ZEND_FE(alAuxiliaryEffectSlotiv, arginfo_alAuxiliaryEffectSlotiv)
	ZEND_FE(alAuxiliaryEffectSlotf, arginfo_alAuxiliaryEffectSlotf)
	ZEND_FE(alAuxiliaryEffectSlotfv, arginfo_alAuxiliaryEffectSlotfv)
	ZEND_FE(alGetAuxiliaryEffectSloti, arginfo_alGetAuxiliaryEffectSloti)
	ZEND_FE(alGetAuxiliaryEffectSlotiv, arginfo_alGetAuxiliaryEffectSlotiv)
	ZEND_FE(alGetAuxiliaryEffectSlotf, arginfo_alGetAuxiliaryEffectSlotf)
	ZEND_FE(alGetAuxiliaryEffectSlotfv, arginfo_alGetAuxiliaryEffectSlotfv)
	ZEND_FE(alcSetThreadContext, arginfo_alcSetThreadContext)
	ZEND_FE(alcGetThreadContext, arginfo_alcGetThreadContext)
	ZEND_FE(alBufferSubDataSOFT, arginfo_alBufferSubDataSOFT)
	ZEND_FE(alBufferSamplesSOFT, arginfo_alBufferSamplesSOFT)
	ZEND_FE(alBufferSubSamplesSOFT, arginfo_alBufferSubSamplesSOFT)
	ZEND_FE(alGetBufferSamplesSOFT, arginfo_alGetBufferSamplesSOFT)
	ZEND_FE(alIsBufferFormatSupportedSOFT, arginfo_alIsBufferFormatSupportedSOFT)
	ZEND_FE(alcLoopbackOpenDeviceSOFT, arginfo_alcLoopbackOpenDeviceSOFT)
	ZEND_FE(alcIsRenderFormatSupportedSOFT, arginfo_alcIsRenderFormatSupportedSOFT)
	ZEND_FE(alcRenderSamplesSOFT, arginfo_alcRenderSamplesSOFT)
	ZEND_FE(alSourcedSOFT, arginfo_alSourcedSOFT)
	ZEND_FE(alSource3dSOFT, arginfo_alSource3dSOFT)
	ZEND_FE(alSourcedvSOFT, arginfo_alSourcedvSOFT)
	ZEND_FE(alGetSourcedSOFT, arginfo_alGetSourcedSOFT)
	ZEND_FE(alGetSource3dSOFT, arginfo_alGetSource3dSOFT)
	ZEND_FE(alGetSourcedvSOFT, arginfo_alGetSourcedvSOFT)
	ZEND_FE(alSourcei64SOFT, arginfo_alSourcei64SOFT)
	ZEND_FE(alSource3i64SOFT, arginfo_alSource3i64SOFT)
	ZEND_FE(alSourcei64vSOFT, arginfo_alSourcei64vSOFT)
	ZEND_FE(alGetSourcei64SOFT, arginfo_alGetSourcei64SOFT)
	ZEND_FE(alGetSource3i64SOFT, arginfo_alGetSource3i64SOFT)
	ZEND_FE(alGetSourcei64vSOFT, arginfo_alGetSourcei64vSOFT)
	ZEND_FE(alDeferUpdatesSOFT, arginfo_alDeferUpdatesSOFT)
	ZEND_FE(alProcessUpdatesSOFT, arginfo_alProcessUpdatesSOFT)
	ZEND_FE(alcDevicePauseSOFT, arginfo_alcDevicePauseSOFT)
	ZEND_FE(alcDeviceResumeSOFT, arginfo_alcDeviceResumeSOFT)
	ZEND_FE(alcGetStringiSOFT, arginfo_alcGetStringiSOFT)
	ZEND_FE(alcResetDeviceSOFT, arginfo_alcResetDeviceSOFT)
	ZEND_FE(alGetStringiSOFT, arginfo_alGetStringiSOFT)
	ZEND_FE(alcGetInteger64vSOFT, arginfo_alcGetInteger64vSOFT)
	ZEND_FE(alEventControlSOFT, arginfo_alEventControlSOFT)
	ZEND_FE(alEventCallbackSOFT, arginfo_alEventCallbackSOFT)
	ZEND_FE(alGetPointerSOFT, arginfo_alGetPointerSOFT)
	ZEND_FE(alGetPointervSOFT, arginfo_alGetPointervSOFT)
	ZEND_FE(alBufferCallbackSOFT, arginfo_alBufferCallbackSOFT)
	ZEND_FE(alGetBufferPtrSOFT, arginfo_alGetBufferPtrSOFT)
	ZEND_FE(alGetBuffer3PtrSOFT, arginfo_alGetBuffer3PtrSOFT)
	ZEND_FE(alGetBufferPtrvSOFT, arginfo_alGetBufferPtrvSOFT)
	ZEND_FE_END
};
