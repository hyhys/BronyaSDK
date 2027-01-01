#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ABLJFELHPOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45130u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x0u;
    static constexpr ::std::size_t kField_ELHHPCPHDJB = 0x4u;
    static constexpr ::std::size_t kField_AOBPFKNFOME = 0x8u;
    static constexpr ::std::size_t kField_NLFCOOHNEEE = 0xCu;
    static constexpr ::std::size_t kField_PCAFEMAMIFH = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABLJFELHPOE_TypeDefinitionIndex = 45130u;
#pragma pack(push, 1)
struct ABLJFELHPOE {
    ::System::Int32 MNMHMECGDAK; // 0x0
    ::System::Boolean ELHHPCPHDJB; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::System::Single AOBPFKNFOME; // 0x8
    ::System::Boolean NLFCOOHNEEE; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam* PCAFEMAMIFH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABLJFELHPOE) == 0x18, "ABLJFELHPOE size mismatch");
static_assert(offsetof(ABLJFELHPOE, MNMHMECGDAK) == 0x0, "ABLJFELHPOE.MNMHMECGDAK offset mismatch");
static_assert(offsetof(ABLJFELHPOE, ELHHPCPHDJB) == 0x4, "ABLJFELHPOE.ELHHPCPHDJB offset mismatch");
static_assert(offsetof(ABLJFELHPOE, AOBPFKNFOME) == 0x8, "ABLJFELHPOE.AOBPFKNFOME offset mismatch");
static_assert(offsetof(ABLJFELHPOE, NLFCOOHNEEE) == 0xC, "ABLJFELHPOE.NLFCOOHNEEE offset mismatch");
static_assert(offsetof(ABLJFELHPOE, PCAFEMAMIFH) == 0x10, "ABLJFELHPOE.PCAFEMAMIFH offset mismatch");
UNITYSDK_DIAG_POP
