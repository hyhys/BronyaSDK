#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OGPCOHPGJAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51170u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGPCOHPGJAK_TypeDefinitionIndex = 51170u;
#pragma pack(push, 1)
struct OGPCOHPGJAK {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGPCOHPGJAK) == 0x1, "OGPCOHPGJAK size mismatch");
UNITYSDK_DIAG_POP
