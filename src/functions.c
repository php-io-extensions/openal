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

ZEND_FUNCTION(alEnable)
{
	zend_long capability;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(capability)
	ZEND_PARSE_PARAMETERS_END();

	alEnable((ALenum) capability);
}

ZEND_FUNCTION(alDisable)
{
	zend_long capability;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(capability)
	ZEND_PARSE_PARAMETERS_END();

	alDisable((ALenum) capability);
}

ZEND_FUNCTION(alIsEnabled)
{
	zend_long capability;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(capability)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alIsEnabled((ALenum) capability)));
}

ZEND_FUNCTION(alDopplerFactor)
{
	double value;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(value)
	ZEND_PARSE_PARAMETERS_END();

	alDopplerFactor((ALfloat) value);
}

ZEND_FUNCTION(alDopplerVelocity)
{
	double value;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(value)
	ZEND_PARSE_PARAMETERS_END();

	alDopplerVelocity((ALfloat) value);
}

ZEND_FUNCTION(alDistanceModel)
{
	zend_long distanceModel;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(distanceModel)
	ZEND_PARSE_PARAMETERS_END();

	alDistanceModel((ALenum) distanceModel);
}

ZEND_FUNCTION(alGetString)
{
	zend_long param;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(param)
	ZEND_PARSE_PARAMETERS_END();

	do { const char *openal_str = (alGetString((ALenum) param)); if (openal_str == NULL) { RETURN_NULL(); } RETURN_STRING(openal_str); } while (0);
}

ZEND_FUNCTION(alGetBooleanv)
{
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetBooleanv((ALenum) param, (ALboolean*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetIntegerv)
{
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetIntegerv((ALenum) param, (ALint*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetFloatv)
{
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetFloatv((ALenum) param, (ALfloat*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetDoublev)
{
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetDoublev((ALenum) param, (ALdouble*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetBoolean)
{
	zend_long param;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(param)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alGetBoolean((ALenum) param)));
}

ZEND_FUNCTION(alGetInteger)
{
	zend_long param;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(param)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alGetInteger((ALenum) param)));
}

ZEND_FUNCTION(alGetFloat)
{
	zend_long param;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(param)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE((double) (alGetFloat((ALenum) param)));
}

ZEND_FUNCTION(alGetDouble)
{
	zend_long param;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(param)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE((double) (alGetDouble((ALenum) param)));
}

ZEND_FUNCTION(alGetError)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_LONG((zend_long) (alGetError()));
}

ZEND_FUNCTION(alIsExtensionPresent)
{
	zend_string *extname = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR_OR_NULL(extname)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alIsExtensionPresent((extname == NULL ? NULL : ZSTR_VAL(extname)))));
}

ZEND_FUNCTION(alGetProcAddress)
{
	zend_string *fname = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR_OR_NULL(fname)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) (alGetProcAddress((fname == NULL ? NULL : ZSTR_VAL(fname)))));
}

ZEND_FUNCTION(alGetEnumValue)
{
	zend_string *ename = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR_OR_NULL(ename)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alGetEnumValue((ename == NULL ? NULL : ZSTR_VAL(ename)))));
}

ZEND_FUNCTION(alListenerf)
{
	zend_long param;
	double value;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(value)
	ZEND_PARSE_PARAMETERS_END();

	alListenerf((ALenum) param, (ALfloat) value);
}

ZEND_FUNCTION(alListener3f)
{
	zend_long param;
	double value1;
	double value2;
	double value3;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(value1)
		Z_PARAM_DOUBLE(value2)
		Z_PARAM_DOUBLE(value3)
	ZEND_PARSE_PARAMETERS_END();

	alListener3f((ALenum) param, (ALfloat) value1, (ALfloat) value2, (ALfloat) value3);
}

ZEND_FUNCTION(alListenerfv)
{
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alListenerfv((ALenum) param, (const ALfloat*)(uintptr_t) values);
}

ZEND_FUNCTION(alListeneri)
{
	zend_long param;
	zend_long value;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	alListeneri((ALenum) param, (ALint) value);
}

ZEND_FUNCTION(alListener3i)
{
	zend_long param;
	zend_long value1;
	zend_long value2;
	zend_long value3;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(value1)
		Z_PARAM_LONG(value2)
		Z_PARAM_LONG(value3)
	ZEND_PARSE_PARAMETERS_END();

	alListener3i((ALenum) param, (ALint) value1, (ALint) value2, (ALint) value3);
}

ZEND_FUNCTION(alListeneriv)
{
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alListeneriv((ALenum) param, (const ALint*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetListenerf)
{
	zend_long param;
	zval *value;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value)
	ZEND_PARSE_PARAMETERS_END();

	ALfloat value_out = 0;

	alGetListenerf((ALenum) param, &value_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value, (double) value_out);
}

ZEND_FUNCTION(alGetListener3f)
{
	zend_long param;
	zval *value1;
	zval *value2;
	zval *value3;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value1)
		Z_PARAM_ZVAL(value2)
		Z_PARAM_ZVAL(value3)
	ZEND_PARSE_PARAMETERS_END();

	ALfloat value1_out = 0;
	ALfloat value2_out = 0;
	ALfloat value3_out = 0;

	alGetListener3f((ALenum) param, &value1_out, &value2_out, &value3_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value1, (double) value1_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value2, (double) value2_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value3, (double) value3_out);
}

ZEND_FUNCTION(alGetListenerfv)
{
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetListenerfv((ALenum) param, (ALfloat*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetListeneri)
{
	zend_long param;
	zval *value;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value)
	ZEND_PARSE_PARAMETERS_END();

	ALint value_out = 0;

	alGetListeneri((ALenum) param, &value_out);
	ZEND_TRY_ASSIGN_REF_LONG(value, (zend_long) value_out);
}

ZEND_FUNCTION(alGetListener3i)
{
	zend_long param;
	zval *value1;
	zval *value2;
	zval *value3;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value1)
		Z_PARAM_ZVAL(value2)
		Z_PARAM_ZVAL(value3)
	ZEND_PARSE_PARAMETERS_END();

	ALint value1_out = 0;
	ALint value2_out = 0;
	ALint value3_out = 0;

	alGetListener3i((ALenum) param, &value1_out, &value2_out, &value3_out);
	ZEND_TRY_ASSIGN_REF_LONG(value1, (zend_long) value1_out);
	ZEND_TRY_ASSIGN_REF_LONG(value2, (zend_long) value2_out);
	ZEND_TRY_ASSIGN_REF_LONG(value3, (zend_long) value3_out);
}

