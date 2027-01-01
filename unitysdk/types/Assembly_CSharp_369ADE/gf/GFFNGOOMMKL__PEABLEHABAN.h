#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"

namespace offsets {
struct GFFNGOOMMKL__PEABLEHABAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80167u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x0u;
    static constexpr ::std::size_t kField_HOAHONFPAIA = 0x4u;
    static constexpr ::std::size_t kField_JPBIPCKEIMG = 0x8u;
    static constexpr ::std::size_t kField_LALKFADHJJL = 0xCu;
    static constexpr ::std::size_t kField_JNMPDJFFGCO = 0x10u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x14u;
    static constexpr ::std::size_t kField_AFGIMKBPLFA = 0x18u;
    static constexpr ::std::size_t kField_AFNFLDNKCNP = 0x1Cu;
    static constexpr ::std::size_t kField_DIMFPCBNOCG = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFFNGOOMMKL__PEABLEHABAN_TypeDefinitionIndex = 80167u;
#pragma pack(push, 1)
struct GFFNGOOMMKL__PEABLEHABAN {
    ::System::UInt32 MLDLOJJBIJD; // 0x0
    ::System::UInt32 HOAHONFPAIA; // 0x4
    ::System::UInt32 JPBIPCKEIMG; // 0x8
    ::System::Single LALKFADHJJL; // 0xC
    ::System::Single JNMPDJFFGCO; // 0x10
    ::System::UInt32 MNAKIEOGPDK; // 0x14
    ::System::UInt32 AFGIMKBPLFA; // 0x18
    ::MHCOBFJNNJB AFNFLDNKCNP; // 0x1C
    ::Il2CppList<::GFFNGOOMMKL__JBOLCHDJEEC>* DIMFPCBNOCG; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFFNGOOMMKL__PEABLEHABAN) == 0x60, "GFFNGOOMMKL__PEABLEHABAN size mismatch");
static_assert(offsetof(GFFNGOOMMKL__PEABLEHABAN, MLDLOJJBIJD) == 0x0, "GFFNGOOMMKL__PEABLEHABAN.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__PEABLEHABAN, HOAHONFPAIA) == 0x4, "GFFNGOOMMKL__PEABLEHABAN.HOAHONFPAIA offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__PEABLEHABAN, JPBIPCKEIMG) == 0x8, "GFFNGOOMMKL__PEABLEHABAN.JPBIPCKEIMG offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__PEABLEHABAN, LALKFADHJJL) == 0xC, "GFFNGOOMMKL__PEABLEHABAN.LALKFADHJJL offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__PEABLEHABAN, JNMPDJFFGCO) == 0x10, "GFFNGOOMMKL__PEABLEHABAN.JNMPDJFFGCO offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__PEABLEHABAN, MNAKIEOGPDK) == 0x14, "GFFNGOOMMKL__PEABLEHABAN.MNAKIEOGPDK offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__PEABLEHABAN, AFGIMKBPLFA) == 0x18, "GFFNGOOMMKL__PEABLEHABAN.AFGIMKBPLFA offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__PEABLEHABAN, AFNFLDNKCNP) == 0x1C, "GFFNGOOMMKL__PEABLEHABAN.AFNFLDNKCNP offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__PEABLEHABAN, DIMFPCBNOCG) == 0x58, "GFFNGOOMMKL__PEABLEHABAN.DIMFPCBNOCG offset mismatch");
UNITYSDK_DIAG_POP
