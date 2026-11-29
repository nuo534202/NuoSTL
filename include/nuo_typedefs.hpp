#pragma once

#include <stddef.h>
#include <stdint.h>

namespace nuostl
{

using idx_t = size_t;

using int8 = int8_t;
using int16 = int16_t;
using int32 = int32_t;
using int64 = int64_t;

#if defined(__SIZEOF_INT128__)
using int128 = __int128_t;
#else
/* Portable fallback with a reduced range when 128-bit integers are unavailable. */
using int128 = int64_t;
#endif

using uint8 = uint8_t;
using uint16 = uint16_t;
using uint32 = uint32_t;
using uint64 = uint64_t;

#if defined(__SIZEOF_INT128__)
using uint128 = __uint128_t;
#else
/* Portable fallback with a reduced range when 128-bit integers are unavailable. */
using uint128 = uint64_t;
#endif

} /* namespace nuostl */
