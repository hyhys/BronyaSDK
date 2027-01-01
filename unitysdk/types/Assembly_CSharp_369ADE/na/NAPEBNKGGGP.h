#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageInvasionMonsterUIStyle.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace offsets {
struct NAPEBNKGGGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57440u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x0u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x8u;
    static constexpr ::std::size_t kField_PPDLJLBALGE = 0x10u;
    static constexpr ::std::size_t kField_DDPBJAPNLAL = 0x18u;
    static constexpr ::std::size_t kField_GGOKKGGEJAH = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAPEBNKGGGP_TypeDefinitionIndex = 57440u;
#pragma pack(push, 1)
struct NAPEBNKGGGP {
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x0
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x8
    ::RPG::GameCore::StageInvasionMonsterUIStyle PPDLJLBALGE; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID DDPBJAPNLAL; // 0x18
    ::RPG::Client::TextID GGOKKGGEJAH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAPEBNKGGGP) == 0x38, "NAPEBNKGGGP size mismatch");
static_assert(offsetof(NAPEBNKGGGP, BBMMBAKDJBC) == 0x0, "NAPEBNKGGGP.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(NAPEBNKGGGP, PBLPLDJKPEI) == 0x8, "NAPEBNKGGGP.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(NAPEBNKGGGP, PPDLJLBALGE) == 0x10, "NAPEBNKGGGP.PPDLJLBALGE offset mismatch");
static_assert(offsetof(NAPEBNKGGGP, DDPBJAPNLAL) == 0x18, "NAPEBNKGGGP.DDPBJAPNLAL offset mismatch");
static_assert(offsetof(NAPEBNKGGGP, GGOKKGGEJAH) == 0x28, "NAPEBNKGGGP.GGOKKGGEJAH offset mismatch");
UNITYSDK_DIAG_POP
