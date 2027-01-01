#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ODFCAHKLCJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45027u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODFCAHKLCJN_TypeDefinitionIndex = 45027u;
#pragma pack(push, 1)
struct ODFCAHKLCJN {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODFCAHKLCJN) == 0x1, "ODFCAHKLCJN size mismatch");
UNITYSDK_DIAG_POP
