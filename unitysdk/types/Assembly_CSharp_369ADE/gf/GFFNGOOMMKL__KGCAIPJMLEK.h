#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"

namespace offsets {
struct GFFNGOOMMKL__KGCAIPJMLEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80168u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x0u;
    static constexpr ::std::size_t kField_HOAHONFPAIA = 0x4u;
    static constexpr ::std::size_t kField_NFFAHOPKEOD = 0x8u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0xCu;
    static constexpr ::std::size_t kField_DHLLPOBKLIO = 0x10u;
    static constexpr ::std::size_t kField_LALKFADHJJL = 0x14u;
    static constexpr ::std::size_t kField_JNMPDJFFGCO = 0x18u;
    static constexpr ::std::size_t kField_DJEIMGGHMGM = 0x1Cu;
    static constexpr ::std::size_t kField_MNHEIEKHDAN = 0x20u;
    static constexpr ::std::size_t kField_AFNFLDNKCNP = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFFNGOOMMKL__KGCAIPJMLEK_TypeDefinitionIndex = 80168u;
#pragma pack(push, 1)
struct GFFNGOOMMKL__KGCAIPJMLEK {
    ::System::UInt32 MLDLOJJBIJD; // 0x0
    ::System::UInt32 HOAHONFPAIA; // 0x4
    ::System::UInt32 NFFAHOPKEOD; // 0x8
    ::System::UInt32 FFEPLIHOFLA; // 0xC
    ::System::Boolean DHLLPOBKLIO; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single LALKFADHJJL; // 0x14
    ::System::Single JNMPDJFFGCO; // 0x18
    ::System::UInt32 DJEIMGGHMGM; // 0x1C
    ::System::UInt32 MNHEIEKHDAN; // 0x20
    ::MHCOBFJNNJB AFNFLDNKCNP; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFFNGOOMMKL__KGCAIPJMLEK) == 0x60, "GFFNGOOMMKL__KGCAIPJMLEK size mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, MLDLOJJBIJD) == 0x0, "GFFNGOOMMKL__KGCAIPJMLEK.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, HOAHONFPAIA) == 0x4, "GFFNGOOMMKL__KGCAIPJMLEK.HOAHONFPAIA offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, NFFAHOPKEOD) == 0x8, "GFFNGOOMMKL__KGCAIPJMLEK.NFFAHOPKEOD offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, FFEPLIHOFLA) == 0xC, "GFFNGOOMMKL__KGCAIPJMLEK.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, DHLLPOBKLIO) == 0x10, "GFFNGOOMMKL__KGCAIPJMLEK.DHLLPOBKLIO offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, LALKFADHJJL) == 0x14, "GFFNGOOMMKL__KGCAIPJMLEK.LALKFADHJJL offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, JNMPDJFFGCO) == 0x18, "GFFNGOOMMKL__KGCAIPJMLEK.JNMPDJFFGCO offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, DJEIMGGHMGM) == 0x1C, "GFFNGOOMMKL__KGCAIPJMLEK.DJEIMGGHMGM offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, MNHEIEKHDAN) == 0x20, "GFFNGOOMMKL__KGCAIPJMLEK.MNHEIEKHDAN offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__KGCAIPJMLEK, AFNFLDNKCNP) == 0x24, "GFFNGOOMMKL__KGCAIPJMLEK.AFNFLDNKCNP offset mismatch");
UNITYSDK_DIAG_POP
