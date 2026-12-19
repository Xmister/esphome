/*
 * Linker wrap stub for __cxa_atexit().
 *
 * GCC registers the destructor of every global and function local static
 * object with __cxa_atexit(). The firmware never returns from main or calls
 * exit(), so these destructors never run, but the first registration links
 * newlib's exit handler tables.
 */

#include "esphome/core/defines.h"

#ifdef USE_LIBRETINY

namespace esphome::libretiny {}

// NOLINTBEGIN(bugprone-reserved-identifier,cert-dcl37-c,cert-dcl51-cpp,readability-identifier-naming)
extern "C" int __wrap___cxa_atexit(void (*)(void *), void *, void *) { return 0; }
#ifdef USE_LIBRETINY_VARIANT_BL60X
// BL602's prebuilt libstdc++ also registers static destructors through atexit().
extern "C" int __wrap_atexit(void (*)(void)) { return 0; }
#endif
// NOLINTEND(bugprone-reserved-identifier,cert-dcl37-c,cert-dcl51-cpp,readability-identifier-naming)

#endif  // USE_LIBRETINY
