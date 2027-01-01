#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LNOGLCJCKEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81392u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNPBONPEHKL = 0x0u;
    static constexpr ::std::size_t kField_PIHEGKIDGLA = 0x1u;
    static constexpr ::std::size_t kField_LLFOGEDHJFK = 0x2u;
    static constexpr ::std::size_t kField_MFCFNJBJCKI = 0x3u;
    static constexpr ::std::size_t kField_MIFFPHBENFK = 0x4u;
    static constexpr ::std::size_t kField_FBLAHINNJKA = 0x8u;
    static constexpr ::std::size_t kField_GAMLACMPMHL = 0x10u;
    static constexpr ::std::size_t kField_AHFCLOPPOND = 0x18u;
    static constexpr ::std::size_t kField_DLLPBBGKPHC = 0x20u;
    static constexpr ::std::size_t kField_FGMPMHLJFKL = 0x28u;
    static constexpr ::std::size_t kField_FNCOFGIDMIE = 0x30u;
    static constexpr ::std::size_t kField_NJAFGBJKBJG = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNOGLCJCKEI_TypeDefinitionIndex = 81392u;
#pragma pack(push, 1)
struct LNOGLCJCKEI {
    ::System::Boolean LNPBONPEHKL; // 0x0
    ::System::Boolean PIHEGKIDGLA; // 0x1
    ::System::Boolean LLFOGEDHJFK; // 0x2
    ::System::Boolean MFCFNJBJCKI; // 0x3
    ::System::Boolean MIFFPHBENFK; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::std::uint8_t FBLAHINNJKA[0x8]; // 0x8 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t GAMLACMPMHL[0x8]; // 0x10 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t AHFCLOPPOND[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t DLLPBBGKPHC[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t FGMPMHLJFKL[0x8]; // 0x28 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t FNCOFGIDMIE[0x8]; // 0x30 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t NJAFGBJKBJG[0x8]; // 0x38 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNOGLCJCKEI) == 0x40, "LNOGLCJCKEI size mismatch");
static_assert(offsetof(LNOGLCJCKEI, LNPBONPEHKL) == 0x0, "LNOGLCJCKEI.LNPBONPEHKL offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, PIHEGKIDGLA) == 0x1, "LNOGLCJCKEI.PIHEGKIDGLA offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, LLFOGEDHJFK) == 0x2, "LNOGLCJCKEI.LLFOGEDHJFK offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, MFCFNJBJCKI) == 0x3, "LNOGLCJCKEI.MFCFNJBJCKI offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, MIFFPHBENFK) == 0x4, "LNOGLCJCKEI.MIFFPHBENFK offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, FBLAHINNJKA) == 0x8, "LNOGLCJCKEI.FBLAHINNJKA offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, GAMLACMPMHL) == 0x10, "LNOGLCJCKEI.GAMLACMPMHL offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, AHFCLOPPOND) == 0x18, "LNOGLCJCKEI.AHFCLOPPOND offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, DLLPBBGKPHC) == 0x20, "LNOGLCJCKEI.DLLPBBGKPHC offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, FGMPMHLJFKL) == 0x28, "LNOGLCJCKEI.FGMPMHLJFKL offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, FNCOFGIDMIE) == 0x30, "LNOGLCJCKEI.FNCOFGIDMIE offset mismatch");
static_assert(offsetof(LNOGLCJCKEI, NJAFGBJKBJG) == 0x38, "LNOGLCJCKEI.NJAFGBJKBJG offset mismatch");
UNITYSDK_DIAG_POP
