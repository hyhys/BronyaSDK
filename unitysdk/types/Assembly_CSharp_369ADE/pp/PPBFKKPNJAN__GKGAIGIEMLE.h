#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBehaviorFlag.h"

namespace offsets {
struct PPBFKKPNJAN__GKGAIGIEMLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56061u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x0u;
    static constexpr ::std::size_t kField_DKEKINPNELC = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPBFKKPNJAN__GKGAIGIEMLE_TypeDefinitionIndex = 56061u;
#pragma pack(push, 1)
struct PPBFKKPNJAN__GKGAIGIEMLE {
    ::RPG::GameCore::RtBehaviorFlag FNPGDNFLMPC; // 0x0
    ::System::Int32 DKEKINPNELC; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPBFKKPNJAN__GKGAIGIEMLE) == 0x8, "PPBFKKPNJAN__GKGAIGIEMLE size mismatch");
static_assert(offsetof(PPBFKKPNJAN__GKGAIGIEMLE, FNPGDNFLMPC) == 0x0, "PPBFKKPNJAN__GKGAIGIEMLE.FNPGDNFLMPC offset mismatch");
static_assert(offsetof(PPBFKKPNJAN__GKGAIGIEMLE, DKEKINPNELC) == 0x4, "PPBFKKPNJAN__GKGAIGIEMLE.DKEKINPNELC offset mismatch");
UNITYSDK_DIAG_POP