ZEND_FUNCTION(alGetListeneriv)
{
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetListeneriv((ALenum) param, (ALint*)(uintptr_t) values);
}

ZEND_FUNCTION(alGenSources)
{
	zend_long n;
	zend_long sources;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(sources)
	ZEND_PARSE_PARAMETERS_END();

	alGenSources((ALsizei) n, (ALuint*)(uintptr_t) sources);
}

ZEND_FUNCTION(alDeleteSources)
{
	zend_long n;
	zend_long sources;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(sources)
	ZEND_PARSE_PARAMETERS_END();

	alDeleteSources((ALsizei) n, (const ALuint*)(uintptr_t) sources);
}

ZEND_FUNCTION(alIsSource)
{
	zend_long source;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(source)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alIsSource((ALuint) source)));
}

ZEND_FUNCTION(alSourcef)
{
	zend_long source;
	zend_long param;
	double value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(value)
	ZEND_PARSE_PARAMETERS_END();

	alSourcef((ALuint) source, (ALenum) param, (ALfloat) value);
}

ZEND_FUNCTION(alSource3f)
{
	zend_long source;
	zend_long param;
	double value1;
	double value2;
	double value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(value1)
		Z_PARAM_DOUBLE(value2)
		Z_PARAM_DOUBLE(value3)
	ZEND_PARSE_PARAMETERS_END();

	alSource3f((ALuint) source, (ALenum) param, (ALfloat) value1, (ALfloat) value2, (ALfloat) value3);
}

ZEND_FUNCTION(alSourcefv)
{
	zend_long source;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alSourcefv((ALuint) source, (ALenum) param, (const ALfloat*)(uintptr_t) values);
}

ZEND_FUNCTION(alSourcei)
{
	zend_long source;
	zend_long param;
	zend_long value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	alSourcei((ALuint) source, (ALenum) param, (ALint) value);
}

ZEND_FUNCTION(alSource3i)
{
	zend_long source;
	zend_long param;
	zend_long value1;
	zend_long value2;
	zend_long value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(value1)
		Z_PARAM_LONG(value2)
		Z_PARAM_LONG(value3)
	ZEND_PARSE_PARAMETERS_END();

	alSource3i((ALuint) source, (ALenum) param, (ALint) value1, (ALint) value2, (ALint) value3);
}

ZEND_FUNCTION(alSourceiv)
{
	zend_long source;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alSourceiv((ALuint) source, (ALenum) param, (const ALint*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetSourcef)
{
	zend_long source;
	zend_long param;
	zval *value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value)
	ZEND_PARSE_PARAMETERS_END();

	ALfloat value_out = 0;

	alGetSourcef((ALuint) source, (ALenum) param, &value_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value, (double) value_out);
}

ZEND_FUNCTION(alGetSource3f)
{
	zend_long source;
	zend_long param;
	zval *value1;
	zval *value2;
	zval *value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value1)
		Z_PARAM_ZVAL(value2)
		Z_PARAM_ZVAL(value3)
	ZEND_PARSE_PARAMETERS_END();

	ALfloat value1_out = 0;
	ALfloat value2_out = 0;
	ALfloat value3_out = 0;

	alGetSource3f((ALuint) source, (ALenum) param, &value1_out, &value2_out, &value3_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value1, (double) value1_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value2, (double) value2_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value3, (double) value3_out);
}

ZEND_FUNCTION(alGetSourcefv)
{
	zend_long source;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetSourcefv((ALuint) source, (ALenum) param, (ALfloat*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetSourcei)
{
	zend_long source;
	zend_long param;
	zval *value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value)
	ZEND_PARSE_PARAMETERS_END();

	ALint value_out = 0;

	alGetSourcei((ALuint) source, (ALenum) param, &value_out);
	ZEND_TRY_ASSIGN_REF_LONG(value, (zend_long) value_out);
}

ZEND_FUNCTION(alGetSource3i)
{
	zend_long source;
	zend_long param;
	zval *value1;
	zval *value2;
	zval *value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value1)
		Z_PARAM_ZVAL(value2)
		Z_PARAM_ZVAL(value3)
	ZEND_PARSE_PARAMETERS_END();

	ALint value1_out = 0;
	ALint value2_out = 0;
	ALint value3_out = 0;

	alGetSource3i((ALuint) source, (ALenum) param, &value1_out, &value2_out, &value3_out);
	ZEND_TRY_ASSIGN_REF_LONG(value1, (zend_long) value1_out);
	ZEND_TRY_ASSIGN_REF_LONG(value2, (zend_long) value2_out);
	ZEND_TRY_ASSIGN_REF_LONG(value3, (zend_long) value3_out);
}

ZEND_FUNCTION(alGetSourceiv)
{
	zend_long source;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetSourceiv((ALuint) source, (ALenum) param, (ALint*)(uintptr_t) values);
}

ZEND_FUNCTION(alSourcePlay)
{
	zend_long source;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(source)
	ZEND_PARSE_PARAMETERS_END();

	alSourcePlay((ALuint) source);
}

ZEND_FUNCTION(alSourceStop)
{
	zend_long source;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(source)
	ZEND_PARSE_PARAMETERS_END();

	alSourceStop((ALuint) source);
}

ZEND_FUNCTION(alSourceRewind)
{
	zend_long source;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(source)
	ZEND_PARSE_PARAMETERS_END();

	alSourceRewind((ALuint) source);
}

ZEND_FUNCTION(alSourcePause)
{
	zend_long source;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(source)
	ZEND_PARSE_PARAMETERS_END();

	alSourcePause((ALuint) source);
}

ZEND_FUNCTION(alSourcePlayv)
{
	zend_long n;
	zend_long sources;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(sources)
	ZEND_PARSE_PARAMETERS_END();

	alSourcePlayv((ALsizei) n, (const ALuint*)(uintptr_t) sources);
}

