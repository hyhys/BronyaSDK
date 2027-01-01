#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPDOEEEPCDF__IGLINFNKMJM.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"

namespace offsets {
struct JPDOEEEPCDF__MAAIDMOKMOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80158u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x0u;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x4u;
    static constexpr ::std::size_t kField_HOAHONFPAIA = 0x8u;
    static constexpr ::std::size_t kField_LPEHHMHPCMG = 0xCu;
    static constexpr ::std::size_t kField_DAMMCEDOILF = 0x10u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x18u;
    static constexpr ::std::size_t kField_LALKFADHJJL = 0x1Cu;
    static constexpr ::std::size_t kField_BGMCJMOKBCD = 0x20u;
    static constexpr ::std::size_t kField_MCPDDFCFKAN = 0x34u;
    static constexpr ::std::size_t kField_AFNFLDNKCNP = 0x48u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPDOEEEPCDF__MAAIDMOKMOL_TypeDefinitionIndex = 80158u;
#pragma pack(push, 1)
struct JPDOEEEPCDF__MAAIDMOKMOL {
    ::System::UInt32 MLDLOJJBIJD; // 0x0
    ::System::UInt32 FCGFFAJIBKA; // 0x4
    ::System::UInt32 HOAHONFPAIA; // 0x8
    ::System::UInt32 LPEHHMHPCMG; // 0xC
    ::Il2CppList<::System::UInt32>* DAMMCEDOILF; // 0x10
    ::System::UInt32 FFEPLIHOFLA; // 0x18
    ::System::Single LALKFADHJJL; // 0x1C
    ::JPDOEEEPCDF__IGLINFNKMJM BGMCJMOKBCD; // 0x20
    ::JPDOEEEPCDF__IGLINFNKMJM MCPDDFCFKAN; // 0x34
    ::MHCOBFJNNJB AFNFLDNKCNP; // 0x48
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPDOEEEPCDF__MAAIDMOKMOL) == 0x88, "JPDOEEEPCDF__MAAIDMOKMOL size mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, MLDLOJJBIJD) == 0x0, "JPDOEEEPCDF__MAAIDMOKMOL.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, FCGFFAJIBKA) == 0x4, "JPDOEEEPCDF__MAAIDMOKMOL.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, HOAHONFPAIA) == 0x8, "JPDOEEEPCDF__MAAIDMOKMOL.HOAHONFPAIA offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, LPEHHMHPCMG) == 0xC, "JPDOEEEPCDF__MAAIDMOKMOL.LPEHHMHPCMG offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, DAMMCEDOILF) == 0x10, "JPDOEEEPCDF__MAAIDMOKMOL.DAMMCEDOILF offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, FFEPLIHOFLA) == 0x18, "JPDOEEEPCDF__MAAIDMOKMOL.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, LALKFADHJJL) == 0x1C, "JPDOEEEPCDF__MAAIDMOKMOL.LALKFADHJJL offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, BGMCJMOKBCD) == 0x20, "JPDOEEEPCDF__MAAIDMOKMOL.BGMCJMOKBCD offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, MCPDDFCFKAN) == 0x34, "JPDOEEEPCDF__MAAIDMOKMOL.MCPDDFCFKAN offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__MAAIDMOKMOL, AFNFLDNKCNP) == 0x48, "JPDOEEEPCDF__MAAIDMOKMOL.AFNFLDNKCNP offset mismatch");
UNITYSDK_DIAG_POP
