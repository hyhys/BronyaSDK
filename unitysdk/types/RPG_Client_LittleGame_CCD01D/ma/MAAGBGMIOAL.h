#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bl/BlockAutoRebornReason.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bp/BPPLDFJGNAP.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/el/ELFCADKHIEG.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ne/NEJGBHDJFIG.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pl/PlayerMuteInputReason.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pl/PlayerMuteSkillReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimGameplayMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPlayerResetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPlayerResetSweepDirection.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/oe/OEEKHELGHKF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace offsets {
struct MAAGBGMIOAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44995u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHDFKHIMEC = 0x0u;
    static constexpr ::std::size_t kField_PDKOBKPIBPN = 0x8u;
    static constexpr ::std::size_t kField_JCBLMHBGPHL = 0x10u;
    static constexpr ::std::size_t kField_KDJGGCDHNIA = 0x18u;
    static constexpr ::std::size_t kField_AAANNFDBOMK = 0x20u;
    static constexpr ::std::size_t kField_GFCIMINHAMP = 0x28u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x30u;
    static constexpr ::std::size_t kField_FOAIMPPILHN = 0x38u;
    static constexpr ::std::size_t kField_MEDGDOLKKCF = 0x3Cu;
    static constexpr ::std::size_t kField_JPGBNMIAIBK = 0x40u;
    static constexpr ::std::size_t kField_JKHBACLKBNK = 0x44u;
    static constexpr ::std::size_t kField_FLFAHKMPGLI = 0x45u;
    static constexpr ::std::size_t kField_DKGPOBFPNFP = 0x48u;
    static constexpr ::std::size_t kField_DPNENLKAGFL = 0x50u;
    static constexpr ::std::size_t kField_APFNJLIEMKM = 0x58u;
    static constexpr ::std::size_t kField_OKHOLBIIGJH = 0x5Cu;
    static constexpr ::std::size_t kField_LEKJJALGAEK = 0x60u;
    static constexpr ::std::size_t kField_AKJDGDAIMII = 0x68u;
    static constexpr ::std::size_t kField_IOACCFHDBMH = 0x70u;
    static constexpr ::std::size_t kField_MKFAKONKILE = 0x78u;
    static constexpr ::std::size_t kField_FIHNFDHJGFF = 0x80u;
    static constexpr ::std::size_t kField_GJALDMOMJIG = 0x88u;
    static constexpr ::std::size_t kField_JIAMNDFEIDP = 0x90u;
    static constexpr ::std::size_t kField_FFGJKJAAIOC = 0xA0u;
    static constexpr ::std::size_t kField_BDMAJKCCBIK = 0xB0u;
    static constexpr ::std::size_t kField_NKEFKONFKNK = 0xC0u;
    static constexpr ::std::size_t kField_IPGJEGAAAPB = 0xD0u;
    static constexpr ::std::size_t kField_LNIFFAONOPM = 0xE0u;
    static constexpr ::std::size_t kField_MNLFCOJAKLG = 0xF0u;
    static constexpr ::std::size_t kField_DABKPBKGNJE = 0x100u;
    static constexpr ::std::size_t kField_FKPKGNOKPLF = 0x110u;
    static constexpr ::std::size_t kField_BMIGFAAJMEL = 0x120u;
    static constexpr ::std::size_t kField_MMCPCPKALCB = 0x128u;
    static constexpr ::std::size_t kField_PPBNLEBBKIA = 0x138u;
    static constexpr ::std::size_t kField_DGEECKKDACO = 0x13Cu;
    static constexpr ::std::size_t kField_LFJCFELCEAJ = 0x140u;
    static constexpr ::std::size_t kField_NJJLCFIBLMK = 0x144u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x148u;
    static constexpr ::std::size_t kField_MDPGLEDOIEG = 0x14Cu;
    static constexpr ::std::size_t kField_PGKFGKELKDI = 0x150u;
    static constexpr ::std::size_t kField_DIEFMGHPCKP = 0x154u;
    static constexpr ::std::size_t kField_PKEOIFEIGJC = 0x158u;
    static constexpr ::std::size_t kField_HOGODEEOBKI = 0x160u;
    static constexpr ::std::size_t kField_CCKAPMKFNKC = 0x170u;
    static constexpr ::std::size_t kField_IJAJPGEJJCE = 0x174u;
    static constexpr ::std::size_t kField_MAEGOCFLNJB = 0x178u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAAGBGMIOAL_TypeDefinitionIndex = 44995u;