ZEND_FUNCTION(alSourceStopv)
{
	zend_long n;
	zend_long sources;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(sources)
	ZEND_PARSE_PARAMETERS_END();

	alSourceStopv((ALsizei) n, (const ALuint*)(uintptr_t) sources);
}

ZEND_FUNCTION(alSourceRewindv)
{
	zend_long n;
	zend_long sources;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(sources)
	ZEND_PARSE_PARAMETERS_END();

	alSourceRewindv((ALsizei) n, (const ALuint*)(uintptr_t) sources);
}

ZEND_FUNCTION(alSourcePausev)
{
	zend_long n;
	zend_long sources;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(sources)
	ZEND_PARSE_PARAMETERS_END();

	alSourcePausev((ALsizei) n, (const ALuint*)(uintptr_t) sources);
}

ZEND_FUNCTION(alSourceQueueBuffers)
{
	zend_long source;
	zend_long nb;
	zend_long buffers;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(nb)
		Z_PARAM_LONG(buffers)
	ZEND_PARSE_PARAMETERS_END();

	alSourceQueueBuffers((ALuint) source, (ALsizei) nb, (const ALuint*)(uintptr_t) buffers);
}

ZEND_FUNCTION(alSourceUnqueueBuffers)
{
	zend_long source;
	zend_long nb;
	zend_long buffers;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(nb)
		Z_PARAM_LONG(buffers)
	ZEND_PARSE_PARAMETERS_END();

	alSourceUnqueueBuffers((ALuint) source, (ALsizei) nb, (ALuint*)(uintptr_t) buffers);
}

ZEND_FUNCTION(alGenBuffers)
{
	zend_long n;
	zend_long buffers;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(buffers)
	ZEND_PARSE_PARAMETERS_END();

	alGenBuffers((ALsizei) n, (ALuint*)(uintptr_t) buffers);
}

ZEND_FUNCTION(alDeleteBuffers)
{
	zend_long n;
	zend_long buffers;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(buffers)
	ZEND_PARSE_PARAMETERS_END();

	alDeleteBuffers((ALsizei) n, (const ALuint*)(uintptr_t) buffers);
}

ZEND_FUNCTION(alIsBuffer)
{
	zend_long buffer;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(buffer)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alIsBuffer((ALuint) buffer)));
}

ZEND_FUNCTION(alBufferData)
{
	zend_long buffer;
	zend_long format;
	zend_long data;
	zend_long size;
	zend_long samplerate;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(format)
		Z_PARAM_LONG(data)
		Z_PARAM_LONG(size)
		Z_PARAM_LONG(samplerate)
	ZEND_PARSE_PARAMETERS_END();

	alBufferData((ALuint) buffer, (ALenum) format, (const ALvoid*)(uintptr_t) data, (ALsizei) size, (ALsizei) samplerate);
}

ZEND_FUNCTION(alBufferf)
{
	zend_long buffer;
	zend_long param;
	double value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(value)
	ZEND_PARSE_PARAMETERS_END();

	alBufferf((ALuint) buffer, (ALenum) param, (ALfloat) value);
}

ZEND_FUNCTION(alBuffer3f)
{
	zend_long buffer;
	zend_long param;
	double value1;
	double value2;
	double value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(value1)
		Z_PARAM_DOUBLE(value2)
		Z_PARAM_DOUBLE(value3)
	ZEND_PARSE_PARAMETERS_END();

	alBuffer3f((ALuint) buffer, (ALenum) param, (ALfloat) value1, (ALfloat) value2, (ALfloat) value3);
}

ZEND_FUNCTION(alBufferfv)
{
	zend_long buffer;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alBufferfv((ALuint) buffer, (ALenum) param, (const ALfloat*)(uintptr_t) values);
}

ZEND_FUNCTION(alBufferi)
{
	zend_long buffer;
	zend_long param;
	zend_long value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	alBufferi((ALuint) buffer, (ALenum) param, (ALint) value);
}

ZEND_FUNCTION(alBuffer3i)
{
	zend_long buffer;
	zend_long param;
	zend_long value1;
	zend_long value2;
	zend_long value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(value1)
		Z_PARAM_LONG(value2)
		Z_PARAM_LONG(value3)
	ZEND_PARSE_PARAMETERS_END();

	alBuffer3i((ALuint) buffer, (ALenum) param, (ALint) value1, (ALint) value2, (ALint) value3);
}

ZEND_FUNCTION(alBufferiv)
{
	zend_long buffer;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alBufferiv((ALuint) buffer, (ALenum) param, (const ALint*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetBufferf)
{
	zend_long buffer;
	zend_long param;
	zval *value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value)
	ZEND_PARSE_PARAMETERS_END();

	ALfloat value_out = 0;

	alGetBufferf((ALuint) buffer, (ALenum) param, &value_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value, (double) value_out);
}

ZEND_FUNCTION(alGetBuffer3f)
{
	zend_long buffer;
	zend_long param;
	zval *value1;
	zval *value2;
	zval *value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value1)
		Z_PARAM_ZVAL(value2)
		Z_PARAM_ZVAL(value3)
	ZEND_PARSE_PARAMETERS_END();

	ALfloat value1_out = 0;
	ALfloat value2_out = 0;
	ALfloat value3_out = 0;

	alGetBuffer3f((ALuint) buffer, (ALenum) param, &value1_out, &value2_out, &value3_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value1, (double) value1_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value2, (double) value2_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value3, (double) value3_out);
}

ZEND_FUNCTION(alGetBufferfv)
{
	zend_long buffer;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetBufferfv((ALuint) buffer, (ALenum) param, (ALfloat*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetBufferi)
{
	zend_long buffer;
	zend_long param;
	zval *value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value)
	ZEND_PARSE_PARAMETERS_END();

	ALint value_out = 0;

	alGetBufferi((ALuint) buffer, (ALenum) param, &value_out);
	ZEND_TRY_ASSIGN_REF_LONG(value, (zend_long) value_out);
}

ZEND_FUNCTION(alGetBuffer3i)
{
	zend_long buffer;
	zend_long param;
	zval *value1;
	zval *value2;
	zval *value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value1)
		Z_PARAM_ZVAL(value2)
		Z_PARAM_ZVAL(value3)
	ZEND_PARSE_PARAMETERS_END();

	ALint value1_out = 0;
	ALint value2_out = 0;
	ALint value3_out = 0;

	alGetBuffer3i((ALuint) buffer, (ALenum) param, &value1_out, &value2_out, &value3_out);
	ZEND_TRY_ASSIGN_REF_LONG(value1, (zend_long) value1_out);
	ZEND_TRY_ASSIGN_REF_LONG(value2, (zend_long) value2_out);
	ZEND_TRY_ASSIGN_REF_LONG(value3, (zend_long) value3_out);
}

