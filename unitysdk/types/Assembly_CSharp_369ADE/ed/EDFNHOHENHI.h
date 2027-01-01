#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

namespace offsets {
struct EDFNHOHENHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56565u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNDHDEOILCK = 0x0u;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x8u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0xCu;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x10u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x14u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x18u;
    static constexpr ::std::size_t kField_GOOAMHHLHPJ = 0x30u;
    static constexpr ::std::size_t kField_EPFPKBLIIOI = 0x38u;
    static constexpr ::std::size_t kField_DCLGGMAEMAO = 0x40u;
    static constexpr ::std::size_t kField_HLAJIFFAOMC = 0x48u;
    static constexpr ::std::size_t kField_LPHOBAAADNK = 0x50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDFNHOHENHI_TypeDefinitionIndex = 56565u;
#pragma pack(push, 1)
struct EDFNHOHENHI {
    ::RPG::GameCore::GameEntity* FNDHDEOILCK; // 0x0
    ::System::UInt32 JIDLKIHJLFL; // 0x8
    ::System::UInt32 AAGKEBFHLMC; // 0xC
    ::System::UInt32 GBJLLAJJEOL; // 0x10
    ::RPG::GameCore::TeamType BEGKIKOGEOD; // 0x14
    ::RPG::GameCore::FixVec3 PECPBEOHOJC; // 0x18
    ::RPG::GameCore::IVec2 GOOAMHHLHPJ; // 0x30
    ::RPG::GameCore::FixPoint EPFPKBLIIOI; // 0x38
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* DCLGGMAEMAO; // 0x40
    ::AENGOKAEEOA* HLAJIFFAOMC; // 0x48
    ::ANGGDDJJBKO* LPHOBAAADNK; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDFNHOHENHI) == 0x58, "EDFNHOHENHI size mismatch");
static_assert(offsetof(EDFNHOHENHI, FNDHDEOILCK) == 0x0, "EDFNHOHENHI.FNDHDEOILCK offset mismatch");
static_assert(offsetof(EDFNHOHENHI, JIDLKIHJLFL) == 0x8, "EDFNHOHENHI.JIDLKIHJLFL offset mismatch");
static_assert(offsetof(EDFNHOHENHI, AAGKEBFHLMC) == 0xC, "EDFNHOHENHI.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(EDFNHOHENHI, GBJLLAJJEOL) == 0x10, "EDFNHOHENHI.GBJLLAJJEOL offset mismatch");
static_assert(offsetof(EDFNHOHENHI, BEGKIKOGEOD) == 0x14, "EDFNHOHENHI.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(EDFNHOHENHI, PECPBEOHOJC) == 0x18, "EDFNHOHENHI.PECPBEOHOJC offset mismatch");
static_assert(offsetof(EDFNHOHENHI, GOOAMHHLHPJ) == 0x30, "EDFNHOHENHI.GOOAMHHLHPJ offset mismatch");
static_assert(offsetof(EDFNHOHENHI, EPFPKBLIIOI) == 0x38, "EDFNHOHENHI.EPFPKBLIIOI offset mismatch");
static_assert(offsetof(EDFNHOHENHI, DCLGGMAEMAO) == 0x40, "EDFNHOHENHI.DCLGGMAEMAO offset mismatch");
static_assert(offsetof(EDFNHOHENHI, HLAJIFFAOMC) == 0x48, "EDFNHOHENHI.HLAJIFFAOMC offset mismatch");
static_assert(offsetof(EDFNHOHENHI, LPHOBAAADNK) == 0x50, "EDFNHOHENHI.LPHOBAAADNK offset mismatch");
UNITYSDK_DIAG_POP
