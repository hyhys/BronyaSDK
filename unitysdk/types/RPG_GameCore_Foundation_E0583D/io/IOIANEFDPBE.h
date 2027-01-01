#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IOIANEFDPBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6576u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOIANEFDPBE_TypeDefinitionIndex = 6576u;
#pragma pack(push, 1)
struct IOIANEFDPBE {
    using TempBitConverterImpl_1 = ::IOIANEFDPBE__TempBitConverterImpl_1;
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOIANEFDPBE) == 0x1, "IOIANEFDPBE size mismatch");
UNITYSDK_DIAG_POP