ZEND_FUNCTION(alGetBufferiv)
{
	zend_long buffer;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetBufferiv((ALuint) buffer, (ALenum) param, (ALint*)(uintptr_t) values);
}

ZEND_FUNCTION(alSpeedOfSound)
{
	double value;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(value)
	ZEND_PARSE_PARAMETERS_END();

	alSpeedOfSound((ALfloat) value);
}

ZEND_FUNCTION(alcCreateContext)
{
	zend_long device;
	zend_long attrlist;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(device)
		Z_PARAM_LONG(attrlist)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) (alcCreateContext((ALCdevice*)(uintptr_t) device, (const ALCint*)(uintptr_t) attrlist)));
}

ZEND_FUNCTION(alcMakeContextCurrent)
{
	zend_long context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(context)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alcMakeContextCurrent((ALCcontext*)(uintptr_t) context)));
}

ZEND_FUNCTION(alcProcessContext)
{
	zend_long context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(context)
	ZEND_PARSE_PARAMETERS_END();

	alcProcessContext((ALCcontext*)(uintptr_t) context);
}

ZEND_FUNCTION(alcSuspendContext)
{
	zend_long context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(context)
	ZEND_PARSE_PARAMETERS_END();

	alcSuspendContext((ALCcontext*)(uintptr_t) context);
}

ZEND_FUNCTION(alcDestroyContext)
{
	zend_long context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(context)
	ZEND_PARSE_PARAMETERS_END();

	alcDestroyContext((ALCcontext*)(uintptr_t) context);
}

ZEND_FUNCTION(alcGetCurrentContext)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_LONG((zend_long) (uintptr_t) (alcGetCurrentContext()));
}

ZEND_FUNCTION(alcGetContextsDevice)
{
	zend_long context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(context)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) (alcGetContextsDevice((ALCcontext*)(uintptr_t) context)));
}

ZEND_FUNCTION(alcOpenDevice)
{
	zend_string *devicename = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR_OR_NULL(devicename)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) (alcOpenDevice((devicename == NULL ? NULL : ZSTR_VAL(devicename)))));
}

ZEND_FUNCTION(alcCloseDevice)
{
	zend_long device;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(device)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alcCloseDevice((ALCdevice*)(uintptr_t) device)));
}

ZEND_FUNCTION(alcGetError)
{
	zend_long device;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(device)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alcGetError((ALCdevice*)(uintptr_t) device)));
}

ZEND_FUNCTION(alcIsExtensionPresent)
{
	zend_long device;
	zend_string *extname = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(device)
		Z_PARAM_STR_OR_NULL(extname)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alcIsExtensionPresent((ALCdevice*)(uintptr_t) device, (extname == NULL ? NULL : ZSTR_VAL(extname)))));
}

ZEND_FUNCTION(alcGetProcAddress)
{
	zend_long device;
	zend_string *funcname = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(device)
		Z_PARAM_STR_OR_NULL(funcname)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) (alcGetProcAddress((ALCdevice*)(uintptr_t) device, (funcname == NULL ? NULL : ZSTR_VAL(funcname)))));
}

ZEND_FUNCTION(alcGetEnumValue)
{
	zend_long device;
	zend_string *enumname = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(device)
		Z_PARAM_STR_OR_NULL(enumname)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alcGetEnumValue((ALCdevice*)(uintptr_t) device, (enumname == NULL ? NULL : ZSTR_VAL(enumname)))));
}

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

ZEND_FUNCTION(alcGetIntegerv)
{
	zend_long device;
	zend_long param;
	zend_long size;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(device)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(size)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alcGetIntegerv((ALCdevice*)(uintptr_t) device, (ALCenum) param, (ALCsizei) size, (ALCint*)(uintptr_t) values);
}

ZEND_FUNCTION(alcCaptureOpenDevice)
{
	zend_string *devicename = NULL;
	zend_long frequency;
	zend_long format;
	zend_long buffersize;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_STR_OR_NULL(devicename)
		Z_PARAM_LONG(frequency)
		Z_PARAM_LONG(format)
		Z_PARAM_LONG(buffersize)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) (alcCaptureOpenDevice((devicename == NULL ? NULL : ZSTR_VAL(devicename)), (ALCuint) frequency, (ALCenum) format, (ALCsizei) buffersize)));
}

ZEND_FUNCTION(alcCaptureCloseDevice)
{
	zend_long device;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(device)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alcCaptureCloseDevice((ALCdevice*)(uintptr_t) device)));
}

ZEND_FUNCTION(alcCaptureStart)
{
	zend_long device;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(device)
	ZEND_PARSE_PARAMETERS_END();

	alcCaptureStart((ALCdevice*)(uintptr_t) device);
}

ZEND_FUNCTION(alcCaptureStop)
{
	zend_long device;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(device)
	ZEND_PARSE_PARAMETERS_END();

	alcCaptureStop((ALCdevice*)(uintptr_t) device);
}

ZEND_FUNCTION(alcCaptureSamples)
{
	zend_long device;
	zend_long buffer;
	zend_long samples;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(device)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(samples)
	ZEND_PARSE_PARAMETERS_END();

	alcCaptureSamples((ALCdevice*)(uintptr_t) device, (ALCvoid*)(uintptr_t) buffer, (ALCsizei) samples);
}

ZEND_FUNCTION(alGenEffects)
{
	zend_long n;
	zend_long effects;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(effects)
	ZEND_PARSE_PARAMETERS_END();

	alGenEffects((ALsizei) n, (ALuint*)(uintptr_t) effects);
}

ZEND_FUNCTION(alDeleteEffects)
{
	zend_long n;
	zend_long effects;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(effects)
	ZEND_PARSE_PARAMETERS_END();

	alDeleteEffects((ALsizei) n, (const ALuint*)(uintptr_t) effects);
}

