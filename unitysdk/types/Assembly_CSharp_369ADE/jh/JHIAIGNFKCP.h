#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillPropertyModifyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct JHIAIGNFKCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60045u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFPEKLPIHHB = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHIAIGNFKCP_TypeDefinitionIndex = 60045u;
#pragma pack(push, 1)
struct JHIAIGNFKCP {
    ::RPG::GameCore::SkillPropertyModifyType JFPEKLPIHHB; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHIAIGNFKCP) == 0x10, "JHIAIGNFKCP size mismatch");
static_assert(offsetof(JHIAIGNFKCP, JFPEKLPIHHB) == 0x0, "JHIAIGNFKCP.JFPEKLPIHHB offset mismatch");
static_assert(offsetof(JHIAIGNFKCP, MNDFOPKBHKP) == 0x8, "JHIAIGNFKCP.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
