#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierInfectType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct FHMCLFNOJNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56739u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGBAPOEDIOJ = 0x0u;
    static constexpr ::std::size_t kField_JPGHCIIOAOC = 0x8u;
    static constexpr ::std::size_t kField_AMLKIGFLNHI = 0x10u;
    static constexpr ::std::size_t kField_AEIJCBFMHOI = 0x18u;
    static constexpr ::std::size_t kField_MFGHABANPCE = 0x20u;
    static constexpr ::std::size_t kField_EBFMNCJNMPF = 0x28u;
    static constexpr ::std::size_t kField_MBJGAMBENFD = 0x29u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHMCLFNOJNJ_TypeDefinitionIndex = 56739u;
#pragma pack(push, 1)
struct FHMCLFNOJNJ {
    ::RPG::GameCore::TurnBasedModifierInstance* NGBAPOEDIOJ; // 0x0
    ::RPG::GameCore::ModifierInfectType JPGHCIIOAOC; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::GameEntity* AMLKIGFLNHI; // 0x10
    ::RPG::GameCore::GameEntity* AEIJCBFMHOI; // 0x18
    ::RPG::GameCore::FixPoint MFGHABANPCE; // 0x20
    ::System::Boolean EBFMNCJNMPF; // 0x28
    ::System::Boolean MBJGAMBENFD; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHMCLFNOJNJ) == 0x30, "FHMCLFNOJNJ size mismatch");
static_assert(offsetof(FHMCLFNOJNJ, NGBAPOEDIOJ) == 0x0, "FHMCLFNOJNJ.NGBAPOEDIOJ offset mismatch");
static_assert(offsetof(FHMCLFNOJNJ, JPGHCIIOAOC) == 0x8, "FHMCLFNOJNJ.JPGHCIIOAOC offset mismatch");
static_assert(offsetof(FHMCLFNOJNJ, AMLKIGFLNHI) == 0x10, "FHMCLFNOJNJ.AMLKIGFLNHI offset mismatch");
static_assert(offsetof(FHMCLFNOJNJ, AEIJCBFMHOI) == 0x18, "FHMCLFNOJNJ.AEIJCBFMHOI offset mismatch");
static_assert(offsetof(FHMCLFNOJNJ, MFGHABANPCE) == 0x20, "FHMCLFNOJNJ.MFGHABANPCE offset mismatch");
static_assert(offsetof(FHMCLFNOJNJ, EBFMNCJNMPF) == 0x28, "FHMCLFNOJNJ.EBFMNCJNMPF offset mismatch");
static_assert(offsetof(FHMCLFNOJNJ, MBJGAMBENFD) == 0x29, "FHMCLFNOJNJ.MBJGAMBENFD offset mismatch");
UNITYSDK_DIAG_POP