ZEND_FUNCTION(alIsEffect)
{
	zend_long effect;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(effect)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alIsEffect((ALuint) effect)));
}

ZEND_FUNCTION(alEffecti)
{
	zend_long effect;
	zend_long param;
	zend_long iValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effect)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(iValue)
	ZEND_PARSE_PARAMETERS_END();

	alEffecti((ALuint) effect, (ALenum) param, (ALint) iValue);
}

ZEND_FUNCTION(alEffectiv)
{
	zend_long effect;
	zend_long param;
	zend_long piValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effect)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(piValues)
	ZEND_PARSE_PARAMETERS_END();

	alEffectiv((ALuint) effect, (ALenum) param, (const ALint*)(uintptr_t) piValues);
}

ZEND_FUNCTION(alEffectf)
{
	zend_long effect;
	zend_long param;
	double flValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effect)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(flValue)
	ZEND_PARSE_PARAMETERS_END();

	alEffectf((ALuint) effect, (ALenum) param, (ALfloat) flValue);
}

ZEND_FUNCTION(alEffectfv)
{
	zend_long effect;
	zend_long param;
	zend_long pflValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effect)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(pflValues)
	ZEND_PARSE_PARAMETERS_END();

	alEffectfv((ALuint) effect, (ALenum) param, (const ALfloat*)(uintptr_t) pflValues);
}

ZEND_FUNCTION(alGetEffecti)
{
	zend_long effect;
	zend_long param;
	zval *iValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effect)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(iValue)
	ZEND_PARSE_PARAMETERS_END();

	ALint iValue_out = 0;

	alGetEffecti((ALuint) effect, (ALenum) param, &iValue_out);
	ZEND_TRY_ASSIGN_REF_LONG(iValue, (zend_long) iValue_out);
}

ZEND_FUNCTION(alGetEffectiv)
{
	zend_long effect;
	zend_long param;
	zend_long piValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effect)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(piValues)
	ZEND_PARSE_PARAMETERS_END();

	alGetEffectiv((ALuint) effect, (ALenum) param, (ALint*)(uintptr_t) piValues);
}

ZEND_FUNCTION(alGetEffectf)
{
	zend_long effect;
	zend_long param;
	zval *flValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effect)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(flValue)
	ZEND_PARSE_PARAMETERS_END();

	ALfloat flValue_out = 0;

	alGetEffectf((ALuint) effect, (ALenum) param, &flValue_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(flValue, (double) flValue_out);
}

ZEND_FUNCTION(alGetEffectfv)
{
	zend_long effect;
	zend_long param;
	zend_long pflValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effect)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(pflValues)
	ZEND_PARSE_PARAMETERS_END();

	alGetEffectfv((ALuint) effect, (ALenum) param, (ALfloat*)(uintptr_t) pflValues);
}

ZEND_FUNCTION(alGenFilters)
{
	zend_long n;
	zend_long filters;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(filters)
	ZEND_PARSE_PARAMETERS_END();

	alGenFilters((ALsizei) n, (ALuint*)(uintptr_t) filters);
}

ZEND_FUNCTION(alDeleteFilters)
{
	zend_long n;
	zend_long filters;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(filters)
	ZEND_PARSE_PARAMETERS_END();

	alDeleteFilters((ALsizei) n, (const ALuint*)(uintptr_t) filters);
}

ZEND_FUNCTION(alIsFilter)
{
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alIsFilter((ALuint) filter)));
}

ZEND_FUNCTION(alFilteri)
{
	zend_long filter;
	zend_long param;
	zend_long iValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(filter)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(iValue)
	ZEND_PARSE_PARAMETERS_END();

	alFilteri((ALuint) filter, (ALenum) param, (ALint) iValue);
}

ZEND_FUNCTION(alFilteriv)
{
	zend_long filter;
	zend_long param;
	zend_long piValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(filter)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(piValues)
	ZEND_PARSE_PARAMETERS_END();

	alFilteriv((ALuint) filter, (ALenum) param, (const ALint*)(uintptr_t) piValues);
}

ZEND_FUNCTION(alFilterf)
{
	zend_long filter;
	zend_long param;
	double flValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(filter)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(flValue)
	ZEND_PARSE_PARAMETERS_END();

	alFilterf((ALuint) filter, (ALenum) param, (ALfloat) flValue);
}

ZEND_FUNCTION(alFilterfv)
{
	zend_long filter;
	zend_long param;
	zend_long pflValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(filter)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(pflValues)
	ZEND_PARSE_PARAMETERS_END();

	alFilterfv((ALuint) filter, (ALenum) param, (const ALfloat*)(uintptr_t) pflValues);
}

ZEND_FUNCTION(alGetFilteri)
{
	zend_long filter;
	zend_long param;
	zval *iValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(filter)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(iValue)
	ZEND_PARSE_PARAMETERS_END();

	ALint iValue_out = 0;

	alGetFilteri((ALuint) filter, (ALenum) param, &iValue_out);
	ZEND_TRY_ASSIGN_REF_LONG(iValue, (zend_long) iValue_out);
}

ZEND_FUNCTION(alGetFilteriv)
{
	zend_long filter;
	zend_long param;
	zend_long piValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(filter)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(piValues)
	ZEND_PARSE_PARAMETERS_END();

	alGetFilteriv((ALuint) filter, (ALenum) param, (ALint*)(uintptr_t) piValues);
}

