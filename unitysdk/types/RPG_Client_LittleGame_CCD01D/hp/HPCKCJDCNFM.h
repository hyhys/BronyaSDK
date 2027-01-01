#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Entity.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameCharacterMovementConfig.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameCharacterVisionConfig.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelCell.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelCellDrop.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelCellSaver.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelCellTrigger.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelGroup.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define HPCKCJDCNFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2F120)
#define HPCKCJDCNFM_AHFMMPIIDGK_OFFSET UNITYSDK_OFFSET(0x1EB2B8B0)
#define HPCKCJDCNFM_IHDAOMGELDE_OFFSET UNITYSDK_OFFSET(0x1EB2B960)
#define HPCKCJDCNFM_KHAPJAEPLNP_OFFSET UNITYSDK_OFFSET(0x1EB2B9C0)
#define HPCKCJDCNFM_BHOBBEBMNJB_OFFSET UNITYSDK_OFFSET(0x1EB2BB20)
#define HPCKCJDCNFM_NDOGDDANMIE_OFFSET UNITYSDK_OFFSET(0x1EB2BC80)
#define HPCKCJDCNFM_LJLNLPMKIBN_OFFSET UNITYSDK_OFFSET(0x1EB2BCD0)
#define HPCKCJDCNFM_NCLEJAPGOLP_OFFSET UNITYSDK_OFFSET(0x1EB2BD80)
#define HPCKCJDCNFM_JGMMIICLCGD_OFFSET UNITYSDK_OFFSET(0x1EB2BDF0)
#define HPCKCJDCNFM_IHMNJECCJLA_OFFSET UNITYSDK_OFFSET(0x1EB2C010)
#define HPCKCJDCNFM_MJJNKKMEMPA_OFFSET UNITYSDK_OFFSET(0x1EB2C230)
#define HPCKCJDCNFM_EODELBIPJBG_OFFSET UNITYSDK_OFFSET(0x1EB2C280)
#define HPCKCJDCNFM_DBANLIBDNMC_OFFSET UNITYSDK_OFFSET(0x1EB2C330)
#define HPCKCJDCNFM_EAIKJJAOIMM_OFFSET UNITYSDK_OFFSET(0x1EB2C390)
#define HPCKCJDCNFM_IODCDIHFEPD_OFFSET UNITYSDK_OFFSET(0x1EB2C480)
#define HPCKCJDCNFM_CGBBKHODECM_OFFSET UNITYSDK_OFFSET(0x1EB2C570)
#define HPCKCJDCNFM_DGIKNEHDGLJ_OFFSET UNITYSDK_OFFSET(0x1EB2C5C0)
#define HPCKCJDCNFM_HEHKIGELCCA_OFFSET UNITYSDK_OFFSET(0x1EB2C670)
#define HPCKCJDCNFM_JIDEBOLDHGK_OFFSET UNITYSDK_OFFSET(0x1EB2C6D0)
#define HPCKCJDCNFM_IHBNGLFFCCA_OFFSET UNITYSDK_OFFSET(0x1EB2C840)
#define HPCKCJDCNFM_ENEPDALJEFA_OFFSET UNITYSDK_OFFSET(0x1EB2C9B0)
#define HPCKCJDCNFM_CFDBPGHKKFM_OFFSET UNITYSDK_OFFSET(0x1EB2CA00)
#define HPCKCJDCNFM_LGGAMMCFPKG_OFFSET UNITYSDK_OFFSET(0x1EB2CAB0)
#define HPCKCJDCNFM_MKINBEDJMAO_OFFSET UNITYSDK_OFFSET(0x1EB2CB20)
#define HPCKCJDCNFM_NICJFFPEFGB_OFFSET UNITYSDK_OFFSET(0x1EB2CC60)
#define HPCKCJDCNFM_HPALLCGFEAB_OFFSET UNITYSDK_OFFSET(0x1EB2CDA0)
#define HPCKCJDCNFM_LCGCFFHGGNC_OFFSET UNITYSDK_OFFSET(0x1EB2CDF0)
#define HPCKCJDCNFM_AIFKBKMCKEM_OFFSET UNITYSDK_OFFSET(0x1EB2CEA0)
#define HPCKCJDCNFM_PFMBDOPPHLB_OFFSET UNITYSDK_OFFSET(0x1EB2CF00)
#define HPCKCJDCNFM_FPCJBKKNCGM_OFFSET UNITYSDK_OFFSET(0x1EB2D110)
#define HPCKCJDCNFM_HOPDFKDPLDM_OFFSET UNITYSDK_OFFSET(0x1EB2D320)
#define HPCKCJDCNFM_EIEMBHPCMLE_OFFSET UNITYSDK_OFFSET(0x1EB2D370)
#define HPCKCJDCNFM_LJJCJLAEPEJ_OFFSET UNITYSDK_OFFSET(0x1EB2D420)
#define HPCKCJDCNFM_CNLIIKCAJHP_OFFSET UNITYSDK_OFFSET(0x1EB2D480)
#define HPCKCJDCNFM_PBNGLOHJPLK_OFFSET UNITYSDK_OFFSET(0x1EB2D560)
#define HPCKCJDCNFM_HOCDKIJKCOO_OFFSET UNITYSDK_OFFSET(0x1EB2D640)
#define HPCKCJDCNFM_IKNLOOFFGNK_OFFSET UNITYSDK_OFFSET(0x1EB2D690)
#define HPCKCJDCNFM_POFOOCALOII_OFFSET UNITYSDK_OFFSET(0x1EB2D740)
#define HPCKCJDCNFM_NMJOPCPPNLH_OFFSET UNITYSDK_OFFSET(0x1EB2D7A0)
#define HPCKCJDCNFM_ADHIIMKLEFM_OFFSET UNITYSDK_OFFSET(0x1EB2D890)
#define HPCKCJDCNFM_EJKOKJFOBJC_OFFSET UNITYSDK_OFFSET(0x1EB2D980)
#define HPCKCJDCNFM_DLNKHNACAFD_OFFSET UNITYSDK_OFFSET(0x1EB2D9D0)
#define HPCKCJDCNFM_NBPAHHKKIGA_OFFSET UNITYSDK_OFFSET(0x1EB2DA80)
#define HPCKCJDCNFM_GCGNGGMPEAP_OFFSET UNITYSDK_OFFSET(0x1EB2DAF0)
#define HPCKCJDCNFM_NJMDILOAAFB_OFFSET UNITYSDK_OFFSET(0x1EB2DC20)
#define HPCKCJDCNFM_NPHOKIBCJOH_OFFSET UNITYSDK_OFFSET(0x1EB2DD50)
#define HPCKCJDCNFM_PBNPPJEMDKL_OFFSET UNITYSDK_OFFSET(0x1EB2DDA0)
#define HPCKCJDCNFM_MODHKADHOFM_OFFSET UNITYSDK_OFFSET(0x1EB2DE50)
#define HPCKCJDCNFM_ACPEOMEANAE_OFFSET UNITYSDK_OFFSET(0x1EB2DEB0)
#define HPCKCJDCNFM_BBFHDHGHFCC_OFFSET UNITYSDK_OFFSET(0x1EB2DF90)
#define HPCKCJDCNFM_HCKEMNBIIDC_OFFSET UNITYSDK_OFFSET(0x1EB2E070)
#define HPCKCJDCNFM_CCKJLHMKDBO_OFFSET UNITYSDK_OFFSET(0x1EB2E0C0)
#define HPCKCJDCNFM_EENDCHHGGHM_OFFSET UNITYSDK_OFFSET(0x1EB2E170)
#define HPCKCJDCNFM_FBPJPDFCOBO_OFFSET UNITYSDK_OFFSET(0x1EB2E1D0)
#define HPCKCJDCNFM_DJKMIGFAMFK_OFFSET UNITYSDK_OFFSET(0x1EB2E360)
#define HPCKCJDCNFM_OPPEMIHNBML_OFFSET UNITYSDK_OFFSET(0x1EB2E4F0)
#define HPCKCJDCNFM_IOLGAKFNJFA_OFFSET UNITYSDK_OFFSET(0x1EB2E540)
#define HPCKCJDCNFM_NLDLLLNICIF_OFFSET UNITYSDK_OFFSET(0x1EB2E5F0)
#define HPCKCJDCNFM_FCGMLGEAPDK_OFFSET UNITYSDK_OFFSET(0x1EB2E650)
#define HPCKCJDCNFM_NMKJFGPLPEJ_OFFSET UNITYSDK_OFFSET(0x1EB2E700)
#define HPCKCJDCNFM_AHEFNINOKGB_OFFSET UNITYSDK_OFFSET(0x1EB2E770)
#define HPCKCJDCNFM_NHPGHNHDKNK_OFFSET UNITYSDK_OFFSET(0x1EB2E820)
#define HPCKCJDCNFM_ODNNMEKFEDP_OFFSET UNITYSDK_OFFSET(0x1EB2E880)
#define HPCKCJDCNFM_FHPBIGAJBHA_OFFSET UNITYSDK_OFFSET(0x1EB2E930)
#define HPCKCJDCNFM_HMBLDHEGCEA_OFFSET UNITYSDK_OFFSET(0x1EB2E9A0)
#define HPCKCJDCNFM_IJMDKDJLEFO_OFFSET UNITYSDK_OFFSET(0x1EB2EA50)
#define HPCKCJDCNFM_KBCKBMCBIOP_OFFSET UNITYSDK_OFFSET(0x1EB2EAB0)
#define HPCKCJDCNFM_KPMMFEOHPMP_OFFSET UNITYSDK_OFFSET(0x1EB2EB60)
#define HPCKCJDCNFM_AJNACOBGNHH_OFFSET UNITYSDK_OFFSET(0x1EB2EBC0)
#define HPCKCJDCNFM_CDFKFPDIMJJ_OFFSET UNITYSDK_OFFSET(0x1EB2EC70)
#define HPCKCJDCNFM_AKOKEOBCDBJ_OFFSET UNITYSDK_OFFSET(0x1EB2ECD0)
#define HPCKCJDCNFM_AKAGNDOPANP_OFFSET UNITYSDK_OFFSET(0x1EB2ED80)
#define HPCKCJDCNFM_INCGCFBOMLB_OFFSET UNITYSDK_OFFSET(0x1EB2EDF0)
#define HPCKCJDCNFM_COMEODKCKPE_OFFSET UNITYSDK_OFFSET(0x1EB2EEA0)
#define HPCKCJDCNFM_OHOCBBEKFNJ_OFFSET UNITYSDK_OFFSET(0x1EB2EF00)
#define HPCKCJDCNFM_EOPCMNCKBDH_OFFSET UNITYSDK_OFFSET(0x1EB2EFB0)
#define HPCKCJDCNFM_ILEMNJHCNAJ_OFFSET UNITYSDK_OFFSET(0x1EB2F010)
#define HPCKCJDCNFM_BBDCBKHMJGB_OFFSET UNITYSDK_OFFSET(0x1EB2F0C0)

