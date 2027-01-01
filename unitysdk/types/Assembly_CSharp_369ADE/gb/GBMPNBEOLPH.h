#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct GBMPNBEOLPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60102u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCCDPOCDGCD = 0x0u;
    static constexpr ::std::size_t kField_CJMGFNIILIG = 0x8u;
    static constexpr ::std::size_t kField_GICPKLPMOHL = 0x10u;
    static constexpr ::std::size_t kField_ONHEINBLDNM = 0x18u;
    static constexpr ::std::size_t kField_HBDKIJABMII = 0x1Cu;
    static constexpr ::std::size_t kField_IMEEEKIODMO = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBMPNBEOLPH_TypeDefinitionIndex = 60102u;
#pragma pack(push, 1)
struct GBMPNBEOLPH {
    ::RPG::GameCore::AttackDamageType JCCDPOCDGCD; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint CJMGFNIILIG; // 0x8
    ::RPG::GameCore::FixPoint GICPKLPMOHL; // 0x10
    ::System::Int32 ONHEINBLDNM; // 0x18
    ::RPG::GameCore::AttackDamageType HBDKIJABMII; // 0x1C
    ::System::Boolean IMEEEKIODMO; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBMPNBEOLPH) == 0x28, "GBMPNBEOLPH size mismatch");
static_assert(offsetof(GBMPNBEOLPH, JCCDPOCDGCD) == 0x0, "GBMPNBEOLPH.JCCDPOCDGCD offset mismatch");
static_assert(offsetof(GBMPNBEOLPH, CJMGFNIILIG) == 0x8, "GBMPNBEOLPH.CJMGFNIILIG offset mismatch");
static_assert(offsetof(GBMPNBEOLPH, GICPKLPMOHL) == 0x10, "GBMPNBEOLPH.GICPKLPMOHL offset mismatch");
static_assert(offsetof(GBMPNBEOLPH, ONHEINBLDNM) == 0x18, "GBMPNBEOLPH.ONHEINBLDNM offset mismatch");
static_assert(offsetof(GBMPNBEOLPH, HBDKIJABMII) == 0x1C, "GBMPNBEOLPH.HBDKIJABMII offset mismatch");
static_assert(offsetof(GBMPNBEOLPH, IMEEEKIODMO) == 0x20, "GBMPNBEOLPH.IMEEEKIODMO offset mismatch");
UNITYSDK_DIAG_POP