ZEND_FUNCTION(alGetFilterf)
{
	zend_long filter;
	zend_long param;
	zval *flValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(filter)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(flValue)
	ZEND_PARSE_PARAMETERS_END();

	ALfloat flValue_out = 0;

	alGetFilterf((ALuint) filter, (ALenum) param, &flValue_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(flValue, (double) flValue_out);
}

ZEND_FUNCTION(alGetFilterfv)
{
	zend_long filter;
	zend_long param;
	zend_long pflValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(filter)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(pflValues)
	ZEND_PARSE_PARAMETERS_END();

	alGetFilterfv((ALuint) filter, (ALenum) param, (ALfloat*)(uintptr_t) pflValues);
}

ZEND_FUNCTION(alGenAuxiliaryEffectSlots)
{
	zend_long n;
	zend_long effectslots;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(effectslots)
	ZEND_PARSE_PARAMETERS_END();

	alGenAuxiliaryEffectSlots((ALsizei) n, (ALuint*)(uintptr_t) effectslots);
}

ZEND_FUNCTION(alDeleteAuxiliaryEffectSlots)
{
	zend_long n;
	zend_long effectslots;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(n)
		Z_PARAM_LONG(effectslots)
	ZEND_PARSE_PARAMETERS_END();

	alDeleteAuxiliaryEffectSlots((ALsizei) n, (const ALuint*)(uintptr_t) effectslots);
}

ZEND_FUNCTION(alIsAuxiliaryEffectSlot)
{
	zend_long effectslot;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(effectslot)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alIsAuxiliaryEffectSlot((ALuint) effectslot)));
}

ZEND_FUNCTION(alAuxiliaryEffectSloti)
{
	zend_long effectslot;
	zend_long param;
	zend_long iValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effectslot)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(iValue)
	ZEND_PARSE_PARAMETERS_END();

	alAuxiliaryEffectSloti((ALuint) effectslot, (ALenum) param, (ALint) iValue);
}

ZEND_FUNCTION(alAuxiliaryEffectSlotiv)
{
	zend_long effectslot;
	zend_long param;
	zend_long piValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effectslot)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(piValues)
	ZEND_PARSE_PARAMETERS_END();

	alAuxiliaryEffectSlotiv((ALuint) effectslot, (ALenum) param, (const ALint*)(uintptr_t) piValues);
}

ZEND_FUNCTION(alAuxiliaryEffectSlotf)
{
	zend_long effectslot;
	zend_long param;
	double flValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effectslot)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(flValue)
	ZEND_PARSE_PARAMETERS_END();

	alAuxiliaryEffectSlotf((ALuint) effectslot, (ALenum) param, (ALfloat) flValue);
}

ZEND_FUNCTION(alAuxiliaryEffectSlotfv)
{
	zend_long effectslot;
	zend_long param;
	zend_long pflValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effectslot)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(pflValues)
	ZEND_PARSE_PARAMETERS_END();

	alAuxiliaryEffectSlotfv((ALuint) effectslot, (ALenum) param, (const ALfloat*)(uintptr_t) pflValues);
}

ZEND_FUNCTION(alGetAuxiliaryEffectSloti)
{
	zend_long effectslot;
	zend_long param;
	zval *iValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effectslot)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(iValue)
	ZEND_PARSE_PARAMETERS_END();

	ALint iValue_out = 0;

	alGetAuxiliaryEffectSloti((ALuint) effectslot, (ALenum) param, &iValue_out);
	ZEND_TRY_ASSIGN_REF_LONG(iValue, (zend_long) iValue_out);
}

ZEND_FUNCTION(alGetAuxiliaryEffectSlotiv)
{
	zend_long effectslot;
	zend_long param;
	zend_long piValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effectslot)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(piValues)
	ZEND_PARSE_PARAMETERS_END();

	alGetAuxiliaryEffectSlotiv((ALuint) effectslot, (ALenum) param, (ALint*)(uintptr_t) piValues);
}

ZEND_FUNCTION(alGetAuxiliaryEffectSlotf)
{
	zend_long effectslot;
	zend_long param;
	zval *flValue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effectslot)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(flValue)
	ZEND_PARSE_PARAMETERS_END();

	ALfloat flValue_out = 0;

	alGetAuxiliaryEffectSlotf((ALuint) effectslot, (ALenum) param, &flValue_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(flValue, (double) flValue_out);
}

ZEND_FUNCTION(alGetAuxiliaryEffectSlotfv)
{
	zend_long effectslot;
	zend_long param;
	zend_long pflValues;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(effectslot)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(pflValues)
	ZEND_PARSE_PARAMETERS_END();

	alGetAuxiliaryEffectSlotfv((ALuint) effectslot, (ALenum) param, (ALfloat*)(uintptr_t) pflValues);
}

ZEND_FUNCTION(alcSetThreadContext)
{
	zend_long context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(context)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alcSetThreadContext((ALCcontext*)(uintptr_t) context)));
}

ZEND_FUNCTION(alcGetThreadContext)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_LONG((zend_long) (uintptr_t) (alcGetThreadContext()));
}

ZEND_FUNCTION(alBufferSubDataSOFT)
{
	zend_long buffer;
	zend_long format;
	zend_long data;
	zend_long offset;
	zend_long length;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(format)
		Z_PARAM_LONG(data)
		Z_PARAM_LONG(offset)
		Z_PARAM_LONG(length)
	ZEND_PARSE_PARAMETERS_END();

	alBufferSubDataSOFT((ALuint) buffer, (ALenum) format, (const ALvoid*)(uintptr_t) data, (ALsizei) offset, (ALsizei) length);
}

ZEND_FUNCTION(alBufferSamplesSOFT)
{
	zend_long buffer;
	zend_long samplerate;
	zend_long internalformat;
	zend_long samples;
	zend_long channels;
	zend_long type;
	zend_long data;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(samplerate)
		Z_PARAM_LONG(internalformat)
		Z_PARAM_LONG(samples)
		Z_PARAM_LONG(channels)
		Z_PARAM_LONG(type)
		Z_PARAM_LONG(data)
	ZEND_PARSE_PARAMETERS_END();

	alBufferSamplesSOFT((ALuint) buffer, (ALuint) samplerate, (ALenum) internalformat, (ALsizei) samples, (ALenum) channels, (ALenum) type, (const ALvoid*)(uintptr_t) data);
}

ZEND_FUNCTION(alBufferSubSamplesSOFT)
{
	zend_long buffer;
	zend_long offset;
	zend_long samples;
	zend_long channels;
	zend_long type;
	zend_long data;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(offset)
		Z_PARAM_LONG(samples)
		Z_PARAM_LONG(channels)
		Z_PARAM_LONG(type)
		Z_PARAM_LONG(data)
	ZEND_PARSE_PARAMETERS_END();

	alBufferSubSamplesSOFT((ALuint) buffer, (ALsizei) offset, (ALsizei) samples, (ALenum) channels, (ALenum) type, (const ALvoid*)(uintptr_t) data);
}