namespace offsets {
struct HPCKCJDCNFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44259u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB2F120u;
    static constexpr ::std::uintptr_t kRva_AHFMMPIIDGK = 0x1EB2B8B0u;
    static constexpr ::std::uintptr_t kRva_IHDAOMGELDE = 0x1EB2B960u;
    static constexpr ::std::uintptr_t kRva_KHAPJAEPLNP = 0x1EB2B9C0u;
    static constexpr ::std::uintptr_t kRva_BHOBBEBMNJB = 0x1EB2BB20u;
    static constexpr ::std::uintptr_t kRva_NDOGDDANMIE = 0x1EB2BC80u;
    static constexpr ::std::uintptr_t kRva_LJLNLPMKIBN = 0x1EB2BCD0u;
    static constexpr ::std::uintptr_t kRva_NCLEJAPGOLP = 0x1EB2BD80u;
    static constexpr ::std::uintptr_t kRva_JGMMIICLCGD = 0x1EB2BDF0u;
    static constexpr ::std::uintptr_t kRva_IHMNJECCJLA = 0x1EB2C010u;
    static constexpr ::std::uintptr_t kRva_MJJNKKMEMPA = 0x1EB2C230u;
    static constexpr ::std::uintptr_t kRva_EODELBIPJBG = 0x1EB2C280u;
    static constexpr ::std::uintptr_t kRva_DBANLIBDNMC = 0x1EB2C330u;
    static constexpr ::std::uintptr_t kRva_EAIKJJAOIMM = 0x1EB2C390u;
    static constexpr ::std::uintptr_t kRva_IODCDIHFEPD = 0x1EB2C480u;
    static constexpr ::std::uintptr_t kRva_CGBBKHODECM = 0x1EB2C570u;
    static constexpr ::std::uintptr_t kRva_DGIKNEHDGLJ = 0x1EB2C5C0u;
    static constexpr ::std::uintptr_t kRva_HEHKIGELCCA = 0x1EB2C670u;
    static constexpr ::std::uintptr_t kRva_JIDEBOLDHGK = 0x1EB2C6D0u;
    static constexpr ::std::uintptr_t kRva_IHBNGLFFCCA = 0x1EB2C840u;
    static constexpr ::std::uintptr_t kRva_ENEPDALJEFA = 0x1EB2C9B0u;
    static constexpr ::std::uintptr_t kRva_CFDBPGHKKFM = 0x1EB2CA00u;
    static constexpr ::std::uintptr_t kRva_LGGAMMCFPKG = 0x1EB2CAB0u;
    static constexpr ::std::uintptr_t kRva_MKINBEDJMAO = 0x1EB2CB20u;
    static constexpr ::std::uintptr_t kRva_NICJFFPEFGB = 0x1EB2CC60u;
    static constexpr ::std::uintptr_t kRva_HPALLCGFEAB = 0x1EB2CDA0u;
    static constexpr ::std::uintptr_t kRva_LCGCFFHGGNC = 0x1EB2CDF0u;
    static constexpr ::std::uintptr_t kRva_AIFKBKMCKEM = 0x1EB2CEA0u;
    static constexpr ::std::uintptr_t kRva_PFMBDOPPHLB = 0x1EB2CF00u;
    static constexpr ::std::uintptr_t kRva_FPCJBKKNCGM = 0x1EB2D110u;
    static constexpr ::std::uintptr_t kRva_HOPDFKDPLDM = 0x1EB2D320u;
    static constexpr ::std::uintptr_t kRva_EIEMBHPCMLE = 0x1EB2D370u;
    static constexpr ::std::uintptr_t kRva_LJJCJLAEPEJ = 0x1EB2D420u;
    static constexpr ::std::uintptr_t kRva_CNLIIKCAJHP = 0x1EB2D480u;
    static constexpr ::std::uintptr_t kRva_PBNGLOHJPLK = 0x1EB2D560u;
    static constexpr ::std::uintptr_t kRva_HOCDKIJKCOO = 0x1EB2D640u;
    static constexpr ::std::uintptr_t kRva_IKNLOOFFGNK = 0x1EB2D690u;
    static constexpr ::std::uintptr_t kRva_POFOOCALOII = 0x1EB2D740u;
    static constexpr ::std::uintptr_t kRva_NMJOPCPPNLH = 0x1EB2D7A0u;
    static constexpr ::std::uintptr_t kRva_ADHIIMKLEFM = 0x1EB2D890u;
    static constexpr ::std::uintptr_t kRva_EJKOKJFOBJC = 0x1EB2D980u;
    static constexpr ::std::uintptr_t kRva_DLNKHNACAFD = 0x1EB2D9D0u;
    static constexpr ::std::uintptr_t kRva_NBPAHHKKIGA = 0x1EB2DA80u;
    static constexpr ::std::uintptr_t kRva_GCGNGGMPEAP = 0x1EB2DAF0u;
    static constexpr ::std::uintptr_t kRva_NJMDILOAAFB = 0x1EB2DC20u;
    static constexpr ::std::uintptr_t kRva_NPHOKIBCJOH = 0x1EB2DD50u;
    static constexpr ::std::uintptr_t kRva_PBNPPJEMDKL = 0x1EB2DDA0u;
    static constexpr ::std::uintptr_t kRva_MODHKADHOFM = 0x1EB2DE50u;
    static constexpr ::std::uintptr_t kRva_ACPEOMEANAE = 0x1EB2DEB0u;
    static constexpr ::std::uintptr_t kRva_BBFHDHGHFCC = 0x1EB2DF90u;
    static constexpr ::std::uintptr_t kRva_HCKEMNBIIDC = 0x1EB2E070u;
    static constexpr ::std::uintptr_t kRva_CCKJLHMKDBO = 0x1EB2E0C0u;
    static constexpr ::std::uintptr_t kRva_EENDCHHGGHM = 0x1EB2E170u;
    static constexpr ::std::uintptr_t kRva_FBPJPDFCOBO = 0x1EB2E1D0u;
    static constexpr ::std::uintptr_t kRva_DJKMIGFAMFK = 0x1EB2E360u;
    static constexpr ::std::uintptr_t kRva_OPPEMIHNBML = 0x1EB2E4F0u;
    static constexpr ::std::uintptr_t kRva_IOLGAKFNJFA = 0x1EB2E540u;
    static constexpr ::std::uintptr_t kRva_NLDLLLNICIF = 0x1EB2E5F0u;
    static constexpr ::std::uintptr_t kRva_FCGMLGEAPDK = 0x1EB2E650u;
    static constexpr ::std::uintptr_t kRva_NMKJFGPLPEJ = 0x1EB2E700u;
    static constexpr ::std::uintptr_t kRva_AHEFNINOKGB = 0x1EB2E770u;
    static constexpr ::std::uintptr_t kRva_NHPGHNHDKNK = 0x1EB2E820u;
    static constexpr ::std::uintptr_t kRva_ODNNMEKFEDP = 0x1EB2E880u;
    static constexpr ::std::uintptr_t kRva_FHPBIGAJBHA = 0x1EB2E930u;
    static constexpr ::std::uintptr_t kRva_HMBLDHEGCEA = 0x1EB2E9A0u;
    static constexpr ::std::uintptr_t kRva_IJMDKDJLEFO = 0x1EB2EA50u;
    static constexpr ::std::uintptr_t kRva_KBCKBMCBIOP = 0x1EB2EAB0u;
    static constexpr ::std::uintptr_t kRva_KPMMFEOHPMP = 0x1EB2EB60u;
    static constexpr ::std::uintptr_t kRva_AJNACOBGNHH = 0x1EB2EBC0u;
    static constexpr ::std::uintptr_t kRva_CDFKFPDIMJJ = 0x1EB2EC70u;
    static constexpr ::std::uintptr_t kRva_AKOKEOBCDBJ = 0x1EB2ECD0u;
    static constexpr ::std::uintptr_t kRva_AKAGNDOPANP = 0x1EB2ED80u;
    static constexpr ::std::uintptr_t kRva_INCGCFBOMLB = 0x1EB2EDF0u;
    static constexpr ::std::uintptr_t kRva_COMEODKCKPE = 0x1EB2EEA0u;
    static constexpr ::std::uintptr_t kRva_OHOCBBEKFNJ = 0x1EB2EF00u;
    static constexpr ::std::uintptr_t kRva_EOPCMNCKBDH = 0x1EB2EFB0u;
    static constexpr ::std::uintptr_t kRva_ILEMNJHCNAJ = 0x1EB2F010u;
    static constexpr ::std::uintptr_t kRva_BBDCBKHMJGB = 0x1EB2F0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPCKCJDCNFM_TypeDefinitionIndex = 44259u;
#pragma pack(push, 1)
class HPCKCJDCNFM : public ::Entitas::Entity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB2F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHFMMPIIDGK = ::GNAONAKKPDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_AHFMMPIIDGK { static constexpr ::std::uintptr_t rva = 0x1EB2B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHFMMPIIDGK"; using Fn = Fn_AHFMMPIIDGK; };
    ::GNAONAKKPDJ* AHFMMPIIDGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_AHFMMPIIDGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNAONAKKPDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_AHFMMPIIDGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHDAOMGELDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHDAOMGELDE { static constexpr ::std::uintptr_t rva = 0x1EB2B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHDAOMGELDE"; using Fn = Fn_IHDAOMGELDE; };
    ::System::Boolean IHDAOMGELDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_IHDAOMGELDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_IHDAOMGELDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHAPJAEPLNP = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::HPCKCJDCNFM*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHAPJAEPLNP { static constexpr ::std::uintptr_t rva = 0x1EB2B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHAPJAEPLNP"; using Fn = Fn_KHAPJAEPLNP; };
    ::System::Void KHAPJAEPLNP(::UnityEngine::Vector3Int a1, ::HPCKCJDCNFM* a2, ::UnityEngine::Transform* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_KHAPJAEPLNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::HPCKCJDCNFM*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_KHAPJAEPLNP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BHOBBEBMNJB = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::HPCKCJDCNFM*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHOBBEBMNJB { static constexpr ::std::uintptr_t rva = 0x1EB2BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOBBEBMNJB"; using Fn = Fn_BHOBBEBMNJB; };
    ::System::Void BHOBBEBMNJB(::UnityEngine::Vector3Int a1, ::HPCKCJDCNFM* a2, ::UnityEngine::Transform* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_BHOBBEBMNJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::HPCKCJDCNFM*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_BHOBBEBMNJB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NDOGDDANMIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDOGDDANMIE { static constexpr ::std::uintptr_t rva = 0x1EB2BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDOGDDANMIE"; using Fn = Fn_NDOGDDANMIE; };
    ::System::Void NDOGDDANMIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NDOGDDANMIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NDOGDDANMIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJLNLPMKIBN = ::ILILKFMOKEB* (*)(void*, const ::MethodInfo*);
    struct Hook_LJLNLPMKIBN { static constexpr ::std::uintptr_t rva = 0x1EB2BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLNLPMKIBN"; using Fn = Fn_LJLNLPMKIBN; };
    ::ILILKFMOKEB* LJLNLPMKIBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_LJLNLPMKIBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILILKFMOKEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_LJLNLPMKIBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCLEJAPGOLP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NCLEJAPGOLP { static constexpr ::std::uintptr_t rva = 0x1EB2BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCLEJAPGOLP"; using Fn = Fn_NCLEJAPGOLP; };
    ::System::Boolean NCLEJAPGOLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NCLEJAPGOLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NCLEJAPGOLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGMMIICLCGD = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode, ::DMANKEBECAE*, ::System::Single, const ::MethodInfo*);
    struct Hook_JGMMIICLCGD { static constexpr ::std::uintptr_t rva = 0x1EB2BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMMIICLCGD"; using Fn = Fn_JGMMIICLCGD; };
    ::System::Void JGMMIICLCGD(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode a8, ::DMANKEBECAE* a9, ::System::Single a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_JGMMIICLCGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode, ::DMANKEBECAE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_JGMMIICLCGD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_IHMNJECCJLA = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode, ::DMANKEBECAE*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHMNJECCJLA { static constexpr ::std::uintptr_t rva = 0x1EB2C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHMNJECCJLA"; using Fn = Fn_IHMNJECCJLA; };
    ::System::Void IHMNJECCJLA(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode a8, ::DMANKEBECAE* a9, ::System::Single a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_IHMNJECCJLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode, ::DMANKEBECAE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_IHMNJECCJLA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_MJJNKKMEMPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJNKKMEMPA { static constexpr ::std::uintptr_t rva = 0x1EB2C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJNKKMEMPA"; using Fn = Fn_MJJNKKMEMPA; };
    ::System::Void MJJNKKMEMPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_MJJNKKMEMPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_MJJNKKMEMPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EODELBIPJBG = ::HIJCLHOPOHK* (*)(void*, const ::MethodInfo*);
    struct Hook_EODELBIPJBG { static constexpr ::std::uintptr_t rva = 0x1EB2C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODELBIPJBG"; using Fn = Fn_EODELBIPJBG; };
    ::HIJCLHOPOHK* EODELBIPJBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_EODELBIPJBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIJCLHOPOHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_EODELBIPJBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBANLIBDNMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBANLIBDNMC { static constexpr ::std::uintptr_t rva = 0x1EB2C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBANLIBDNMC"; using Fn = Fn_DBANLIBDNMC; };
    ::System::Boolean DBANLIBDNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_DBANLIBDNMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_DBANLIBDNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAIKJJAOIMM = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, const ::MethodInfo*);
    struct Hook_EAIKJJAOIMM { static constexpr ::std::uintptr_t rva = 0x1EB2C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAIKJJAOIMM"; using Fn = Fn_EAIKJJAOIMM; };
    ::System::Void EAIKJJAOIMM(::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* a1, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_EAIKJJAOIMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_EAIKJJAOIMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IODCDIHFEPD = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, const ::MethodInfo*);
    struct Hook_IODCDIHFEPD { static constexpr ::std::uintptr_t rva = 0x1EB2C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODCDIHFEPD"; using Fn = Fn_IODCDIHFEPD; };
    ::System::Void IODCDIHFEPD(::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* a1, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_IODCDIHFEPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_IODCDIHFEPD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGBBKHODECM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGBBKHODECM { static constexpr ::std::uintptr_t rva = 0x1EB2C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGBBKHODECM"; using Fn = Fn_CGBBKHODECM; };
    ::System::Void CGBBKHODECM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_CGBBKHODECM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_CGBBKHODECM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGIKNEHDGLJ = ::FICDBGIBEOA* (*)(void*, const ::MethodInfo*);
    struct Hook_DGIKNEHDGLJ { static constexpr ::std::uintptr_t rva = 0x1EB2C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGIKNEHDGLJ"; using Fn = Fn_DGIKNEHDGLJ; };
    ::FICDBGIBEOA* DGIKNEHDGLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_DGIKNEHDGLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FICDBGIBEOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_DGIKNEHDGLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHKIGELCCA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HEHKIGELCCA { static constexpr ::std::uintptr_t rva = 0x1EB2C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHKIGELCCA"; using Fn = Fn_HEHKIGELCCA; };
    ::System::Boolean HEHKIGELCCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_HEHKIGELCCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_HEHKIGELCCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIDEBOLDHGK = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*, ::Il2CppList<::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*>*, const ::MethodInfo*);
    struct Hook_JIDEBOLDHGK { static constexpr ::std::uintptr_t rva = 0x1EB2C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDEBOLDHGK"; using Fn = Fn_JIDEBOLDHGK; };
    ::System::Void JIDEBOLDHGK(::UnityEngine::Transform* a1, ::UnityEngine::Vector3Int a2, ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection a3, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig a4, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath* a5, ::Il2CppList<::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_JIDEBOLDHGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*, ::Il2CppList<::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_JIDEBOLDHGK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IHBNGLFFCCA = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*, ::Il2CppList<::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*>*, const ::MethodInfo*);
    struct Hook_IHBNGLFFCCA { static constexpr ::std::uintptr_t rva = 0x1EB2C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHBNGLFFCCA"; using Fn = Fn_IHBNGLFFCCA; };
    ::System::Void IHBNGLFFCCA(::UnityEngine::Transform* a1, ::UnityEngine::Vector3Int a2, ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection a3, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig a4, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath* a5, ::Il2CppList<::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_IHBNGLFFCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*, ::Il2CppList<::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_IHBNGLFFCCA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ENEPDALJEFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENEPDALJEFA { static constexpr ::std::uintptr_t rva = 0x1EB2C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENEPDALJEFA"; using Fn = Fn_ENEPDALJEFA; };
    ::System::Void ENEPDALJEFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_ENEPDALJEFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_ENEPDALJEFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFDBPGHKKFM = ::OFNKOEAHEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_CFDBPGHKKFM { static constexpr ::std::uintptr_t rva = 0x1EB2CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDBPGHKKFM"; using Fn = Fn_CFDBPGHKKFM; };
    ::OFNKOEAHEIP* CFDBPGHKKFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_CFDBPGHKKFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFNKOEAHEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_CFDBPGHKKFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGGAMMCFPKG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LGGAMMCFPKG { static constexpr ::std::uintptr_t rva = 0x1EB2CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGGAMMCFPKG"; using Fn = Fn_LGGAMMCFPKG; };
    ::System::Boolean LGGAMMCFPKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_LGGAMMCFPKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_LGGAMMCFPKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKINBEDJMAO = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::RPG::Client::LittleGame::TimelineControlGameCharacterVisionConfig, const ::MethodInfo*);
    struct Hook_MKINBEDJMAO { static constexpr ::std::uintptr_t rva = 0x1EB2CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKINBEDJMAO"; using Fn = Fn_MKINBEDJMAO; };
    ::System::Void MKINBEDJMAO(::UnityEngine::Vector3 a1, ::System::Single a2, ::RPG::Client::LittleGame::TimelineControlGameCharacterVisionConfig a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_MKINBEDJMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::RPG::Client::LittleGame::TimelineControlGameCharacterVisionConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_MKINBEDJMAO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NICJFFPEFGB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::RPG::Client::LittleGame::TimelineControlGameCharacterVisionConfig, const ::MethodInfo*);
    struct Hook_NICJFFPEFGB { static constexpr ::std::uintptr_t rva = 0x1EB2CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICJFFPEFGB"; using Fn = Fn_NICJFFPEFGB; };
    ::System::Void NICJFFPEFGB(::UnityEngine::Vector3 a1, ::System::Single a2, ::RPG::Client::LittleGame::TimelineControlGameCharacterVisionConfig a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NICJFFPEFGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::RPG::Client::LittleGame::TimelineControlGameCharacterVisionConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NICJFFPEFGB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HPALLCGFEAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPALLCGFEAB { static constexpr ::std::uintptr_t rva = 0x1EB2CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPALLCGFEAB"; using Fn = Fn_HPALLCGFEAB; };
    ::System::Void HPALLCGFEAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_HPALLCGFEAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_HPALLCGFEAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCGCFFHGGNC = ::GCCABICIFBN* (*)(void*, const ::MethodInfo*);
    struct Hook_LCGCFFHGGNC { static constexpr ::std::uintptr_t rva = 0x1EB2CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCGCFFHGGNC"; using Fn = Fn_LCGCFFHGGNC; };
    ::GCCABICIFBN* LCGCFFHGGNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_LCGCFFHGGNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCCABICIFBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_LCGCFFHGGNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIFKBKMCKEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AIFKBKMCKEM { static constexpr ::std::uintptr_t rva = 0x1EB2CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFKBKMCKEM"; using Fn = Fn_AIFKBKMCKEM; };
    ::System::Boolean AIFKBKMCKEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_AIFKBKMCKEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_AIFKBKMCKEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFMBDOPPHLB = ::System::Void (*)(void*, ::AFOAMOJGBFC*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell, ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::System::Single, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_PFMBDOPPHLB { static constexpr ::std::uintptr_t rva = 0x1EB2CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFMBDOPPHLB"; using Fn = Fn_PFMBDOPPHLB; };
    ::System::Void PFMBDOPPHLB(::AFOAMOJGBFC* a1, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell a2, ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor a3, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation a4, ::UnityEngine::Vector3Int a5, ::UnityEngine::Vector3Int a6, ::System::Single a7, ::UnityEngine::Vector2Int a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_PFMBDOPPHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFOAMOJGBFC*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell, ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::System::Single, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_PFMBDOPPHLB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_FPCJBKKNCGM = ::System::Void (*)(void*, ::AFOAMOJGBFC*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell, ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::System::Single, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_FPCJBKKNCGM { static constexpr ::std::uintptr_t rva = 0x1EB2D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPCJBKKNCGM"; using Fn = Fn_FPCJBKKNCGM; };
    ::System::Void FPCJBKKNCGM(::AFOAMOJGBFC* a1, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell a2, ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor a3, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation a4, ::UnityEngine::Vector3Int a5, ::UnityEngine::Vector3Int a6, ::System::Single a7, ::UnityEngine::Vector2Int a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_FPCJBKKNCGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFOAMOJGBFC*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell, ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::System::Single, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_FPCJBKKNCGM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HOPDFKDPLDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOPDFKDPLDM { static constexpr ::std::uintptr_t rva = 0x1EB2D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPDFKDPLDM"; using Fn = Fn_HOPDFKDPLDM; };
    ::System::Void HOPDFKDPLDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_HOPDFKDPLDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_HOPDFKDPLDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIEMBHPCMLE = ::KMFBGLJHGLG* (*)(void*, const ::MethodInfo*);
    struct Hook_EIEMBHPCMLE { static constexpr ::std::uintptr_t rva = 0x1EB2D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIEMBHPCMLE"; using Fn = Fn_EIEMBHPCMLE; };
    ::KMFBGLJHGLG* EIEMBHPCMLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_EIEMBHPCMLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMFBGLJHGLG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_EIEMBHPCMLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJJCJLAEPEJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LJJCJLAEPEJ { static constexpr ::std::uintptr_t rva = 0x1EB2D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJCJLAEPEJ"; using Fn = Fn_LJJCJLAEPEJ; };
    ::System::Boolean LJJCJLAEPEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_LJJCJLAEPEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_LJJCJLAEPEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNLIIKCAJHP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellDrop, const ::MethodInfo*);
    struct Hook_CNLIIKCAJHP { static constexpr ::std::uintptr_t rva = 0x1EB2D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLIIKCAJHP"; using Fn = Fn_CNLIIKCAJHP; };
    ::System::Void CNLIIKCAJHP(::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellDrop a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_CNLIIKCAJHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellDrop, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_CNLIIKCAJHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBNGLOHJPLK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellDrop, const ::MethodInfo*);
    struct Hook_PBNGLOHJPLK { static constexpr ::std::uintptr_t rva = 0x1EB2D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNGLOHJPLK"; using Fn = Fn_PBNGLOHJPLK; };
    ::System::Void PBNGLOHJPLK(::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellDrop a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_PBNGLOHJPLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellDrop, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_PBNGLOHJPLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOCDKIJKCOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOCDKIJKCOO { static constexpr ::std::uintptr_t rva = 0x1EB2D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCDKIJKCOO"; using Fn = Fn_HOCDKIJKCOO; };
    ::System::Void HOCDKIJKCOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_HOCDKIJKCOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_HOCDKIJKCOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKNLOOFFGNK = ::FDLKPAJIEGG* (*)(void*, const ::MethodInfo*);
    struct Hook_IKNLOOFFGNK { static constexpr ::std::uintptr_t rva = 0x1EB2D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKNLOOFFGNK"; using Fn = Fn_IKNLOOFFGNK; };
    ::FDLKPAJIEGG* IKNLOOFFGNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_IKNLOOFFGNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDLKPAJIEGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_IKNLOOFFGNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POFOOCALOII = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POFOOCALOII { static constexpr ::std::uintptr_t rva = 0x1EB2D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POFOOCALOII"; using Fn = Fn_POFOOCALOII; };
    ::System::Boolean POFOOCALOII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_POFOOCALOII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_POFOOCALOII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMJOPCPPNLH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellSaver, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMJOPCPPNLH { static constexpr ::std::uintptr_t rva = 0x1EB2D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJOPCPPNLH"; using Fn = Fn_NMJOPCPPNLH; };
    ::System::Void NMJOPCPPNLH(::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellSaver a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NMJOPCPPNLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellSaver, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NMJOPCPPNLH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADHIIMKLEFM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellSaver, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ADHIIMKLEFM { static constexpr ::std::uintptr_t rva = 0x1EB2D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHIIMKLEFM"; using Fn = Fn_ADHIIMKLEFM; };
    ::System::Void ADHIIMKLEFM(::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellSaver a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_ADHIIMKLEFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellSaver, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_ADHIIMKLEFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJKOKJFOBJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJKOKJFOBJC { static constexpr ::std::uintptr_t rva = 0x1EB2D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKOKJFOBJC"; using Fn = Fn_EJKOKJFOBJC; };
    ::System::Void EJKOKJFOBJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_EJKOKJFOBJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_EJKOKJFOBJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLNKHNACAFD = ::JLMJJOCGACJ* (*)(void*, const ::MethodInfo*);
    struct Hook_DLNKHNACAFD { static constexpr ::std::uintptr_t rva = 0x1EB2D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLNKHNACAFD"; using Fn = Fn_DLNKHNACAFD; };
    ::JLMJJOCGACJ* DLNKHNACAFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_DLNKHNACAFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLMJJOCGACJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_DLNKHNACAFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBPAHHKKIGA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBPAHHKKIGA { static constexpr ::std::uintptr_t rva = 0x1EB2DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBPAHHKKIGA"; using Fn = Fn_NBPAHHKKIGA; };
    ::System::Boolean NBPAHHKKIGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NBPAHHKKIGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NBPAHHKKIGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCGNGGMPEAP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellTrigger, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GCGNGGMPEAP { static constexpr ::std::uintptr_t rva = 0x1EB2DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCGNGGMPEAP"; using Fn = Fn_GCGNGGMPEAP; };
    ::System::Void GCGNGGMPEAP(::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellTrigger a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_GCGNGGMPEAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellTrigger, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_GCGNGGMPEAP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NJMDILOAAFB = ::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellTrigger, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJMDILOAAFB { static constexpr ::std::uintptr_t rva = 0x1EB2DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJMDILOAAFB"; using Fn = Fn_NJMDILOAAFB; };
    ::System::Void NJMDILOAAFB(::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellTrigger a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NJMDILOAAFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellTrigger, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NJMDILOAAFB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPHOKIBCJOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPHOKIBCJOH { static constexpr ::std::uintptr_t rva = 0x1EB2DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHOKIBCJOH"; using Fn = Fn_NPHOKIBCJOH; };
    ::System::Void NPHOKIBCJOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NPHOKIBCJOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NPHOKIBCJOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBNPPJEMDKL = ::BEMLFGJGOKN* (*)(void*, const ::MethodInfo*);
    struct Hook_PBNPPJEMDKL { static constexpr ::std::uintptr_t rva = 0x1EB2DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNPPJEMDKL"; using Fn = Fn_PBNPPJEMDKL; };
    ::BEMLFGJGOKN* PBNPPJEMDKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_PBNPPJEMDKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMLFGJGOKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_PBNPPJEMDKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MODHKADHOFM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MODHKADHOFM { static constexpr ::std::uintptr_t rva = 0x1EB2DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MODHKADHOFM"; using Fn = Fn_MODHKADHOFM; };
    ::System::Boolean MODHKADHOFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_MODHKADHOFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_MODHKADHOFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACPEOMEANAE = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction*>*, const ::MethodInfo*);
    struct Hook_ACPEOMEANAE { static constexpr ::std::uintptr_t rva = 0x1EB2DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPEOMEANAE"; using Fn = Fn_ACPEOMEANAE; };
    ::System::Void ACPEOMEANAE(::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_ACPEOMEANAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_ACPEOMEANAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBFHDHGHFCC = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction*>*, const ::MethodInfo*);
    struct Hook_BBFHDHGHFCC { static constexpr ::std::uintptr_t rva = 0x1EB2DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFHDHGHFCC"; using Fn = Fn_BBFHDHGHFCC; };
    ::System::Void BBFHDHGHFCC(::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_BBFHDHGHFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_BBFHDHGHFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCKEMNBIIDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCKEMNBIIDC { static constexpr ::std::uintptr_t rva = 0x1EB2E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCKEMNBIIDC"; using Fn = Fn_HCKEMNBIIDC; };
    ::System::Void HCKEMNBIIDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_HCKEMNBIIDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_HCKEMNBIIDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCKJLHMKDBO = ::AFOAMOJGBFC* (*)(void*, const ::MethodInfo*);
    struct Hook_CCKJLHMKDBO { static constexpr ::std::uintptr_t rva = 0x1EB2E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKJLHMKDBO"; using Fn = Fn_CCKJLHMKDBO; };
    ::AFOAMOJGBFC* CCKJLHMKDBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_CCKJLHMKDBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFOAMOJGBFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_CCKJLHMKDBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EENDCHHGGHM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EENDCHHGGHM { static constexpr ::std::uintptr_t rva = 0x1EB2E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EENDCHHGGHM"; using Fn = Fn_EENDCHHGGHM; };
    ::System::Boolean EENDCHHGGHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_EENDCHHGGHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_EENDCHHGGHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBPJPDFCOBO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3Int, ::System::Boolean, ::Il2CppArray<::HPCKCJDCNFM*>*, const ::MethodInfo*);
    struct Hook_FBPJPDFCOBO { static constexpr ::std::uintptr_t rva = 0x1EB2E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBPJPDFCOBO"; using Fn = Fn_FBPJPDFCOBO; };
    ::System::Void FBPJPDFCOBO(::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup a1, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation a2, ::UnityEngine::Vector3Int a3, ::System::Boolean a4, ::Il2CppArray<::HPCKCJDCNFM*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_FBPJPDFCOBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3Int, ::System::Boolean, ::Il2CppArray<::HPCKCJDCNFM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_FBPJPDFCOBO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DJKMIGFAMFK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3Int, ::System::Boolean, ::Il2CppArray<::HPCKCJDCNFM*>*, const ::MethodInfo*);
    struct Hook_DJKMIGFAMFK { static constexpr ::std::uintptr_t rva = 0x1EB2E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKMIGFAMFK"; using Fn = Fn_DJKMIGFAMFK; };
    ::System::Void DJKMIGFAMFK(::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup a1, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation a2, ::UnityEngine::Vector3Int a3, ::System::Boolean a4, ::Il2CppArray<::HPCKCJDCNFM*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_DJKMIGFAMFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3Int, ::System::Boolean, ::Il2CppArray<::HPCKCJDCNFM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_DJKMIGFAMFK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OPPEMIHNBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPPEMIHNBML { static constexpr ::std::uintptr_t rva = 0x1EB2E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPEMIHNBML"; using Fn = Fn_OPPEMIHNBML; };
    ::System::Void OPPEMIHNBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_OPPEMIHNBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_OPPEMIHNBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOLGAKFNJFA = ::FICDBGIBEOA* (*)(void*, const ::MethodInfo*);
    struct Hook_IOLGAKFNJFA { static constexpr ::std::uintptr_t rva = 0x1EB2E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLGAKFNJFA"; using Fn = Fn_IOLGAKFNJFA; };
    ::FICDBGIBEOA* IOLGAKFNJFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_IOLGAKFNJFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FICDBGIBEOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_IOLGAKFNJFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLDLLLNICIF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLLNICIF { static constexpr ::std::uintptr_t rva = 0x1EB2E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLLNICIF"; using Fn = Fn_NLDLLLNICIF; };
    ::System::Boolean NLDLLLNICIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NLDLLLNICIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NLDLLLNICIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCGMLGEAPDK = ::OFNKOEAHEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_FCGMLGEAPDK { static constexpr ::std::uintptr_t rva = 0x1EB2E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGMLGEAPDK"; using Fn = Fn_FCGMLGEAPDK; };
    ::OFNKOEAHEIP* FCGMLGEAPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_FCGMLGEAPDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFNKOEAHEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_FCGMLGEAPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMKJFGPLPEJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NMKJFGPLPEJ { static constexpr ::std::uintptr_t rva = 0x1EB2E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMKJFGPLPEJ"; using Fn = Fn_NMKJFGPLPEJ; };
    ::System::Boolean NMKJFGPLPEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NMKJFGPLPEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NMKJFGPLPEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHEFNINOKGB = ::GNAONAKKPDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_AHEFNINOKGB { static constexpr ::std::uintptr_t rva = 0x1EB2E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHEFNINOKGB"; using Fn = Fn_AHEFNINOKGB; };
    ::GNAONAKKPDJ* AHEFNINOKGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_AHEFNINOKGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNAONAKKPDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_AHEFNINOKGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPGHNHDKNK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHPGHNHDKNK { static constexpr ::std::uintptr_t rva = 0x1EB2E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPGHNHDKNK"; using Fn = Fn_NHPGHNHDKNK; };
    ::System::Boolean NHPGHNHDKNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_NHPGHNHDKNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_NHPGHNHDKNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODNNMEKFEDP = ::ILILKFMOKEB* (*)(void*, const ::MethodInfo*);
    struct Hook_ODNNMEKFEDP { static constexpr ::std::uintptr_t rva = 0x1EB2E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODNNMEKFEDP"; using Fn = Fn_ODNNMEKFEDP; };
    ::ILILKFMOKEB* ODNNMEKFEDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_ODNNMEKFEDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILILKFMOKEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_ODNNMEKFEDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPBIGAJBHA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHPBIGAJBHA { static constexpr ::std::uintptr_t rva = 0x1EB2E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPBIGAJBHA"; using Fn = Fn_FHPBIGAJBHA; };
    ::System::Boolean FHPBIGAJBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_FHPBIGAJBHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_FHPBIGAJBHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMBLDHEGCEA = ::GCCABICIFBN* (*)(void*, const ::MethodInfo*);
    struct Hook_HMBLDHEGCEA { static constexpr ::std::uintptr_t rva = 0x1EB2E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMBLDHEGCEA"; using Fn = Fn_HMBLDHEGCEA; };
    ::GCCABICIFBN* HMBLDHEGCEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_HMBLDHEGCEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCCABICIFBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_HMBLDHEGCEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJMDKDJLEFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJMDKDJLEFO { static constexpr ::std::uintptr_t rva = 0x1EB2EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMDKDJLEFO"; using Fn = Fn_IJMDKDJLEFO; };
    ::System::Boolean IJMDKDJLEFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_IJMDKDJLEFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_IJMDKDJLEFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCKBMCBIOP = ::KMFBGLJHGLG* (*)(void*, const ::MethodInfo*);
    struct Hook_KBCKBMCBIOP { static constexpr ::std::uintptr_t rva = 0x1EB2EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCKBMCBIOP"; using Fn = Fn_KBCKBMCBIOP; };
    ::KMFBGLJHGLG* KBCKBMCBIOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_KBCKBMCBIOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMFBGLJHGLG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_KBCKBMCBIOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPMMFEOHPMP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPMMFEOHPMP { static constexpr ::std::uintptr_t rva = 0x1EB2EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPMMFEOHPMP"; using Fn = Fn_KPMMFEOHPMP; };
    ::System::Boolean KPMMFEOHPMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_KPMMFEOHPMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_KPMMFEOHPMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJNACOBGNHH = ::FDLKPAJIEGG* (*)(void*, const ::MethodInfo*);
    struct Hook_AJNACOBGNHH { static constexpr ::std::uintptr_t rva = 0x1EB2EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJNACOBGNHH"; using Fn = Fn_AJNACOBGNHH; };
    ::FDLKPAJIEGG* AJNACOBGNHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_AJNACOBGNHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDLKPAJIEGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_AJNACOBGNHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDFKFPDIMJJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDFKFPDIMJJ { static constexpr ::std::uintptr_t rva = 0x1EB2EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFKFPDIMJJ"; using Fn = Fn_CDFKFPDIMJJ; };
    ::System::Boolean CDFKFPDIMJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_CDFKFPDIMJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_CDFKFPDIMJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKOKEOBCDBJ = ::JLMJJOCGACJ* (*)(void*, const ::MethodInfo*);
    struct Hook_AKOKEOBCDBJ { static constexpr ::std::uintptr_t rva = 0x1EB2ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOKEOBCDBJ"; using Fn = Fn_AKOKEOBCDBJ; };
    ::JLMJJOCGACJ* AKOKEOBCDBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_AKOKEOBCDBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLMJJOCGACJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_AKOKEOBCDBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKAGNDOPANP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AKAGNDOPANP { static constexpr ::std::uintptr_t rva = 0x1EB2ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKAGNDOPANP"; using Fn = Fn_AKAGNDOPANP; };
    ::System::Boolean AKAGNDOPANP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_AKAGNDOPANP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_AKAGNDOPANP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INCGCFBOMLB = ::HIJCLHOPOHK* (*)(void*, const ::MethodInfo*);
    struct Hook_INCGCFBOMLB { static constexpr ::std::uintptr_t rva = 0x1EB2EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INCGCFBOMLB"; using Fn = Fn_INCGCFBOMLB; };
    ::HIJCLHOPOHK* INCGCFBOMLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_INCGCFBOMLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIJCLHOPOHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_INCGCFBOMLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COMEODKCKPE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_COMEODKCKPE { static constexpr ::std::uintptr_t rva = 0x1EB2EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COMEODKCKPE"; using Fn = Fn_COMEODKCKPE; };
    ::System::Boolean COMEODKCKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_COMEODKCKPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_COMEODKCKPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHOCBBEKFNJ = ::AFOAMOJGBFC* (*)(void*, const ::MethodInfo*);
    struct Hook_OHOCBBEKFNJ { static constexpr ::std::uintptr_t rva = 0x1EB2EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHOCBBEKFNJ"; using Fn = Fn_OHOCBBEKFNJ; };
    ::AFOAMOJGBFC* OHOCBBEKFNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_OHOCBBEKFNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFOAMOJGBFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_OHOCBBEKFNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOPCMNCKBDH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOPCMNCKBDH { static constexpr ::std::uintptr_t rva = 0x1EB2EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPCMNCKBDH"; using Fn = Fn_EOPCMNCKBDH; };
    ::System::Boolean EOPCMNCKBDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_EOPCMNCKBDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_EOPCMNCKBDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILEMNJHCNAJ = ::BEMLFGJGOKN* (*)(void*, const ::MethodInfo*);
    struct Hook_ILEMNJHCNAJ { static constexpr ::std::uintptr_t rva = 0x1EB2F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMNJHCNAJ"; using Fn = Fn_ILEMNJHCNAJ; };
    ::BEMLFGJGOKN* ILEMNJHCNAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_ILEMNJHCNAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMLFGJGOKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_ILEMNJHCNAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBDCBKHMJGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBDCBKHMJGB { static constexpr ::std::uintptr_t rva = 0x1EB2F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDCBKHMJGB"; using Fn = Fn_BBDCBKHMJGB; };
    ::System::Boolean BBDCBKHMJGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPCKCJDCNFM_BBDCBKHMJGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPCKCJDCNFM_BBDCBKHMJGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPCKCJDCNFM) == 0x98, "HPCKCJDCNFM size mismatch");
UNITYSDK_DIAG_POP
