#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DFHMKNLKLKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60094u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMKHBMGIELG = 0x0u;
    static constexpr ::std::size_t kField_HGHKGKBMKGH = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFHMKNLKLKB_TypeDefinitionIndex = 60094u;
#pragma pack(push, 1)
struct DFHMKNLKLKB {
    ::System::Boolean JMKHBMGIELG; // 0x0
    ::System::Boolean HGHKGKBMKGH; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFHMKNLKLKB) == 0x2, "DFHMKNLKLKB size mismatch");
static_assert(offsetof(DFHMKNLKLKB, JMKHBMGIELG) == 0x0, "DFHMKNLKLKB.JMKHBMGIELG offset mismatch");
static_assert(offsetof(DFHMKNLKLKB, HGHKGKBMKGH) == 0x1, "DFHMKNLKLKB.HGHKGKBMKGH offset mismatch");
UNITYSDK_DIAG_POP
