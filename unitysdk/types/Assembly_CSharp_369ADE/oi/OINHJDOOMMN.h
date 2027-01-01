#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillPropertyModifyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct OINHJDOOMMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58168u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_MJMANGILLPH = 0x8u;
    static constexpr ::std::size_t kField_ACHILGIPGKL = 0xCu;
    static constexpr ::std::size_t kField_KFAPHPGFEMK = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OINHJDOOMMN_TypeDefinitionIndex = 58168u;
#pragma pack(push, 1)
struct OINHJDOOMMN {
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x0
    ::RPG::GameCore::ControlSkillType MJMANGILLPH; // 0x8
    ::RPG::GameCore::SkillPropertyType ACHILGIPGKL; // 0xC
    ::RPG::GameCore::SkillPropertyModifyType KFAPHPGFEMK; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OINHJDOOMMN) == 0x20, "OINHJDOOMMN size mismatch");
static_assert(offsetof(OINHJDOOMMN, MCLLALGABAB) == 0x0, "OINHJDOOMMN.MCLLALGABAB offset mismatch");
static_assert(offsetof(OINHJDOOMMN, MJMANGILLPH) == 0x8, "OINHJDOOMMN.MJMANGILLPH offset mismatch");
static_assert(offsetof(OINHJDOOMMN, ACHILGIPGKL) == 0xC, "OINHJDOOMMN.ACHILGIPGKL offset mismatch");
static_assert(offsetof(OINHJDOOMMN, KFAPHPGFEMK) == 0x10, "OINHJDOOMMN.KFAPHPGFEMK offset mismatch");
static_assert(offsetof(OINHJDOOMMN, MNDFOPKBHKP) == 0x18, "OINHJDOOMMN.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
