#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JDICAPPIHDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45024u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKCGLOIAPAH = 0x0u;
    static constexpr ::std::size_t kField_JEHPFFOAOKF = 0x4u;
    static constexpr ::std::size_t kField_AJHEOLONGGC = 0x8u;
    static constexpr ::std::size_t kField_GELMIDGINGJ = 0xCu;
    static constexpr ::std::size_t kField_KPDIIKFHPIN = 0x10u;
    static constexpr ::std::size_t kField_PIJBKAEGFHC = 0x14u;
    static constexpr ::std::size_t kField_LENHOHBLDMK = 0x18u;
    static constexpr ::std::size_t kField_FKHOFJPKKPD = 0x1Cu;
    static constexpr ::std::size_t kField_MGAMDNMCMMA = 0x20u;
    static constexpr ::std::size_t kField_AMBKCAEJKMJ = 0x21u;
    static constexpr ::std::size_t kField_OJCGODCHLGC = 0x22u;
    static constexpr ::std::size_t kField_AANFLIGPILD = 0x23u;
    static constexpr ::std::size_t kField_BCPKEHAFHOD = 0x28u;
    static constexpr ::std::size_t kField_EBNJNEFAGBI = 0x30u;
    static constexpr ::std::size_t kField_LPGBHJJJKNC = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDICAPPIHDG_TypeDefinitionIndex = 45024u;
#pragma pack(push, 1)
struct JDICAPPIHDG {
    ::System::Int32 DKCGLOIAPAH; // 0x0
    ::System::Single JEHPFFOAOKF; // 0x4
    ::System::Single AJHEOLONGGC; // 0x8
    ::System::Single GELMIDGINGJ; // 0xC
    ::System::Single KPDIIKFHPIN; // 0x10
    ::System::Single PIJBKAEGFHC; // 0x14
    ::System::Boolean LENHOHBLDMK; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single FKHOFJPKKPD; // 0x1C
    ::System::Boolean MGAMDNMCMMA; // 0x20
    ::System::Boolean AMBKCAEJKMJ; // 0x21
    ::System::Boolean OJCGODCHLGC; // 0x22
    ::System::Boolean AANFLIGPILD; // 0x23
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Action* BCPKEHAFHOD; // 0x28
    ::System::Action* EBNJNEFAGBI; // 0x30
    ::System::Action* LPGBHJJJKNC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDICAPPIHDG) == 0x40, "JDICAPPIHDG size mismatch");
static_assert(offsetof(JDICAPPIHDG, DKCGLOIAPAH) == 0x0, "JDICAPPIHDG.DKCGLOIAPAH offset mismatch");
static_assert(offsetof(JDICAPPIHDG, JEHPFFOAOKF) == 0x4, "JDICAPPIHDG.JEHPFFOAOKF offset mismatch");
static_assert(offsetof(JDICAPPIHDG, AJHEOLONGGC) == 0x8, "JDICAPPIHDG.AJHEOLONGGC offset mismatch");
static_assert(offsetof(JDICAPPIHDG, GELMIDGINGJ) == 0xC, "JDICAPPIHDG.GELMIDGINGJ offset mismatch");
static_assert(offsetof(JDICAPPIHDG, KPDIIKFHPIN) == 0x10, "JDICAPPIHDG.KPDIIKFHPIN offset mismatch");
static_assert(offsetof(JDICAPPIHDG, PIJBKAEGFHC) == 0x14, "JDICAPPIHDG.PIJBKAEGFHC offset mismatch");
static_assert(offsetof(JDICAPPIHDG, LENHOHBLDMK) == 0x18, "JDICAPPIHDG.LENHOHBLDMK offset mismatch");
static_assert(offsetof(JDICAPPIHDG, FKHOFJPKKPD) == 0x1C, "JDICAPPIHDG.FKHOFJPKKPD offset mismatch");
static_assert(offsetof(JDICAPPIHDG, MGAMDNMCMMA) == 0x20, "JDICAPPIHDG.MGAMDNMCMMA offset mismatch");
static_assert(offsetof(JDICAPPIHDG, AMBKCAEJKMJ) == 0x21, "JDICAPPIHDG.AMBKCAEJKMJ offset mismatch");
static_assert(offsetof(JDICAPPIHDG, OJCGODCHLGC) == 0x22, "JDICAPPIHDG.OJCGODCHLGC offset mismatch");
static_assert(offsetof(JDICAPPIHDG, AANFLIGPILD) == 0x23, "JDICAPPIHDG.AANFLIGPILD offset mismatch");
static_assert(offsetof(JDICAPPIHDG, BCPKEHAFHOD) == 0x28, "JDICAPPIHDG.BCPKEHAFHOD offset mismatch");
static_assert(offsetof(JDICAPPIHDG, EBNJNEFAGBI) == 0x30, "JDICAPPIHDG.EBNJNEFAGBI offset mismatch");
static_assert(offsetof(JDICAPPIHDG, LPGBHJJJKNC) == 0x38, "JDICAPPIHDG.LPGBHJJJKNC offset mismatch");
UNITYSDK_DIAG_POP
