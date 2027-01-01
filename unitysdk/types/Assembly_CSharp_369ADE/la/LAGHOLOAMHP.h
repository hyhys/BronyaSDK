#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvancedFollowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct LAGHOLOAMHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55832u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKIBGPFEFGC = 0x0u;
    static constexpr ::std::size_t kField_KIAOEIBHLPC = 0x8u;
    static constexpr ::std::size_t kField_KODPONEOLPM = 0x10u;
    static constexpr ::std::size_t kField_CNLICOPBIEH = 0x14u;
    static constexpr ::std::size_t kField_KLFMIFKODBA = 0x18u;
    static constexpr ::std::size_t kField_GCNGBJHLFOP = 0x1Cu;
    static constexpr ::std::size_t kField_ACBKFMGENNH = 0x20u;
    static constexpr ::std::size_t kField_GGKDDBBFLKI = 0x24u;
    static constexpr ::std::size_t kField_MFILKKHFGOF = 0x28u;
    static constexpr ::std::size_t kField_ANEHPPKFBJH = 0x30u;
    static constexpr ::std::size_t kField_ENCAOMKPBCK = 0x34u;
    static constexpr ::std::size_t kField_FKFLBHBKDPE = 0x38u;
    static constexpr ::std::size_t kField_LKAGJFKPGIO = 0x3Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAGHOLOAMHP_TypeDefinitionIndex = 55832u;
#pragma pack(push, 1)
struct LAGHOLOAMHP {
    ::RPG::GameCore::AdvancedFollowType NKIBGPFEFGC; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::System::Int32>* KIAOEIBHLPC; // 0x8
    ::System::Single KODPONEOLPM; // 0x10
    ::System::Single CNLICOPBIEH; // 0x14
    ::System::Single KLFMIFKODBA; // 0x18
    ::System::Single GCNGBJHLFOP; // 0x1C
    ::System::Single ACBKFMGENNH; // 0x20
    ::System::Boolean GGKDDBBFLKI; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::MVector2 MFILKKHFGOF; // 0x28
    ::System::Single ANEHPPKFBJH; // 0x30
    ::System::Single ENCAOMKPBCK; // 0x34
    ::System::Single FKFLBHBKDPE; // 0x38
    ::System::Single LKAGJFKPGIO; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAGHOLOAMHP) == 0x40, "LAGHOLOAMHP size mismatch");
static_assert(offsetof(LAGHOLOAMHP, NKIBGPFEFGC) == 0x0, "LAGHOLOAMHP.NKIBGPFEFGC offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, KIAOEIBHLPC) == 0x8, "LAGHOLOAMHP.KIAOEIBHLPC offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, KODPONEOLPM) == 0x10, "LAGHOLOAMHP.KODPONEOLPM offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, CNLICOPBIEH) == 0x14, "LAGHOLOAMHP.CNLICOPBIEH offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, KLFMIFKODBA) == 0x18, "LAGHOLOAMHP.KLFMIFKODBA offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, GCNGBJHLFOP) == 0x1C, "LAGHOLOAMHP.GCNGBJHLFOP offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, ACBKFMGENNH) == 0x20, "LAGHOLOAMHP.ACBKFMGENNH offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, GGKDDBBFLKI) == 0x24, "LAGHOLOAMHP.GGKDDBBFLKI offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, MFILKKHFGOF) == 0x28, "LAGHOLOAMHP.MFILKKHFGOF offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, ANEHPPKFBJH) == 0x30, "LAGHOLOAMHP.ANEHPPKFBJH offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, ENCAOMKPBCK) == 0x34, "LAGHOLOAMHP.ENCAOMKPBCK offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, FKFLBHBKDPE) == 0x38, "LAGHOLOAMHP.FKFLBHBKDPE offset mismatch");
static_assert(offsetof(LAGHOLOAMHP, LKAGJFKPGIO) == 0x3C, "LAGHOLOAMHP.LKAGJFKPGIO offset mismatch");
UNITYSDK_DIAG_POP
