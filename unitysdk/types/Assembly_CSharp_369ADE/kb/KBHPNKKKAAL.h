#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KBHPNKKKAAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58332u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDFKDNLNDHN = 0x0u;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBHPNKKKAAL_TypeDefinitionIndex = 58332u;
#pragma pack(push, 1)
struct KBHPNKKKAAL {
    ::BJHMBGLPOLB* KDFKDNLNDHN; // 0x0
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBHPNKKKAAL) == 0x10, "KBHPNKKKAAL size mismatch");
static_assert(offsetof(KBHPNKKKAAL, KDFKDNLNDHN) == 0x0, "KBHPNKKKAAL.KDFKDNLNDHN offset mismatch");
static_assert(offsetof(KBHPNKKKAAL, ELIMDKMMGBO) == 0x8, "KBHPNKKKAAL.ELIMDKMMGBO offset mismatch");
UNITYSDK_DIAG_POP
