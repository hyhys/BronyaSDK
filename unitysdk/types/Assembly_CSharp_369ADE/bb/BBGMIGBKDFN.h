#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct BBGMIGBKDFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OELMOCMDEJI = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBGMIGBKDFN_TypeDefinitionIndex = 59205u;
#pragma pack(push, 1)
struct BBGMIGBKDFN {
    ::System::String* OELMOCMDEJI; // 0x0
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBGMIGBKDFN) == 0x10, "BBGMIGBKDFN size mismatch");
static_assert(offsetof(BBGMIGBKDFN, OELMOCMDEJI) == 0x0, "BBGMIGBKDFN.OELMOCMDEJI offset mismatch");
static_assert(offsetof(BBGMIGBKDFN, MNDFOPKBHKP) == 0x8, "BBGMIGBKDFN.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
