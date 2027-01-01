#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PIDCMKAIGME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61672u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x0u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x8u;
    static constexpr ::std::size_t kField_FEBKPBMKMKH = 0xCu;
    static constexpr ::std::size_t kField_EKJCJIDINDA = 0xDu;
    static constexpr ::std::size_t kField_PGEIICDEANK = 0xEu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x10u;
    static constexpr ::std::size_t kField_BFPEKOGAALP = 0x14u;
    static constexpr ::std::size_t kField_MPLADBKEPNC = 0x18u;
    static constexpr ::std::size_t kField_OECIKCPBBOE = 0x1Cu;
    static constexpr ::std::size_t kField_PPLLGDILJON = 0x20u;
    static constexpr ::std::size_t kField_IMDKEPELHJH = 0x24u;
    static constexpr ::std::size_t kField_GILMIAPBBGL = 0x28u;
    static constexpr ::std::size_t kField_FIABOIJAOMH = 0x30u;
    static constexpr ::std::size_t kField_NHFINDLKKIK = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIDCMKAIGME_TypeDefinitionIndex = 61672u;
#pragma pack(push, 1)
struct PIDCMKAIGME {
    ::System::String* BFLIFKBEOPJ; // 0x0
    ::System::Int32 GMDBHJKEAEI; // 0x8
    ::System::Boolean FEBKPBMKMKH; // 0xC
    ::System::Boolean EKJCJIDINDA; // 0xD
    ::System::Boolean PGEIICDEANK; // 0xE
    ::std::uint8_t _pad_0xF[0x1];
    ::System::Single IEHPFADHJFD; // 0x10
    ::System::Single BFPEKOGAALP; // 0x14
    ::System::Single MPLADBKEPNC; // 0x18
    ::System::Single OECIKCPBBOE; // 0x1C
    ::System::Single PPLLGDILJON; // 0x20
    ::System::Single IMDKEPELHJH; // 0x24
    ::UnityEngine::AnimationCurve* GILMIAPBBGL; // 0x28
    ::UnityEngine::AnimationCurve* FIABOIJAOMH; // 0x30
    ::UnityEngine::AnimationCurve* NHFINDLKKIK; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIDCMKAIGME) == 0x40, "PIDCMKAIGME size mismatch");
static_assert(offsetof(PIDCMKAIGME, BFLIFKBEOPJ) == 0x0, "PIDCMKAIGME.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(PIDCMKAIGME, GMDBHJKEAEI) == 0x8, "PIDCMKAIGME.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(PIDCMKAIGME, FEBKPBMKMKH) == 0xC, "PIDCMKAIGME.FEBKPBMKMKH offset mismatch");
static_assert(offsetof(PIDCMKAIGME, EKJCJIDINDA) == 0xD, "PIDCMKAIGME.EKJCJIDINDA offset mismatch");
static_assert(offsetof(PIDCMKAIGME, PGEIICDEANK) == 0xE, "PIDCMKAIGME.PGEIICDEANK offset mismatch");
static_assert(offsetof(PIDCMKAIGME, IEHPFADHJFD) == 0x10, "PIDCMKAIGME.IEHPFADHJFD offset mismatch");
static_assert(offsetof(PIDCMKAIGME, BFPEKOGAALP) == 0x14, "PIDCMKAIGME.BFPEKOGAALP offset mismatch");
static_assert(offsetof(PIDCMKAIGME, MPLADBKEPNC) == 0x18, "PIDCMKAIGME.MPLADBKEPNC offset mismatch");
static_assert(offsetof(PIDCMKAIGME, OECIKCPBBOE) == 0x1C, "PIDCMKAIGME.OECIKCPBBOE offset mismatch");
static_assert(offsetof(PIDCMKAIGME, PPLLGDILJON) == 0x20, "PIDCMKAIGME.PPLLGDILJON offset mismatch");
static_assert(offsetof(PIDCMKAIGME, IMDKEPELHJH) == 0x24, "PIDCMKAIGME.IMDKEPELHJH offset mismatch");
static_assert(offsetof(PIDCMKAIGME, GILMIAPBBGL) == 0x28, "PIDCMKAIGME.GILMIAPBBGL offset mismatch");
static_assert(offsetof(PIDCMKAIGME, FIABOIJAOMH) == 0x30, "PIDCMKAIGME.FIABOIJAOMH offset mismatch");
static_assert(offsetof(PIDCMKAIGME, NHFINDLKKIK) == 0x38, "PIDCMKAIGME.NHFINDLKKIK offset mismatch");
UNITYSDK_DIAG_POP