#pragma pack(push, 1)
struct MAAGBGMIOAL {
    ::RPG::GameCore::FiveDimGameConfig* DPHDFKHIMEC; // 0x0
    ::RPG::GameCore::LittleGameLevelConfig* PDKOBKPIBPN; // 0x8
    ::System::String* JCBLMHBGPHL; // 0x10
    ::RPG::GameCore::FiveDimBakedLevelConfig* KDJGGCDHNIA; // 0x18
    ::RPG::GameCore::FiveDimBakedPresetConfig* AAANNFDBOMK; // 0x20
    ::GLAKFODMCPH* GFCIMINHAMP; // 0x28
    ::LKDECPLANGK* GPKCGOLOJKC; // 0x30
    ::System::UInt32 FOAIMPPILHN; // 0x38
    ::System::UInt32 MEDGDOLKKCF; // 0x3C
    ::System::UInt32 JPGBNMIAIBK; // 0x40
    ::ELFCADKHIEG JKHBACLKBNK; // 0x44
    ::NEJGBHDJFIG FLFAHKMPGLI; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::BPPLDFJGNAP DKGPOBFPNFP; // 0x48
    ::RPG::GameCore::HoyoTagContainer* DPNENLKAGFL; // 0x50
    ::System::Boolean APFNJLIEMKM; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::RPG::GameCore::FiveDimGameplayMode OKHOLBIIGJH; // 0x5C
    ::HPNAKDOGIAD* LEKJJALGAEK; // 0x60
    ::Il2CppObject* AKJDGDAIMII; // 0x68
    ::Il2CppObject* IOACCFHDBMH; // 0x70
    ::System::Boolean MKFAKONKILE; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::BMAGFPDPEDN* FIHNFDHJGFF; // 0x80
    ::Il2CppObject* GJALDMOMJIG; // 0x88
    ::OEEKHELGHKF JIAMNDFEIDP; // 0x90
    ::OEEKHELGHKF FFGJKJAAIOC; // 0xA0
    ::OEEKHELGHKF BDMAJKCCBIK; // 0xB0
    ::OEEKHELGHKF NKEFKONFKNK; // 0xC0
    ::OEEKHELGHKF IPGJEGAAAPB; // 0xD0
    ::OEEKHELGHKF LNIFFAONOPM; // 0xE0
    ::OEEKHELGHKF MNLFCOJAKLG; // 0xF0
    ::OEEKHELGHKF DABKPBKGNJE; // 0x100
    ::OEEKHELGHKF FKPKGNOKPLF; // 0x110
    ::UnityEngine::Vector2 BMIGFAAJMEL; // 0x120
    ::OEEKHELGHKF MMCPCPKALCB; // 0x128
    ::RPG::GameCore::FiveDimPlayerResetMode PPBNLEBBKIA; // 0x138
    ::RPG::GameCore::FiveDimPlayerResetSweepDirection DGEECKKDACO; // 0x13C
    ::System::Single LFJCFELCEAJ; // 0x140
    ::System::Single NJJLCFIBLMK; // 0x144
    ::System::UInt32 ACCJKGEKHKP; // 0x148
    ::System::Int32 MDPGLEDOIEG; // 0x14C
    ::System::Single PGKFGKELKDI; // 0x150
    ::System::Boolean DIEFMGHPCKP; // 0x154
    ::std::uint8_t _pad_0x155[0x3];
    ::RPG::Client::LittleGame::FiveDim::BlockAutoRebornReason PKEOIFEIGJC; // 0x158
    ::std::uint8_t _pad_0x15C[0x4];
    ::OEEKHELGHKF HOGODEEOBKI; // 0x160
    ::RPG::Client::LittleGame::FiveDim::PlayerMuteInputReason CCKAPMKFNKC; // 0x170
    ::RPG::Client::LittleGame::FiveDim::PlayerMuteSkillReason IJAJPGEJJCE; // 0x174
    ::System::Boolean MAEGOCFLNJB; // 0x178
    ::std::uint8_t _tail_pad_0x179[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAAGBGMIOAL) == 0x180, "MAAGBGMIOAL size mismatch");
