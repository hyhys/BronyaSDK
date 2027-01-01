#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

namespace offsets {
struct GMOELMHCNEE__u_u_c_u_DisplayClass1_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57124u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_abilityCpnt = 0x0u;
    static constexpr ::std::size_t kField_attachedDamageType = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMOELMHCNEE__u_u_c_u_DisplayClass1_1_TypeDefinitionIndex = 57124u;
#pragma pack(push, 1)
struct GMOELMHCNEE__u_u_c_u_DisplayClass1_1 {
    ::RPG::GameCore::TurnBasedAbilityComponent* abilityCpnt; // 0x0
    ::RPG::GameCore::AttackDamageType attachedDamageType; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMOELMHCNEE__u_u_c_u_DisplayClass1_1) == 0x10, "GMOELMHCNEE__u_u_c_u_DisplayClass1_1 size mismatch");
static_assert(offsetof(GMOELMHCNEE__u_u_c_u_DisplayClass1_1, abilityCpnt) == 0x0, "GMOELMHCNEE__u_u_c_u_DisplayClass1_1.abilityCpnt offset mismatch");
static_assert(offsetof(GMOELMHCNEE__u_u_c_u_DisplayClass1_1, attachedDamageType) == 0x8, "GMOELMHCNEE__u_u_c_u_DisplayClass1_1.attachedDamageType offset mismatch");
UNITYSDK_DIAG_POP
