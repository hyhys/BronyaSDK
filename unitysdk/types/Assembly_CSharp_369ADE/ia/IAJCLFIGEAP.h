#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"

namespace offsets {
struct IAJCLFIGEAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x0u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x4u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAJCLFIGEAP_TypeDefinitionIndex = 58159u;
#pragma pack(push, 1)
struct IAJCLFIGEAP {
    ::RPG::GameCore::AbilityProperty FODBMMCKAEN; // 0x0
    ::System::Int32 GMDBHJKEAEI; // 0x4
    ::RPG::GameCore::TurnBasedAbilityComponent* MCLLALGABAB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAJCLFIGEAP) == 0x10, "IAJCLFIGEAP size mismatch");
static_assert(offsetof(IAJCLFIGEAP, FODBMMCKAEN) == 0x0, "IAJCLFIGEAP.FODBMMCKAEN offset mismatch");
static_assert(offsetof(IAJCLFIGEAP, GMDBHJKEAEI) == 0x4, "IAJCLFIGEAP.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(IAJCLFIGEAP, MCLLALGABAB) == 0x8, "IAJCLFIGEAP.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