ZEND_FUNCTION(alGetBufferSamplesSOFT)
{
	zend_long buffer;
	zend_long offset;
	zend_long samples;
	zend_long channels;
	zend_long type;
	zend_long data;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(offset)
		Z_PARAM_LONG(samples)
		Z_PARAM_LONG(channels)
		Z_PARAM_LONG(type)
		Z_PARAM_LONG(data)
	ZEND_PARSE_PARAMETERS_END();

	alGetBufferSamplesSOFT((ALuint) buffer, (ALsizei) offset, (ALsizei) samples, (ALenum) channels, (ALenum) type, (ALvoid*)(uintptr_t) data);
}

ZEND_FUNCTION(alIsBufferFormatSupportedSOFT)
{
	zend_long format;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(format)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alIsBufferFormatSupportedSOFT((ALenum) format)));
}

ZEND_FUNCTION(alcLoopbackOpenDeviceSOFT)
{
	zend_string *deviceName = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR_OR_NULL(deviceName)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) (alcLoopbackOpenDeviceSOFT((deviceName == NULL ? NULL : ZSTR_VAL(deviceName)))));
}

ZEND_FUNCTION(alcIsRenderFormatSupportedSOFT)
{
	zend_long device;
	zend_long freq;
	zend_long channels;
	zend_long type;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(device)
		Z_PARAM_LONG(freq)
		Z_PARAM_LONG(channels)
		Z_PARAM_LONG(type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alcIsRenderFormatSupportedSOFT((ALCdevice*)(uintptr_t) device, (ALCsizei) freq, (ALCenum) channels, (ALCenum) type)));
}

ZEND_FUNCTION(alcRenderSamplesSOFT)
{
	zend_long device;
	zend_long buffer;
	zend_long samples;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(device)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(samples)
	ZEND_PARSE_PARAMETERS_END();

	alcRenderSamplesSOFT((ALCdevice*)(uintptr_t) device, (ALCvoid*)(uintptr_t) buffer, (ALCsizei) samples);
}

ZEND_FUNCTION(alSourcedSOFT)
{
	zend_long source;
	zend_long param;
	double value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(value)
	ZEND_PARSE_PARAMETERS_END();

	alSourcedSOFT((ALuint) source, (ALenum) param, (ALdouble) value);
}

ZEND_FUNCTION(alSource3dSOFT)
{
	zend_long source;
	zend_long param;
	double value1;
	double value2;
	double value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_DOUBLE(value1)
		Z_PARAM_DOUBLE(value2)
		Z_PARAM_DOUBLE(value3)
	ZEND_PARSE_PARAMETERS_END();

	alSource3dSOFT((ALuint) source, (ALenum) param, (ALdouble) value1, (ALdouble) value2, (ALdouble) value3);
}

ZEND_FUNCTION(alSourcedvSOFT)
{
	zend_long source;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alSourcedvSOFT((ALuint) source, (ALenum) param, (const ALdouble*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetSourcedSOFT)
{
	zend_long source;
	zend_long param;
	zval *value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value)
	ZEND_PARSE_PARAMETERS_END();

	ALdouble value_out = 0;

	alGetSourcedSOFT((ALuint) source, (ALenum) param, &value_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value, (double) value_out);
}

ZEND_FUNCTION(alGetSource3dSOFT)
{
	zend_long source;
	zend_long param;
	zval *value1;
	zval *value2;
	zval *value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value1)
		Z_PARAM_ZVAL(value2)
		Z_PARAM_ZVAL(value3)
	ZEND_PARSE_PARAMETERS_END();

	ALdouble value1_out = 0;
	ALdouble value2_out = 0;
	ALdouble value3_out = 0;

	alGetSource3dSOFT((ALuint) source, (ALenum) param, &value1_out, &value2_out, &value3_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value1, (double) value1_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value2, (double) value2_out);
	ZEND_TRY_ASSIGN_REF_DOUBLE(value3, (double) value3_out);
}

ZEND_FUNCTION(alGetSourcedvSOFT)
{
	zend_long source;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetSourcedvSOFT((ALuint) source, (ALenum) param, (ALdouble*)(uintptr_t) values);
}

ZEND_FUNCTION(alSourcei64SOFT)
{
	zend_long source;
	zend_long param;
	zend_long value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	alSourcei64SOFT((ALuint) source, (ALenum) param, (ALint64SOFT) value);
}

ZEND_FUNCTION(alSource3i64SOFT)
{
	zend_long source;
	zend_long param;
	zend_long value1;
	zend_long value2;
	zend_long value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(value1)
		Z_PARAM_LONG(value2)
		Z_PARAM_LONG(value3)
	ZEND_PARSE_PARAMETERS_END();

	alSource3i64SOFT((ALuint) source, (ALenum) param, (ALint64SOFT) value1, (ALint64SOFT) value2, (ALint64SOFT) value3);
}

ZEND_FUNCTION(alSourcei64vSOFT)
{
	zend_long source;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alSourcei64vSOFT((ALuint) source, (ALenum) param, (const ALint64SOFT*)(uintptr_t) values);
}

ZEND_FUNCTION(alGetSourcei64SOFT)
{
	zend_long source;
	zend_long param;
	zval *value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value)
	ZEND_PARSE_PARAMETERS_END();

	ALint64SOFT value_out = 0;

	alGetSourcei64SOFT((ALuint) source, (ALenum) param, &value_out);
	ZEND_TRY_ASSIGN_REF_LONG(value, (zend_long) value_out);
}

ZEND_FUNCTION(alGetSource3i64SOFT)
{
	zend_long source;
	zend_long param;
	zval *value1;
	zval *value2;
	zval *value3;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_ZVAL(value1)
		Z_PARAM_ZVAL(value2)
		Z_PARAM_ZVAL(value3)
	ZEND_PARSE_PARAMETERS_END();

	ALint64SOFT value1_out = 0;
	ALint64SOFT value2_out = 0;
	ALint64SOFT value3_out = 0;

	alGetSource3i64SOFT((ALuint) source, (ALenum) param, &value1_out, &value2_out, &value3_out);
	ZEND_TRY_ASSIGN_REF_LONG(value1, (zend_long) value1_out);
	ZEND_TRY_ASSIGN_REF_LONG(value2, (zend_long) value2_out);
	ZEND_TRY_ASSIGN_REF_LONG(value3, (zend_long) value3_out);
}

