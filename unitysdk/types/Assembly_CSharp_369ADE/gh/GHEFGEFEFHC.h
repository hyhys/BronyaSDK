#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"

namespace offsets {
struct GHEFGEFEFHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58162u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x8u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHEFGEFEFHC_TypeDefinitionIndex = 58162u;
#pragma pack(push, 1)
struct GHEFGEFEFHC {
    ::RPG::GameCore::TurnBasedAbilityComponent* MCLLALGABAB; // 0x0
    ::RPG::GameCore::ModifierBehaviorFlag FNPGDNFLMPC; // 0x8
    ::System::Int32 GMDBHJKEAEI; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHEFGEFEFHC) == 0x10, "GHEFGEFEFHC size mismatch");
static_assert(offsetof(GHEFGEFEFHC, MCLLALGABAB) == 0x0, "GHEFGEFEFHC.MCLLALGABAB offset mismatch");
static_assert(offsetof(GHEFGEFEFHC, FNPGDNFLMPC) == 0x8, "GHEFGEFEFHC.FNPGDNFLMPC offset mismatch");
static_assert(offsetof(GHEFGEFEFHC, GMDBHJKEAEI) == 0xC, "GHEFGEFEFHC.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
