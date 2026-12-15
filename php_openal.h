#ifndef PHP_OPENAL_H
#define PHP_OPENAL_H

extern zend_module_entry openal_module_entry;
#define phpext_openal_ptr &openal_module_entry

#define PHP_OPENAL_VERSION "0.11.0"

#if defined(ZTS) && defined(COMPILE_DL_OPENAL)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