ZEND_FUNCTION(alGetSourcei64vSOFT)
{
	zend_long source;
	zend_long param;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(source)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetSourcei64vSOFT((ALuint) source, (ALenum) param, (ALint64SOFT*)(uintptr_t) values);
}

ZEND_FUNCTION(alDeferUpdatesSOFT)
{
	ZEND_PARSE_PARAMETERS_NONE();

	alDeferUpdatesSOFT();
}

ZEND_FUNCTION(alProcessUpdatesSOFT)
{
	ZEND_PARSE_PARAMETERS_NONE();

	alProcessUpdatesSOFT();
}

ZEND_FUNCTION(alcDevicePauseSOFT)
{
	zend_long device;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(device)
	ZEND_PARSE_PARAMETERS_END();

	alcDevicePauseSOFT((ALCdevice*)(uintptr_t) device);
}

ZEND_FUNCTION(alcDeviceResumeSOFT)
{
	zend_long device;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(device)
	ZEND_PARSE_PARAMETERS_END();

	alcDeviceResumeSOFT((ALCdevice*)(uintptr_t) device);
}

ZEND_FUNCTION(alcGetStringiSOFT)
{
	zend_long device;
	zend_long paramName;
	zend_long index;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(device)
		Z_PARAM_LONG(paramName)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();

	do { const char *openal_str = (alcGetStringiSOFT((ALCdevice*)(uintptr_t) device, (ALCenum) paramName, (ALCsizei) index)); if (openal_str == NULL) { RETURN_NULL(); } RETURN_STRING(openal_str); } while (0);
}

ZEND_FUNCTION(alcResetDeviceSOFT)
{
	zend_long device;
	zend_long attribs;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(device)
		Z_PARAM_LONG(attribs)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (alcResetDeviceSOFT((ALCdevice*)(uintptr_t) device, (const ALCint*)(uintptr_t) attribs)));
}

ZEND_FUNCTION(alGetStringiSOFT)
{
	zend_long pname;
	zend_long index;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(pname)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();

	do { const char *openal_str = (alGetStringiSOFT((ALenum) pname, (ALsizei) index)); if (openal_str == NULL) { RETURN_NULL(); } RETURN_STRING(openal_str); } while (0);
}

ZEND_FUNCTION(alcGetInteger64vSOFT)
{
	zend_long device;
	zend_long pname;
	zend_long size;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(device)
		Z_PARAM_LONG(pname)
		Z_PARAM_LONG(size)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alcGetInteger64vSOFT((ALCdevice*)(uintptr_t) device, (ALCenum) pname, (ALsizei) size, (ALCint64SOFT*)(uintptr_t) values);
}

ZEND_FUNCTION(alEventControlSOFT)
{
	zend_long count;
	zend_long types;
	zend_long enable;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(count)
		Z_PARAM_LONG(types)
		Z_PARAM_LONG(enable)
	ZEND_PARSE_PARAMETERS_END();

	alEventControlSOFT((ALsizei) count, (const ALenum*)(uintptr_t) types, (ALboolean) enable);
}

ZEND_FUNCTION(alEventCallbackSOFT)
{
	zend_long callback;
	zend_long userParam;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(callback)
		Z_PARAM_LONG(userParam)
	ZEND_PARSE_PARAMETERS_END();

	alEventCallbackSOFT((ALEVENTPROCSOFT)(uintptr_t) callback, (void*)(uintptr_t) userParam);
}

ZEND_FUNCTION(alGetPointerSOFT)
{
	zend_long pname;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(pname)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) (uintptr_t) (alGetPointerSOFT((ALenum) pname)));
}

ZEND_FUNCTION(alGetPointervSOFT)
{
	zend_long pname;
	zend_long values;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(pname)
		Z_PARAM_LONG(values)
	ZEND_PARSE_PARAMETERS_END();

	alGetPointervSOFT((ALenum) pname, (void* *)(uintptr_t) values);
}

ZEND_FUNCTION(alBufferCallbackSOFT)
{
	zend_long buffer;
	zend_long format;
	zend_long freq;
	zend_long callback;
	zend_long userptr;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(format)
		Z_PARAM_LONG(freq)
		Z_PARAM_LONG(callback)
		Z_PARAM_LONG(userptr)
	ZEND_PARSE_PARAMETERS_END();

	alBufferCallbackSOFT((ALuint) buffer, (ALenum) format, (ALsizei) freq, (ALBUFFERCALLBACKTYPESOFT)(uintptr_t) callback, (ALvoid*)(uintptr_t) userptr);
}

ZEND_FUNCTION(alGetBufferPtrSOFT)
{
	zend_long buffer;
	zend_long param;
	zend_long ptr;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(ptr)
	ZEND_PARSE_PARAMETERS_END();

	alGetBufferPtrSOFT((ALuint) buffer, (ALenum) param, (ALvoid* *)(uintptr_t) ptr);
}

ZEND_FUNCTION(alGetBuffer3PtrSOFT)
{
	zend_long buffer;
	zend_long param;
	zend_long ptr0;
	zend_long ptr1;
	zend_long ptr2;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(ptr0)
		Z_PARAM_LONG(ptr1)
		Z_PARAM_LONG(ptr2)
	ZEND_PARSE_PARAMETERS_END();

	alGetBuffer3PtrSOFT((ALuint) buffer, (ALenum) param, (ALvoid* *)(uintptr_t) ptr0, (ALvoid* *)(uintptr_t) ptr1, (ALvoid* *)(uintptr_t) ptr2);
}

ZEND_FUNCTION(alGetBufferPtrvSOFT)
{
	zend_long buffer;
	zend_long param;
	zend_long ptr;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(buffer)
		Z_PARAM_LONG(param)
		Z_PARAM_LONG(ptr)
	ZEND_PARSE_PARAMETERS_END();

	alGetBufferPtrvSOFT((ALuint) buffer, (ALenum) param, (ALvoid* *)(uintptr_t) ptr);
}

