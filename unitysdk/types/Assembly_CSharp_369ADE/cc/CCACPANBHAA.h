#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtSkillConditionMask.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

namespace offsets {
struct CCACPANBHAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56343u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGPNFJDEJCF = 0x0u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x8u;
    static constexpr ::std::size_t kField_MKGKHBCAFLL = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCACPANBHAA_TypeDefinitionIndex = 56343u;
#pragma pack(push, 1)
struct CCACPANBHAA {
    ::RPG::GameCore::RtSkillConditionMask CGPNFJDEJCF; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x8
    ::RPG::GameCore::IVec2 MKGKHBCAFLL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCACPANBHAA) == 0x18, "CCACPANBHAA size mismatch");
static_assert(offsetof(CCACPANBHAA, CGPNFJDEJCF) == 0x0, "CCACPANBHAA.CGPNFJDEJCF offset mismatch");
static_assert(offsetof(CCACPANBHAA, MCLLALGABAB) == 0x8, "CCACPANBHAA.MCLLALGABAB offset mismatch");
static_assert(offsetof(CCACPANBHAA, MKGKHBCAFLL) == 0x10, "CCACPANBHAA.MKGKHBCAFLL offset mismatch");
UNITYSDK_DIAG_POP
