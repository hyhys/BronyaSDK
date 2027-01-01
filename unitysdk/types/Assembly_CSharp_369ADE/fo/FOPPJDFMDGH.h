#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkillTargetCandidateState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace offsets {
struct FOPPJDFMDGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60053u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECCMPMOGIGN = 0x0u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x8u;
    static constexpr ::std::size_t kField_LHALPAOODDJ = 0x10u;
    static constexpr ::std::size_t kField_HLNDDMBAKKN = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOPPJDFMDGH_TypeDefinitionIndex = 60053u;
#pragma pack(push, 1)
struct FOPPJDFMDGH {
    ::RPG::GameCore::GameEntity* ECCMPMOGIGN; // 0x0
    ::RPG::GameCore::SkillTargetCandidateState MEPFOEEGBEA; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::Client::TextID LHALPAOODDJ; // 0x10
    ::System::String* HLNDDMBAKKN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOPPJDFMDGH) == 0x28, "FOPPJDFMDGH size mismatch");
static_assert(offsetof(FOPPJDFMDGH, ECCMPMOGIGN) == 0x0, "FOPPJDFMDGH.ECCMPMOGIGN offset mismatch");
static_assert(offsetof(FOPPJDFMDGH, MEPFOEEGBEA) == 0x8, "FOPPJDFMDGH.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(FOPPJDFMDGH, LHALPAOODDJ) == 0x10, "FOPPJDFMDGH.LHALPAOODDJ offset mismatch");
static_assert(offsetof(FOPPJDFMDGH, HLNDDMBAKKN) == 0x20, "FOPPJDFMDGH.HLNDDMBAKKN offset mismatch");
UNITYSDK_DIAG_POP
