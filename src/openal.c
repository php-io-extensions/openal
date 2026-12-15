/*
 * OpenAL Soft bound 1:1. Pointers are integer addresses. What the headers
 * declare and the library exports is what PHP calls.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "php_openal.h"
#include "ext/standard/info.h"

#define AL_ALEXT_PROTOTYPES
#include <AL/alext.h>
#include "../stubs/openal_arginfo.h"

void openal_constants_minit(int module_number);

static PHP_MINIT_FUNCTION(openal)
{
#if defined(ZTS) && defined(COMPILE_DL_OPENAL)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	openal_constants_minit(module_number);

	return SUCCESS;
}

static PHP_MINFO_FUNCTION(openal)
{
	const ALchar *version;

	version = alGetString(AL_VERSION);
	php_info_print_table_start();
	php_info_print_table_header(2, "openal support", "enabled");
	php_info_print_table_row(2, "Version", PHP_OPENAL_VERSION);
	php_info_print_table_row(2, "OpenAL", version != NULL ? (const char *) version : "no current context");
	php_info_print_table_end();
}

zend_module_entry openal_module_entry = {
	STANDARD_MODULE_HEADER,
	"openal",
	ext_functions,
	PHP_MINIT(openal),
	NULL,
	NULL,
	NULL,
	PHP_MINFO(openal),
	PHP_OPENAL_VERSION,
	STANDARD_MODULE_PROPERTIES
};

#ifdef COMPILE_DL_OPENAL
#ifdef ZTS
ZEND_TSRMLS_CACHE_DEFINE()
#endif
ZEND_GET_MODULE(openal)
#endif
