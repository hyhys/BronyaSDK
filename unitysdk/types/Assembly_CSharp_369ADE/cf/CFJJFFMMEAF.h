#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct CFJJFFMMEAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56727u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFJJFFMMEAF_TypeDefinitionIndex = 56727u;
#pragma pack(push, 1)
struct CFJJFFMMEAF {
    ::RPG::GameCore::StringHash MJMEEOIEMMM; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFJJFFMMEAF) == 0x10, "CFJJFFMMEAF size mismatch");
static_assert(offsetof(CFJJFFMMEAF, MJMEEOIEMMM) == 0x0, "CFJJFFMMEAF.MJMEEOIEMMM offset mismatch");
static_assert(offsetof(CFJJFFMMEAF, MNDFOPKBHKP) == 0x8, "CFJJFFMMEAF.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
