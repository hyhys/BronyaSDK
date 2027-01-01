#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimLeverSwitchState.h"

namespace offsets {
struct OEIFBAOFJPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45101u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x0u;
    static constexpr ::std::size_t kField_LNGMMHPDPOJ = 0x4u;
    static constexpr ::std::size_t kField_GOIMNEJLBAI = 0x8u;
    static constexpr ::std::size_t kField_OIELDPPGIPM = 0xCu;
    static constexpr ::std::size_t kField_LOPPEGGELBJ = 0x10u;
    static constexpr ::std::size_t kField_CDLPMHAHLNB = 0x18u;
    static constexpr ::std::size_t kField_EIOOOHGFNEK = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEIFBAOFJPM_TypeDefinitionIndex = 45101u;
#pragma pack(push, 1)
struct OEIFBAOFJPM {
    ::System::Boolean NOOJOFHAIAA; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::GameCore::FiveDimLeverSwitchState LNGMMHPDPOJ; // 0x4
    ::System::Int32 GOIMNEJLBAI; // 0x8
    ::System::Int32 OIELDPPGIPM; // 0xC
    ::System::String* LOPPEGGELBJ; // 0x10
    ::Il2CppObject* CDLPMHAHLNB; // 0x18
    ::Il2CppObject* EIOOOHGFNEK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEIFBAOFJPM) == 0x28, "OEIFBAOFJPM size mismatch");
static_assert(offsetof(OEIFBAOFJPM, NOOJOFHAIAA) == 0x0, "OEIFBAOFJPM.NOOJOFHAIAA offset mismatch");
static_assert(offsetof(OEIFBAOFJPM, LNGMMHPDPOJ) == 0x4, "OEIFBAOFJPM.LNGMMHPDPOJ offset mismatch");
static_assert(offsetof(OEIFBAOFJPM, GOIMNEJLBAI) == 0x8, "OEIFBAOFJPM.GOIMNEJLBAI offset mismatch");
static_assert(offsetof(OEIFBAOFJPM, OIELDPPGIPM) == 0xC, "OEIFBAOFJPM.OIELDPPGIPM offset mismatch");
static_assert(offsetof(OEIFBAOFJPM, LOPPEGGELBJ) == 0x10, "OEIFBAOFJPM.LOPPEGGELBJ offset mismatch");
static_assert(offsetof(OEIFBAOFJPM, CDLPMHAHLNB) == 0x18, "OEIFBAOFJPM.CDLPMHAHLNB offset mismatch");
static_assert(offsetof(OEIFBAOFJPM, EIOOOHGFNEK) == 0x20, "OEIFBAOFJPM.EIOOOHGFNEK offset mismatch");
UNITYSDK_DIAG_POP