static_assert(offsetof(MAAGBGMIOAL, DPHDFKHIMEC) == 0x0, "MAAGBGMIOAL.DPHDFKHIMEC offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, PDKOBKPIBPN) == 0x8, "MAAGBGMIOAL.PDKOBKPIBPN offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, JCBLMHBGPHL) == 0x10, "MAAGBGMIOAL.JCBLMHBGPHL offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, KDJGGCDHNIA) == 0x18, "MAAGBGMIOAL.KDJGGCDHNIA offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, AAANNFDBOMK) == 0x20, "MAAGBGMIOAL.AAANNFDBOMK offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, GFCIMINHAMP) == 0x28, "MAAGBGMIOAL.GFCIMINHAMP offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, GPKCGOLOJKC) == 0x30, "MAAGBGMIOAL.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, FOAIMPPILHN) == 0x38, "MAAGBGMIOAL.FOAIMPPILHN offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, MEDGDOLKKCF) == 0x3C, "MAAGBGMIOAL.MEDGDOLKKCF offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, JPGBNMIAIBK) == 0x40, "MAAGBGMIOAL.JPGBNMIAIBK offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, JKHBACLKBNK) == 0x44, "MAAGBGMIOAL.JKHBACLKBNK offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, FLFAHKMPGLI) == 0x45, "MAAGBGMIOAL.FLFAHKMPGLI offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, DKGPOBFPNFP) == 0x48, "MAAGBGMIOAL.DKGPOBFPNFP offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, DPNENLKAGFL) == 0x50, "MAAGBGMIOAL.DPNENLKAGFL offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, APFNJLIEMKM) == 0x58, "MAAGBGMIOAL.APFNJLIEMKM offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, OKHOLBIIGJH) == 0x5C, "MAAGBGMIOAL.OKHOLBIIGJH offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, LEKJJALGAEK) == 0x60, "MAAGBGMIOAL.LEKJJALGAEK offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, AKJDGDAIMII) == 0x68, "MAAGBGMIOAL.AKJDGDAIMII offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, IOACCFHDBMH) == 0x70, "MAAGBGMIOAL.IOACCFHDBMH offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, MKFAKONKILE) == 0x78, "MAAGBGMIOAL.MKFAKONKILE offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, FIHNFDHJGFF) == 0x80, "MAAGBGMIOAL.FIHNFDHJGFF offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, GJALDMOMJIG) == 0x88, "MAAGBGMIOAL.GJALDMOMJIG offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, JIAMNDFEIDP) == 0x90, "MAAGBGMIOAL.JIAMNDFEIDP offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, FFGJKJAAIOC) == 0xA0, "MAAGBGMIOAL.FFGJKJAAIOC offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, BDMAJKCCBIK) == 0xB0, "MAAGBGMIOAL.BDMAJKCCBIK offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, NKEFKONFKNK) == 0xC0, "MAAGBGMIOAL.NKEFKONFKNK offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, IPGJEGAAAPB) == 0xD0, "MAAGBGMIOAL.IPGJEGAAAPB offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, LNIFFAONOPM) == 0xE0, "MAAGBGMIOAL.LNIFFAONOPM offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, MNLFCOJAKLG) == 0xF0, "MAAGBGMIOAL.MNLFCOJAKLG offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, DABKPBKGNJE) == 0x100, "MAAGBGMIOAL.DABKPBKGNJE offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, FKPKGNOKPLF) == 0x110, "MAAGBGMIOAL.FKPKGNOKPLF offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, BMIGFAAJMEL) == 0x120, "MAAGBGMIOAL.BMIGFAAJMEL offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, MMCPCPKALCB) == 0x128, "MAAGBGMIOAL.MMCPCPKALCB offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, PPBNLEBBKIA) == 0x138, "MAAGBGMIOAL.PPBNLEBBKIA offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, DGEECKKDACO) == 0x13C, "MAAGBGMIOAL.DGEECKKDACO offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, LFJCFELCEAJ) == 0x140, "MAAGBGMIOAL.LFJCFELCEAJ offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, NJJLCFIBLMK) == 0x144, "MAAGBGMIOAL.NJJLCFIBLMK offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, ACCJKGEKHKP) == 0x148, "MAAGBGMIOAL.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, MDPGLEDOIEG) == 0x14C, "MAAGBGMIOAL.MDPGLEDOIEG offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, PGKFGKELKDI) == 0x150, "MAAGBGMIOAL.PGKFGKELKDI offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, DIEFMGHPCKP) == 0x154, "MAAGBGMIOAL.DIEFMGHPCKP offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, PKEOIFEIGJC) == 0x158, "MAAGBGMIOAL.PKEOIFEIGJC offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, HOGODEEOBKI) == 0x160, "MAAGBGMIOAL.HOGODEEOBKI offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, CCKAPMKFNKC) == 0x170, "MAAGBGMIOAL.CCKAPMKFNKC offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, IJAJPGEJJCE) == 0x174, "MAAGBGMIOAL.IJAJPGEJJCE offset mismatch");
static_assert(offsetof(MAAGBGMIOAL, MAEGOCFLNJB) == 0x178, "MAAGBGMIOAL.MAEGOCFLNJB offset mismatch");
UNITYSDK_DIAG_POP
