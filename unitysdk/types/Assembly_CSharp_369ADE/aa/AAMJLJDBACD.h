#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

namespace offsets {
struct AAMJLJDBACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56523u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_GOOAMHHLHPJ = 0x8u;
    static constexpr ::std::size_t kField_EBELGEIDODD = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAMJLJDBACD_TypeDefinitionIndex = 56523u;
#pragma pack(push, 1)
struct AAMJLJDBACD {
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x0
    ::RPG::GameCore::IVec2 GOOAMHHLHPJ; // 0x8
    ::RPG::GameCore::FixPoint EBELGEIDODD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAMJLJDBACD) == 0x18, "AAMJLJDBACD size mismatch");
static_assert(offsetof(AAMJLJDBACD, GGKGFABFGFE) == 0x0, "AAMJLJDBACD.GGKGFABFGFE offset mismatch");
static_assert(offsetof(AAMJLJDBACD, GOOAMHHLHPJ) == 0x8, "AAMJLJDBACD.GOOAMHHLHPJ offset mismatch");
static_assert(offsetof(AAMJLJDBACD, EBELGEIDODD) == 0x10, "AAMJLJDBACD.EBELGEIDODD offset mismatch");
UNITYSDK_DIAG_POP
