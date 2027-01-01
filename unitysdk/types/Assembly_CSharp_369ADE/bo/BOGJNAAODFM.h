#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillPropertyModifyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct BOGJNAAODFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58169u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_OOOPJAECBIN = 0x8u;
    static constexpr ::std::size_t kField_ACHILGIPGKL = 0x10u;
    static constexpr ::std::size_t kField_KFAPHPGFEMK = 0x14u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOGJNAAODFM_TypeDefinitionIndex = 58169u;
#pragma pack(push, 1)
struct BOGJNAAODFM {
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x0
    ::Il2CppList<::RPG::GameCore::SkillType>* OOOPJAECBIN; // 0x8
    ::RPG::GameCore::SkillPropertyType ACHILGIPGKL; // 0x10
    ::RPG::GameCore::SkillPropertyModifyType KFAPHPGFEMK; // 0x14
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOGJNAAODFM) == 0x20, "BOGJNAAODFM size mismatch");
static_assert(offsetof(BOGJNAAODFM, MCLLALGABAB) == 0x0, "BOGJNAAODFM.MCLLALGABAB offset mismatch");
static_assert(offsetof(BOGJNAAODFM, OOOPJAECBIN) == 0x8, "BOGJNAAODFM.OOOPJAECBIN offset mismatch");
static_assert(offsetof(BOGJNAAODFM, ACHILGIPGKL) == 0x10, "BOGJNAAODFM.ACHILGIPGKL offset mismatch");
static_assert(offsetof(BOGJNAAODFM, KFAPHPGFEMK) == 0x14, "BOGJNAAODFM.KFAPHPGFEMK offset mismatch");
static_assert(offsetof(BOGJNAAODFM, MNDFOPKBHKP) == 0x18, "BOGJNAAODFM.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
