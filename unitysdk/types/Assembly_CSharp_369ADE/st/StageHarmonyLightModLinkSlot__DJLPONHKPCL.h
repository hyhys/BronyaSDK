#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct StageHarmonyLightModLinkSlot__DJLPONHKPCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49415u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGAJDGNJAA = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyLightModLinkSlot__DJLPONHKPCL_TypeDefinitionIndex = 49415u;
#pragma pack(push, 1)
struct StageHarmonyLightModLinkSlot__DJLPONHKPCL {
    ::System::Boolean LFGAJDGNJAA; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 MNDFOPKBHKP; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyLightModLinkSlot__DJLPONHKPCL) == 0x8, "StageHarmonyLightModLinkSlot__DJLPONHKPCL size mismatch");
static_assert(offsetof(StageHarmonyLightModLinkSlot__DJLPONHKPCL, LFGAJDGNJAA) == 0x0, "StageHarmonyLightModLinkSlot__DJLPONHKPCL.LFGAJDGNJAA offset mismatch");
static_assert(offsetof(StageHarmonyLightModLinkSlot__DJLPONHKPCL, MNDFOPKBHKP) == 0x4, "StageHarmonyLightModLinkSlot__DJLPONHKPCL.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
