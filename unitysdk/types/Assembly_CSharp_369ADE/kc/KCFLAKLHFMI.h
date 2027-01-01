#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"

namespace offsets {
struct KCFLAKLHFMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x8u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCFLAKLHFMI_TypeDefinitionIndex = 58163u;
#pragma pack(push, 1)
struct KCFLAKLHFMI {
    ::RPG::GameCore::TurnBasedAbilityComponent* MCLLALGABAB; // 0x0
    ::RPG::GameCore::ModifierBehaviorFlag FNPGDNFLMPC; // 0x8
    ::System::Int32 GMDBHJKEAEI; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCFLAKLHFMI) == 0x10, "KCFLAKLHFMI size mismatch");
static_assert(offsetof(KCFLAKLHFMI, MCLLALGABAB) == 0x0, "KCFLAKLHFMI.MCLLALGABAB offset mismatch");
static_assert(offsetof(KCFLAKLHFMI, FNPGDNFLMPC) == 0x8, "KCFLAKLHFMI.FNPGDNFLMPC offset mismatch");
static_assert(offsetof(KCFLAKLHFMI, GMDBHJKEAEI) == 0xC, "KCFLAKLHFMI.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
