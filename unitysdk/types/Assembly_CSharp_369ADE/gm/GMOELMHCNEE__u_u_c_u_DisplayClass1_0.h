#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct GMOELMHCNEE__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57123u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_modifier = 0x8u;
    static constexpr ::std::size_t kField_weakModVal = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMOELMHCNEE__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 57123u;
#pragma pack(push, 1)
struct GMOELMHCNEE__u_u_c_u_DisplayClass1_0 {
    ::GMOELMHCNEE* u_u_4_u_this; // 0x0
    ::RPG::GameCore::TurnBasedModifierInstance* modifier; // 0x8
    ::RPG::GameCore::FixPoint weakModVal; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMOELMHCNEE__u_u_c_u_DisplayClass1_0) == 0x18, "GMOELMHCNEE__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(GMOELMHCNEE__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x0, "GMOELMHCNEE__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GMOELMHCNEE__u_u_c_u_DisplayClass1_0, modifier) == 0x8, "GMOELMHCNEE__u_u_c_u_DisplayClass1_0.modifier offset mismatch");
static_assert(offsetof(GMOELMHCNEE__u_u_c_u_DisplayClass1_0, weakModVal) == 0x10, "GMOELMHCNEE__u_u_c_u_DisplayClass1_0.weakModVal offset mismatch");
UNITYSDK_DIAG_POP
