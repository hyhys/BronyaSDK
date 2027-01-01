#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/we/WeaknessStackOperationType.h"

namespace offsets {
struct HPLDJOLCDOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58161u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_FJFLGLKEEOG = 0x8u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPLDJOLCDOE_TypeDefinitionIndex = 58161u;
#pragma pack(push, 1)
struct HPLDJOLCDOE {
    ::RPG::GameCore::TurnBasedAbilityComponent* MCLLALGABAB; // 0x0
    ::RPG::GameCore::WeaknessStackOperationType FJFLGLKEEOG; // 0x8
    ::System::Int32 GMDBHJKEAEI; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPLDJOLCDOE) == 0x10, "HPLDJOLCDOE size mismatch");
static_assert(offsetof(HPLDJOLCDOE, MCLLALGABAB) == 0x0, "HPLDJOLCDOE.MCLLALGABAB offset mismatch");
static_assert(offsetof(HPLDJOLCDOE, FJFLGLKEEOG) == 0x8, "HPLDJOLCDOE.FJFLGLKEEOG offset mismatch");
static_assert(offsetof(HPLDJOLCDOE, GMDBHJKEAEI) == 0xC, "HPLDJOLCDOE.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
