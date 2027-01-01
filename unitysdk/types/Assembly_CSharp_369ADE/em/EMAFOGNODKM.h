#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterHUDVisibleType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EMAFOGNODKM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F3E0A0)
#define EMAFOGNODKM_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F3E0D0)
#define EMAFOGNODKM_ONBIND_OFFSET UNITYSDK_OFFSET(0x16F38320)
#define EMAFOGNODKM_AIFLMCJJFKB_OFFSET UNITYSDK_OFFSET(0x16F38530)
#define EMAFOGNODKM_BJOGNFAIAPO_OFFSET UNITYSDK_OFFSET(0x16F38660)
#define EMAFOGNODKM_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x16F38750)
#define EMAFOGNODKM_ONRETURN_OFFSET UNITYSDK_OFFSET(0x16F389C0)
#define EMAFOGNODKM_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x16F38C70)
#define EMAFOGNODKM_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x16F38D30)
#define EMAFOGNODKM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16F388C0)
#define EMAFOGNODKM_IPEAGFMEOKB_OFFSET UNITYSDK_OFFSET(0x16F39B70)
#define EMAFOGNODKM_BLCMCABJHKP_OFFSET UNITYSDK_OFFSET(0x16F39C60)
#define EMAFOGNODKM_OPOCPDBMELE_OFFSET UNITYSDK_OFFSET(0x16F39CE0)
#define EMAFOGNODKM_FLFDNCNPDNI_OFFSET UNITYSDK_OFFSET(0x16F39F40)
#define EMAFOGNODKM_FDKKHFFLFEA_OFFSET UNITYSDK_OFFSET(0x16F39F90)
#define EMAFOGNODKM_GCODCEFGANN_OFFSET UNITYSDK_OFFSET(0x16F39FE0)
#define EMAFOGNODKM_DAOHLCBLMHO_OFFSET UNITYSDK_OFFSET(0x16F3A030)
#define EMAFOGNODKM_NCCDDNFOFAO_OFFSET UNITYSDK_OFFSET(0x16F3A080)
#define EMAFOGNODKM_MNLFPHAOAGP_OFFSET UNITYSDK_OFFSET(0x16F3A290)
#define EMAFOGNODKM_DKLPDFMLPLC_OFFSET UNITYSDK_OFFSET(0x16F3A4F0)
#define EMAFOGNODKM_FHNGDOCCDJE_OFFSET UNITYSDK_OFFSET(0x16F3A670)
#define EMAFOGNODKM_NIHJLCJBDBO_OFFSET UNITYSDK_OFFSET(0x16F3A7E0)
#define EMAFOGNODKM_FNDCNHHGIAN_OFFSET UNITYSDK_OFFSET(0x16F3A8E0)
#define EMAFOGNODKM_KMGJGCBMNJH_OFFSET UNITYSDK_OFFSET(0x16F3A9B0)
#define EMAFOGNODKM_FIHPNLLBGJK_OFFSET UNITYSDK_OFFSET(0x16F3AA90)
#define EMAFOGNODKM_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0x16F3ABD0)
#define EMAFOGNODKM_JMNFOCENFLP_OFFSET UNITYSDK_OFFSET(0x16F3AC30)
#define EMAFOGNODKM_GLJHJIDOJKG_OFFSET UNITYSDK_OFFSET(0x16F3ADB0)
#define EMAFOGNODKM_OGPAMKGAGJF_OFFSET UNITYSDK_OFFSET(0x16F3AF00)
#define EMAFOGNODKM_IAAOBCKAGPF_OFFSET UNITYSDK_OFFSET(0x16F3B030)
#define EMAFOGNODKM_GLJEEBDJJDO_OFFSET UNITYSDK_OFFSET(0x16F3B0A0)
#define EMAFOGNODKM_PKBHAKONAJA_OFFSET UNITYSDK_OFFSET(0x16F3B110)
#define EMAFOGNODKM_JFIMJONCKHC_OFFSET UNITYSDK_OFFSET(0x16F3B270)
#define EMAFOGNODKM_IMFPCCDIFLL_OFFSET UNITYSDK_OFFSET(0x16F3B480)
#define EMAFOGNODKM_KFLHGEPJKFL_OFFSET UNITYSDK_OFFSET(0x16F39A40)
#define EMAFOGNODKM_GPDONHHMMCM_OFFSET UNITYSDK_OFFSET(0x16F38C20)
#define EMAFOGNODKM_POAJNJEKEGC_OFFSET UNITYSDK_OFFSET(0x16F3B5E0)
#define EMAFOGNODKM_JHCNEPONPHI_OFFSET UNITYSDK_OFFSET(0x16F38F60)
#define EMAFOGNODKM_LIDKFDENKAP_OFFSET UNITYSDK_OFFSET(0x16F38850)
#define EMAFOGNODKM_KBPMCFICODM_OFFSET UNITYSDK_OFFSET(0x16F3B690)
#define EMAFOGNODKM_MDIOIKCGIOL_OFFSET UNITYSDK_OFFSET(0x16F39240)
#define EMAFOGNODKM_CFGDHOFNOBO_OFFSET UNITYSDK_OFFSET(0x16F3B8F0)
#define EMAFOGNODKM_DMPECNLMBJH_OFFSET UNITYSDK_OFFSET(0x16F3BAD0)
#define EMAFOGNODKM_KNBMBDNJLBK_OFFSET UNITYSDK_OFFSET(0x16F3B710)
#define EMAFOGNODKM_ABHGCOEANJC_OFFSET UNITYSDK_OFFSET(0x16F399E0)
#define EMAFOGNODKM_JGBHCIFJOEO_OFFSET UNITYSDK_OFFSET(0x16F3AD50)
#define EMAFOGNODKM_CIINDFONDLC_OFFSET UNITYSDK_OFFSET(0x16F3A210)
#define EMAFOGNODKM_DJKOANKJJMJ_OFFSET UNITYSDK_OFFSET(0x16F3B420)
#define EMAFOGNODKM_BECADHBHGGN_OFFSET UNITYSDK_OFFSET(0x16F3AB80)
#define EMAFOGNODKM_COBAKCGBEHK_OFFSET UNITYSDK_OFFSET(0x16F390A0)
#define EMAFOGNODKM_JDPJLKDNONC_OFFSET UNITYSDK_OFFSET(0x16F39040)
#define EMAFOGNODKM_ECKOFMEAHNB_OFFSET UNITYSDK_OFFSET(0x16F39D30)
#define EMAFOGNODKM_NAPEMFLELHM_OFFSET UNITYSDK_OFFSET(0x16F39BF0)
#define EMAFOGNODKM_DOHMJNLJAJM_OFFSET UNITYSDK_OFFSET(0x16F3BD10)
#define EMAFOGNODKM_IFDFMDHPBDO_OFFSET UNITYSDK_OFFSET(0x16F38BD0)
#define EMAFOGNODKM_HIACEJHMHOA_OFFSET UNITYSDK_OFFSET(0x16F3BE10)
#define EMAFOGNODKM_KHEDOIDHONF_OFFSET UNITYSDK_OFFSET(0x16F3BED0)
#define EMAFOGNODKM_CCGFKCEHGGE_OFFSET UNITYSDK_OFFSET(0x16F3BF90)
#define EMAFOGNODKM_CDCFJGJECBJ_OFFSET UNITYSDK_OFFSET(0x16F3C020)
#define EMAFOGNODKM_JFEILMNOCMK_OFFSET UNITYSDK_OFFSET(0x16F3C0B0)
#define EMAFOGNODKM_NCKMAEILCDH_OFFSET UNITYSDK_OFFSET(0x16F3C170)
#define EMAFOGNODKM_OIFOAEBHMCM_OFFSET UNITYSDK_OFFSET(0x16F3C230)
#define EMAFOGNODKM_HGMJKNEAANO_OFFSET UNITYSDK_OFFSET(0x16F3C2F0)
#define EMAFOGNODKM_KPKNGILFNBF_OFFSET UNITYSDK_OFFSET(0x16F3C3B0)
#define EMAFOGNODKM_IHJCDKFFJLF_OFFSET UNITYSDK_OFFSET(0x16F3C470)
#define EMAFOGNODKM_HBLDDEMEBJJ_OFFSET UNITYSDK_OFFSET(0x16F3C530)
#define EMAFOGNODKM_HBGFMIJAFEE_OFFSET UNITYSDK_OFFSET(0x16F3C5F0)
#define EMAFOGNODKM_IDMNICKEPIN_OFFSET UNITYSDK_OFFSET(0x16F3C6B0)
#define EMAFOGNODKM_LNIILMCMEEP_OFFSET UNITYSDK_OFFSET(0x16F3C7B0)
#define EMAFOGNODKM_HPEKDKCDBDL_OFFSET UNITYSDK_OFFSET(0x16F3C870)
#define EMAFOGNODKM_ACMNLDLKINC_OFFSET UNITYSDK_OFFSET(0x16F3C960)
#define EMAFOGNODKM_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0x16F3CA60)
#define EMAFOGNODKM_OEHPIOOIJDN_OFFSET UNITYSDK_OFFSET(0x16F3CB20)
#define EMAFOGNODKM_FAEHNJHEPBO_OFFSET UNITYSDK_OFFSET(0x16F3CBE0)
#define EMAFOGNODKM_IPMGACIGPOE_OFFSET UNITYSDK_OFFSET(0x16F3CCA0)
#define EMAFOGNODKM_AOJMBDBLBIL_OFFSET UNITYSDK_OFFSET(0x16F3CD90)
#define EMAFOGNODKM_LDALFMALDIE_OFFSET UNITYSDK_OFFSET(0x16F3CEA0)
#define EMAFOGNODKM_BLGCKLHBOHE_OFFSET UNITYSDK_OFFSET(0x16F3CFA0)
#define EMAFOGNODKM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x16F3D090)
#define EMAFOGNODKM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x16F3D8B0)
#define EMAFOGNODKM_ONRETURN_B_9_0_OFFSET UNITYSDK_OFFSET(0x16F3E0F0)

namespace offsets {
struct EMAFOGNODKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75038u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAFAAEFEBPJ = 0x68u;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x70u;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x78u;
    static constexpr ::std::size_t kField_DIHCNFOOEFF = 0x80u;
    static constexpr ::std::size_t kField_PCGKMJANCNK = 0x88u;
    static constexpr ::std::size_t kField_HKCICBFPGGF = 0x90u;
    static constexpr ::std::size_t kField_NINEBKCLIOG = 0x98u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0xA0u;
    static constexpr ::std::size_t kField_HKONEDKHNMM = 0xA8u;
    static constexpr ::std::size_t kField_ALLINIHNNJJ = 0xB0u;
    static constexpr ::std::size_t kField_CFMDFAAKLGA = 0xB4u;
    static constexpr ::std::size_t kField_LPJHIOPCLID = 0xB8u;
    static constexpr ::std::size_t kField_AKCAAKFHBNO = 0xB9u;
    static constexpr ::std::uint32_t kStatic_FMPCCGNHMJC = 0x7E0u;
    static constexpr ::std::uint32_t kStatic_AJEHGNNEDFG = 0x7E4u;
    static constexpr ::std::uint32_t kStatic_DMFNDMLIJCD = 0x7E8u;
    static constexpr ::std::uint32_t kStatic_HEEPKPHCKOI = 0x7ECu;
    static constexpr ::std::uint32_t kStatic_GGMLAPKLIKB = 0x7F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F3E0A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F3E0D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16F38320u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_AIFLMCJJFKB = 0x16F38530u;
    static constexpr ::std::uintptr_t kRva_BJOGNFAIAPO = 0x16F38660u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0x16F38750u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x16F389C0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x16F38C70u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x16F38D30u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16F388C0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_IPEAGFMEOKB = 0x16F39B70u;
    static constexpr ::std::uintptr_t kRva_BLCMCABJHKP = 0x16F39C60u;
    static constexpr ::std::uintptr_t kRva_OPOCPDBMELE = 0x16F39CE0u;
    static constexpr ::std::uintptr_t kRva_FLFDNCNPDNI = 0x16F39F40u;
    static constexpr ::std::uintptr_t kRva_FDKKHFFLFEA = 0x16F39F90u;
    static constexpr ::std::uintptr_t kRva_GCODCEFGANN = 0x16F39FE0u;
    static constexpr ::std::uintptr_t kRva_DAOHLCBLMHO = 0x16F3A030u;
    static constexpr ::std::uintptr_t kRva_NCCDDNFOFAO = 0x16F3A080u;
    static constexpr ::std::uintptr_t kRva_MNLFPHAOAGP = 0x16F3A290u;
    static constexpr ::std::uintptr_t kRva_DKLPDFMLPLC = 0x16F3A4F0u;
    static constexpr ::std::uintptr_t kRva_FHNGDOCCDJE = 0x16F3A670u;
    static constexpr ::std::uintptr_t kRva_NIHJLCJBDBO = 0x16F3A7E0u;
    static constexpr ::std::uintptr_t kRva_FNDCNHHGIAN = 0x16F3A8E0u;
    static constexpr ::std::uintptr_t kRva_KMGJGCBMNJH = 0x16F3A9B0u;
    static constexpr ::std::uintptr_t kRva_FIHPNLLBGJK = 0x16F3AA90u;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0x16F3ABD0u;
    static constexpr ::std::uintptr_t kRva_JMNFOCENFLP = 0x16F3AC30u;
    static constexpr ::std::uintptr_t kRva_GLJHJIDOJKG = 0x16F3ADB0u;
    static constexpr ::std::uintptr_t kRva_OGPAMKGAGJF = 0x16F3AF00u;
    static constexpr ::std::uintptr_t kRva_IAAOBCKAGPF = 0x16F3B030u;
    static constexpr ::std::uintptr_t kRva_GLJEEBDJJDO = 0x16F3B0A0u;
    static constexpr ::std::uintptr_t kRva_PKBHAKONAJA = 0x16F3B110u;
    static constexpr ::std::uintptr_t kRva_JFIMJONCKHC = 0x16F3B270u;
    static constexpr ::std::uintptr_t kRva_IMFPCCDIFLL = 0x16F3B480u;
    static constexpr ::std::uintptr_t kRva_KFLHGEPJKFL = 0x16F39A40u;
    static constexpr ::std::uintptr_t kRva_GPDONHHMMCM = 0x16F38C20u;
    static constexpr ::std::uintptr_t kRva_POAJNJEKEGC = 0x16F3B5E0u;
    static constexpr ::std::uintptr_t kRva_JHCNEPONPHI = 0x16F38F60u;
    static constexpr ::std::uintptr_t kRva_LIDKFDENKAP = 0x16F38850u;
    static constexpr ::std::uintptr_t kRva_KBPMCFICODM = 0x16F3B690u;
    static constexpr ::std::uintptr_t kRva_MDIOIKCGIOL = 0x16F39240u;
    static constexpr ::std::uintptr_t kRva_CFGDHOFNOBO = 0x16F3B8F0u;
    static constexpr ::std::uintptr_t kRva_DMPECNLMBJH = 0x16F3BAD0u;
    static constexpr ::std::uintptr_t kRva_KNBMBDNJLBK = 0x16F3B710u;
    static constexpr ::std::uintptr_t kRva_ABHGCOEANJC = 0x16F399E0u;
    static constexpr ::std::uintptr_t kRva_JGBHCIFJOEO = 0x16F3AD50u;
    static constexpr ::std::uintptr_t kRva_CIINDFONDLC = 0x16F3A210u;
    static constexpr ::std::uintptr_t kRva_DJKOANKJJMJ = 0x16F3B420u;
    static constexpr ::std::uintptr_t kRva_BECADHBHGGN = 0x16F3AB80u;
    static constexpr ::std::uintptr_t kRva_COBAKCGBEHK = 0x16F390A0u;
    static constexpr ::std::uintptr_t kRva_JDPJLKDNONC = 0x16F39040u;
    static constexpr ::std::uintptr_t kRva_ECKOFMEAHNB = 0x16F39D30u;
    static constexpr ::std::uintptr_t kRva_NAPEMFLELHM = 0x16F39BF0u;
    static constexpr ::std::uintptr_t kRva_DOHMJNLJAJM = 0x16F3BD10u;
    static constexpr ::std::uintptr_t kRva_IFDFMDHPBDO = 0x16F38BD0u;
    static constexpr ::std::uintptr_t kRva_HIACEJHMHOA = 0x16F3BE10u;
    static constexpr ::std::uintptr_t kRva_KHEDOIDHONF = 0x16F3BED0u;
    static constexpr ::std::uintptr_t kRva_CCGFKCEHGGE = 0x16F3BF90u;
    static constexpr ::std::uintptr_t kRva_CDCFJGJECBJ = 0x16F3C020u;
    static constexpr ::std::uintptr_t kRva_JFEILMNOCMK = 0x16F3C0B0u;
    static constexpr ::std::uintptr_t kRva_NCKMAEILCDH = 0x16F3C170u;
    static constexpr ::std::uintptr_t kRva_OIFOAEBHMCM = 0x16F3C230u;
    static constexpr ::std::uintptr_t kRva_HGMJKNEAANO = 0x16F3C2F0u;
    static constexpr ::std::uintptr_t kRva_KPKNGILFNBF = 0x16F3C3B0u;
    static constexpr ::std::uintptr_t kRva_IHJCDKFFJLF = 0x16F3C470u;
    static constexpr ::std::uintptr_t kRva_HBLDDEMEBJJ = 0x16F3C530u;
    static constexpr ::std::uintptr_t kRva_HBGFMIJAFEE = 0x16F3C5F0u;
    static constexpr ::std::uintptr_t kRva_IDMNICKEPIN = 0x16F3C6B0u;
    static constexpr ::std::uintptr_t kRva_LNIILMCMEEP = 0x16F3C7B0u;
    static constexpr ::std::uintptr_t kRva_HPEKDKCDBDL = 0x16F3C870u;
    static constexpr ::std::uintptr_t kRva_ACMNLDLKINC = 0x16F3C960u;
    static constexpr ::std::uintptr_t kRva_DGBGEJOLBEO = 0x16F3CA60u;
    static constexpr ::std::uintptr_t kRva_OEHPIOOIJDN = 0x16F3CB20u;
    static constexpr ::std::uintptr_t kRva_FAEHNJHEPBO = 0x16F3CBE0u;
    static constexpr ::std::uintptr_t kRva_IPMGACIGPOE = 0x16F3CCA0u;
    static constexpr ::std::uintptr_t kRva_AOJMBDBLBIL = 0x16F3CD90u;
    static constexpr ::std::uintptr_t kRva_LDALFMALDIE = 0x16F3CEA0u;
    static constexpr ::std::uintptr_t kRva_BLGCKLHBOHE = 0x16F3CFA0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x16F3D090u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x16F3D8B0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_m_OnReturn_b_u_9_0 = 0x16F3E0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMAFOGNODKM_TypeDefinitionIndex = 75038u;
#pragma pack(push, 1)
class EMAFOGNODKM : public ::FMPCODLIOLG {
public:
    using ActiveType = ::EMAFOGNODKM__ActiveType;
    using u_u_c = ::EMAFOGNODKM__u_u_c;
    ::UnityEngine::Animation* BAFAAEFEBPJ; // 0x68
    ::RPG::GameCore::TurnBasedGameMode* GICHGNGMBGD; // 0x70
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x78
    ::RPG::Client::UIFollow3DTarget* DIHCNFOOEFF; // 0x80
    ::UnityEngine::Transform* PCGKMJANCNK; // 0x88
    ::RPG::GameCore::CharacterDataComponent* HKCICBFPGGF; // 0x90
    ::CFDGKEDFBJP* NINEBKCLIOG; // 0x98
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0xA0
    ::UnityEngine::RectTransform* HKONEDKHNMM; // 0xA8
    ::System::Int32 ALLINIHNNJJ; // 0xB0
    ::RPG::GameCore::MonsterHUDVisibleType CFMDFAAKLGA; // 0xB4
    ::System::Boolean LPJHIOPCLID; // 0xB8
    ::System::Boolean AKCAAKFHBNO; // 0xB9
    ::std::uint8_t _tail_pad_0xBA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_FMPCCGNHMJC() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(EMAFOGNODKM_TypeDefinitionIndex, 0x7E0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_AJEHGNNEDFG() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(EMAFOGNODKM_TypeDefinitionIndex, 0x7E4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_DMFNDMLIJCD() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(EMAFOGNODKM_TypeDefinitionIndex, 0x7E8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_HEEPKPHCKOI() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(EMAFOGNODKM_TypeDefinitionIndex, 0x7ECu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_GGMLAPKLIKB() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(EMAFOGNODKM_TypeDefinitionIndex, 0x7F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F3E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F3E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16F38320u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AIFLMCJJFKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIFLMCJJFKB { static constexpr ::std::uintptr_t rva = 0x16F38530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFLMCJJFKB"; using Fn = Fn_AIFLMCJJFKB; };
    ::System::Void AIFLMCJJFKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_AIFLMCJJFKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_AIFLMCJJFKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJOGNFAIAPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJOGNFAIAPO { static constexpr ::std::uintptr_t rva = 0x16F38660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOGNFAIAPO"; using Fn = Fn_BJOGNFAIAPO; };
    ::System::Void BJOGNFAIAPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_BJOGNFAIAPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_BJOGNFAIAPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0x16F38750u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x16F389C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x16F38C70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x16F38D30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16F388C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IPEAGFMEOKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPEAGFMEOKB { static constexpr ::std::uintptr_t rva = 0x16F39B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPEAGFMEOKB"; using Fn = Fn_IPEAGFMEOKB; };
    ::System::Void IPEAGFMEOKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_IPEAGFMEOKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_IPEAGFMEOKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLCMCABJHKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLCMCABJHKP { static constexpr ::std::uintptr_t rva = 0x16F39C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCMCABJHKP"; using Fn = Fn_BLCMCABJHKP; };
    ::System::Void BLCMCABJHKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_BLCMCABJHKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_BLCMCABJHKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPOCPDBMELE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPOCPDBMELE { static constexpr ::std::uintptr_t rva = 0x16F39CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPOCPDBMELE"; using Fn = Fn_OPOCPDBMELE; };
    ::System::Void OPOCPDBMELE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_OPOCPDBMELE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_OPOCPDBMELE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLFDNCNPDNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLFDNCNPDNI { static constexpr ::std::uintptr_t rva = 0x16F39F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFDNCNPDNI"; using Fn = Fn_FLFDNCNPDNI; };
    ::System::Void FLFDNCNPDNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_FLFDNCNPDNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_FLFDNCNPDNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDKKHFFLFEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDKKHFFLFEA { static constexpr ::std::uintptr_t rva = 0x16F39F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKKHFFLFEA"; using Fn = Fn_FDKKHFFLFEA; };
    ::System::Void FDKKHFFLFEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_FDKKHFFLFEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_FDKKHFFLFEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCODCEFGANN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCODCEFGANN { static constexpr ::std::uintptr_t rva = 0x16F39FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCODCEFGANN"; using Fn = Fn_GCODCEFGANN; };
    ::System::Void GCODCEFGANN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_GCODCEFGANN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_GCODCEFGANN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAOHLCBLMHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAOHLCBLMHO { static constexpr ::std::uintptr_t rva = 0x16F3A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAOHLCBLMHO"; using Fn = Fn_DAOHLCBLMHO; };
    ::System::Void DAOHLCBLMHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_DAOHLCBLMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_DAOHLCBLMHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCCDDNFOFAO = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentHPChange*, const ::MethodInfo*);
    struct Hook_NCCDDNFOFAO { static constexpr ::std::uintptr_t rva = 0x16F3A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCCDDNFOFAO"; using Fn = Fn_NCCDDNFOFAO; };
    ::System::Void NCCDDNFOFAO(::RPG::GameCore::AbilityCurrentHPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_NCCDDNFOFAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentHPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_NCCDDNFOFAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNLFPHAOAGP = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentSPChange*, const ::MethodInfo*);
    struct Hook_MNLFPHAOAGP { static constexpr ::std::uintptr_t rva = 0x16F3A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLFPHAOAGP"; using Fn = Fn_MNLFPHAOAGP; };
    ::System::Void MNLFPHAOAGP(::RPG::GameCore::AbilityCurrentSPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_MNLFPHAOAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentSPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_MNLFPHAOAGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKLPDFMLPLC = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentShieldChange*, const ::MethodInfo*);
    struct Hook_DKLPDFMLPLC { static constexpr ::std::uintptr_t rva = 0x16F3A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKLPDFMLPLC"; using Fn = Fn_DKLPDFMLPLC; };
    ::System::Void DKLPDFMLPLC(::RPG::GameCore::AbilityCurrentShieldChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_DKLPDFMLPLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentShieldChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_DKLPDFMLPLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHNGDOCCDJE = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentStanceChange*, const ::MethodInfo*);
    struct Hook_FHNGDOCCDJE { static constexpr ::std::uintptr_t rva = 0x16F3A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHNGDOCCDJE"; using Fn = Fn_FHNGDOCCDJE; };
    ::System::Void FHNGDOCCDJE(::RPG::GameCore::AbilityCurrentStanceChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_FHNGDOCCDJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentStanceChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_FHNGDOCCDJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIHJLCJBDBO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIHJLCJBDBO { static constexpr ::std::uintptr_t rva = 0x16F3A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIHJLCJBDBO"; using Fn = Fn_NIHJLCJBDBO; };
    ::System::Void NIHJLCJBDBO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_NIHJLCJBDBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_NIHJLCJBDBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNDCNHHGIAN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FNDCNHHGIAN { static constexpr ::std::uintptr_t rva = 0x16F3A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNDCNHHGIAN"; using Fn = Fn_FNDCNHHGIAN; };
    ::System::Void FNDCNHHGIAN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_FNDCNHHGIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_FNDCNHHGIAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMGJGCBMNJH = ::System::Void (*)(void*, ::RPG::Client::NotifySetBattleEntityViewActive*, const ::MethodInfo*);
    struct Hook_KMGJGCBMNJH { static constexpr ::std::uintptr_t rva = 0x16F3A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMGJGCBMNJH"; using Fn = Fn_KMGJGCBMNJH; };
    ::System::Void KMGJGCBMNJH(::RPG::Client::NotifySetBattleEntityViewActive* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_KMGJGCBMNJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifySetBattleEntityViewActive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_KMGJGCBMNJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIHPNLLBGJK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FIHPNLLBGJK { static constexpr ::std::uintptr_t rva = 0x16F3AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIHPNLLBGJK"; using Fn = Fn_FIHPNLLBGJK; };
    ::System::Void FIHPNLLBGJK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_FIHPNLLBGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_FIHPNLLBGJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0x16F3ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_LCJLLGBJENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMNFOCENFLP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JMNFOCENFLP { static constexpr ::std::uintptr_t rva = 0x16F3AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNFOCENFLP"; using Fn = Fn_JMNFOCENFLP; };
    ::System::Void JMNFOCENFLP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_JMNFOCENFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_JMNFOCENFLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLJHJIDOJKG = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityEscape*, const ::MethodInfo*);
    struct Hook_GLJHJIDOJKG { static constexpr ::std::uintptr_t rva = 0x16F3ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJHJIDOJKG"; using Fn = Fn_GLJHJIDOJKG; };
    ::System::Void GLJHJIDOJKG(::RPG::GameCore::LevelEntityEscape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_GLJHJIDOJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityEscape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_GLJHJIDOJKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGPAMKGAGJF = ::System::Void (*)(void*, ::RPG::GameCore::EntityRevive*, const ::MethodInfo*);
    struct Hook_OGPAMKGAGJF { static constexpr ::std::uintptr_t rva = 0x16F3AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGPAMKGAGJF"; using Fn = Fn_OGPAMKGAGJF; };
    ::System::Void OGPAMKGAGJF(::RPG::GameCore::EntityRevive* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_OGPAMKGAGJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityRevive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_OGPAMKGAGJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAAOBCKAGPF = ::System::Void (*)(void*, ::RPG::Client::MonsterPhaseChangeParams*, const ::MethodInfo*);
    struct Hook_IAAOBCKAGPF { static constexpr ::std::uintptr_t rva = 0x16F3B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAOBCKAGPF"; using Fn = Fn_IAAOBCKAGPF; };
    ::System::Void IAAOBCKAGPF(::RPG::Client::MonsterPhaseChangeParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_IAAOBCKAGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterPhaseChangeParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_IAAOBCKAGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLJEEBDJJDO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GLJEEBDJJDO { static constexpr ::std::uintptr_t rva = 0x16F3B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJEEBDJJDO"; using Fn = Fn_GLJEEBDJJDO; };
    ::System::Void GLJEEBDJJDO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_GLJEEBDJJDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_GLJEEBDJJDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKBHAKONAJA = ::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterBreakStateChange*, const ::MethodInfo*);
    struct Hook_PKBHAKONAJA { static constexpr ::std::uintptr_t rva = 0x16F3B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBHAKONAJA"; using Fn = Fn_PKBHAKONAJA; };
    ::System::Void PKBHAKONAJA(::RPG::GameCore::LevelCharacterBreakStateChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_PKBHAKONAJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterBreakStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_PKBHAKONAJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFIMJONCKHC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JFIMJONCKHC { static constexpr ::std::uintptr_t rva = 0x16F3B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFIMJONCKHC"; using Fn = Fn_JFIMJONCKHC; };
    ::System::Void JFIMJONCKHC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_JFIMJONCKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_JFIMJONCKHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMFPCCDIFLL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IMFPCCDIFLL { static constexpr ::std::uintptr_t rva = 0x16F3B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMFPCCDIFLL"; using Fn = Fn_IMFPCCDIFLL; };
    ::System::Void IMFPCCDIFLL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_IMFPCCDIFLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_IMFPCCDIFLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFLHGEPJKFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFLHGEPJKFL { static constexpr ::std::uintptr_t rva = 0x16F39A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFLHGEPJKFL"; using Fn = Fn_KFLHGEPJKFL; };
    ::System::Void KFLHGEPJKFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_KFLHGEPJKFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_KFLHGEPJKFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPDONHHMMCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPDONHHMMCM { static constexpr ::std::uintptr_t rva = 0x16F38C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPDONHHMMCM"; using Fn = Fn_GPDONHHMMCM; };
    ::System::Void GPDONHHMMCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_GPDONHHMMCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_GPDONHHMMCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POAJNJEKEGC = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCharacterModelChange*, const ::MethodInfo*);
    struct Hook_POAJNJEKEGC { static constexpr ::std::uintptr_t rva = 0x16F3B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POAJNJEKEGC"; using Fn = Fn_POAJNJEKEGC; };
    ::System::Void POAJNJEKEGC(::RPG::GameCore::AbilityCharacterModelChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_POAJNJEKEGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCharacterModelChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_POAJNJEKEGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHCNEPONPHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHCNEPONPHI { static constexpr ::std::uintptr_t rva = 0x16F38F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCNEPONPHI"; using Fn = Fn_JHCNEPONPHI; };
    ::System::Void JHCNEPONPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_JHCNEPONPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_JHCNEPONPHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIDKFDENKAP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LIDKFDENKAP { static constexpr ::std::uintptr_t rva = 0x16F38850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDKFDENKAP"; using Fn = Fn_LIDKFDENKAP; };
    ::System::Void LIDKFDENKAP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_LIDKFDENKAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_LIDKFDENKAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBPMCFICODM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KBPMCFICODM { static constexpr ::std::uintptr_t rva = 0x16F3B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPMCFICODM"; using Fn = Fn_KBPMCFICODM; };
    ::System::Void KBPMCFICODM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_KBPMCFICODM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_KBPMCFICODM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDIOIKCGIOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDIOIKCGIOL { static constexpr ::std::uintptr_t rva = 0x16F39240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDIOIKCGIOL"; using Fn = Fn_MDIOIKCGIOL; };
    ::System::Void MDIOIKCGIOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_MDIOIKCGIOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_MDIOIKCGIOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFGDHOFNOBO = ::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, const ::MethodInfo*);
    struct Hook_CFGDHOFNOBO { static constexpr ::std::uintptr_t rva = 0x16F3B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGDHOFNOBO"; using Fn = Fn_CFGDHOFNOBO; };
    ::System::Void CFGDHOFNOBO(::RPG::Client::UIFollow3DTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_CFGDHOFNOBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_CFGDHOFNOBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMPECNLMBJH = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DMPECNLMBJH { static constexpr ::std::uintptr_t rva = 0x16F3BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMPECNLMBJH"; using Fn = Fn_DMPECNLMBJH; };
    ::UnityEngine::Vector3 DMPECNLMBJH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_DMPECNLMBJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_DMPECNLMBJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNBMBDNJLBK = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_KNBMBDNJLBK { static constexpr ::std::uintptr_t rva = 0x16F3B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNBMBDNJLBK"; using Fn = Fn_KNBMBDNJLBK; };
    ::UnityEngine::Rect KNBMBDNJLBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_KNBMBDNJLBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_KNBMBDNJLBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHGCOEANJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABHGCOEANJC { static constexpr ::std::uintptr_t rva = 0x16F399E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABHGCOEANJC"; using Fn = Fn_ABHGCOEANJC; };
    ::System::Void ABHGCOEANJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_ABHGCOEANJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_ABHGCOEANJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGBHCIFJOEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGBHCIFJOEO { static constexpr ::std::uintptr_t rva = 0x16F3AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGBHCIFJOEO"; using Fn = Fn_JGBHCIFJOEO; };
    ::System::Void JGBHCIFJOEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_JGBHCIFJOEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_JGBHCIFJOEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIINDFONDLC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIINDFONDLC { static constexpr ::std::uintptr_t rva = 0x16F3A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIINDFONDLC"; using Fn = Fn_CIINDFONDLC; };
    ::System::Void CIINDFONDLC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_CIINDFONDLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_CIINDFONDLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJKOANKJJMJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DJKOANKJJMJ { static constexpr ::std::uintptr_t rva = 0x16F3B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKOANKJJMJ"; using Fn = Fn_DJKOANKJJMJ; };
    ::System::Void DJKOANKJJMJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_DJKOANKJJMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_DJKOANKJJMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BECADHBHGGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BECADHBHGGN { static constexpr ::std::uintptr_t rva = 0x16F3AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECADHBHGGN"; using Fn = Fn_BECADHBHGGN; };
    ::System::Void BECADHBHGGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_BECADHBHGGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_BECADHBHGGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COBAKCGBEHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COBAKCGBEHK { static constexpr ::std::uintptr_t rva = 0x16F390A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBAKCGBEHK"; using Fn = Fn_COBAKCGBEHK; };
    ::System::Void COBAKCGBEHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_COBAKCGBEHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_COBAKCGBEHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDPJLKDNONC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDPJLKDNONC { static constexpr ::std::uintptr_t rva = 0x16F39040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPJLKDNONC"; using Fn = Fn_JDPJLKDNONC; };
    ::System::Void JDPJLKDNONC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_JDPJLKDNONC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_JDPJLKDNONC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECKOFMEAHNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECKOFMEAHNB { static constexpr ::std::uintptr_t rva = 0x16F39D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECKOFMEAHNB"; using Fn = Fn_ECKOFMEAHNB; };
    ::System::Void ECKOFMEAHNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_ECKOFMEAHNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_ECKOFMEAHNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAPEMFLELHM = ::System::Void (*)(void*, ::EMAFOGNODKM__ActiveType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NAPEMFLELHM { static constexpr ::std::uintptr_t rva = 0x16F39BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAPEMFLELHM"; using Fn = Fn_NAPEMFLELHM; };
    ::System::Void NAPEMFLELHM(::EMAFOGNODKM__ActiveType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_NAPEMFLELHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMAFOGNODKM__ActiveType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_NAPEMFLELHM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOHMJNLJAJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOHMJNLJAJM { static constexpr ::std::uintptr_t rva = 0x16F3BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOHMJNLJAJM"; using Fn = Fn_DOHMJNLJAJM; };
    ::System::Void DOHMJNLJAJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_DOHMJNLJAJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_DOHMJNLJAJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFDFMDHPBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFDFMDHPBDO { static constexpr ::std::uintptr_t rva = 0x16F38BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFDFMDHPBDO"; using Fn = Fn_IFDFMDHPBDO; };
    ::System::Void IFDFMDHPBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_IFDFMDHPBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_IFDFMDHPBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIACEJHMHOA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIACEJHMHOA { static constexpr ::std::uintptr_t rva = 0x16F3BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIACEJHMHOA"; using Fn = Fn_HIACEJHMHOA; };
    ::System::Void HIACEJHMHOA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_HIACEJHMHOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_HIACEJHMHOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHEDOIDHONF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHEDOIDHONF { static constexpr ::std::uintptr_t rva = 0x16F3BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHEDOIDHONF"; using Fn = Fn_KHEDOIDHONF; };
    ::System::Void KHEDOIDHONF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_KHEDOIDHONF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_KHEDOIDHONF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCGFKCEHGGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CCGFKCEHGGE { static constexpr ::std::uintptr_t rva = 0x16F3BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCGFKCEHGGE"; using Fn = Fn_CCGFKCEHGGE; };
    ::System::Void CCGFKCEHGGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_CCGFKCEHGGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_CCGFKCEHGGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDCFJGJECBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CDCFJGJECBJ { static constexpr ::std::uintptr_t rva = 0x16F3C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDCFJGJECBJ"; using Fn = Fn_CDCFJGJECBJ; };
    ::System::Void CDCFJGJECBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_CDCFJGJECBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_CDCFJGJECBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFEILMNOCMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JFEILMNOCMK { static constexpr ::std::uintptr_t rva = 0x16F3C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFEILMNOCMK"; using Fn = Fn_JFEILMNOCMK; };
    ::System::Void JFEILMNOCMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_JFEILMNOCMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_JFEILMNOCMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCKMAEILCDH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NCKMAEILCDH { static constexpr ::std::uintptr_t rva = 0x16F3C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCKMAEILCDH"; using Fn = Fn_NCKMAEILCDH; };
    ::System::Void NCKMAEILCDH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_NCKMAEILCDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_NCKMAEILCDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIFOAEBHMCM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OIFOAEBHMCM { static constexpr ::std::uintptr_t rva = 0x16F3C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFOAEBHMCM"; using Fn = Fn_OIFOAEBHMCM; };
    ::System::Void OIFOAEBHMCM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_OIFOAEBHMCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_OIFOAEBHMCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGMJKNEAANO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HGMJKNEAANO { static constexpr ::std::uintptr_t rva = 0x16F3C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGMJKNEAANO"; using Fn = Fn_HGMJKNEAANO; };
    ::System::Void HGMJKNEAANO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_HGMJKNEAANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_HGMJKNEAANO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPKNGILFNBF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPKNGILFNBF { static constexpr ::std::uintptr_t rva = 0x16F3C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKNGILFNBF"; using Fn = Fn_KPKNGILFNBF; };
    ::System::Void KPKNGILFNBF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_KPKNGILFNBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_KPKNGILFNBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHJCDKFFJLF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IHJCDKFFJLF { static constexpr ::std::uintptr_t rva = 0x16F3C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJCDKFFJLF"; using Fn = Fn_IHJCDKFFJLF; };
    ::System::Void IHJCDKFFJLF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_IHJCDKFFJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_IHJCDKFFJLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBLDDEMEBJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBLDDEMEBJJ { static constexpr ::std::uintptr_t rva = 0x16F3C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLDDEMEBJJ"; using Fn = Fn_HBLDDEMEBJJ; };
    ::System::Void HBLDDEMEBJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_HBLDDEMEBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_HBLDDEMEBJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBGFMIJAFEE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBGFMIJAFEE { static constexpr ::std::uintptr_t rva = 0x16F3C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGFMIJAFEE"; using Fn = Fn_HBGFMIJAFEE; };
    ::System::Void HBGFMIJAFEE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_HBGFMIJAFEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_HBGFMIJAFEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDMNICKEPIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IDMNICKEPIN { static constexpr ::std::uintptr_t rva = 0x16F3C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMNICKEPIN"; using Fn = Fn_IDMNICKEPIN; };
    ::System::Void IDMNICKEPIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_IDMNICKEPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_IDMNICKEPIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNIILMCMEEP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNIILMCMEEP { static constexpr ::std::uintptr_t rva = 0x16F3C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNIILMCMEEP"; using Fn = Fn_LNIILMCMEEP; };
    ::System::Void LNIILMCMEEP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_LNIILMCMEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_LNIILMCMEEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPEKDKCDBDL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HPEKDKCDBDL { static constexpr ::std::uintptr_t rva = 0x16F3C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPEKDKCDBDL"; using Fn = Fn_HPEKDKCDBDL; };
    ::System::Void HPEKDKCDBDL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_HPEKDKCDBDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_HPEKDKCDBDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMNLDLKINC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACMNLDLKINC { static constexpr ::std::uintptr_t rva = 0x16F3C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMNLDLKINC"; using Fn = Fn_ACMNLDLKINC; };
    ::System::Void ACMNLDLKINC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_ACMNLDLKINC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_ACMNLDLKINC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGEJOLBEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGEJOLBEO { static constexpr ::std::uintptr_t rva = 0x16F3CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGEJOLBEO"; using Fn = Fn_DGBGEJOLBEO; };
    ::System::Void DGBGEJOLBEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_DGBGEJOLBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_DGBGEJOLBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEHPIOOIJDN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OEHPIOOIJDN { static constexpr ::std::uintptr_t rva = 0x16F3CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEHPIOOIJDN"; using Fn = Fn_OEHPIOOIJDN; };
    ::System::Void OEHPIOOIJDN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_OEHPIOOIJDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_OEHPIOOIJDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAEHNJHEPBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FAEHNJHEPBO { static constexpr ::std::uintptr_t rva = 0x16F3CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEHNJHEPBO"; using Fn = Fn_FAEHNJHEPBO; };
    ::System::Void FAEHNJHEPBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_FAEHNJHEPBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_FAEHNJHEPBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPMGACIGPOE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPMGACIGPOE { static constexpr ::std::uintptr_t rva = 0x16F3CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPMGACIGPOE"; using Fn = Fn_IPMGACIGPOE; };
    ::System::Void IPMGACIGPOE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_IPMGACIGPOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_IPMGACIGPOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOJMBDBLBIL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AOJMBDBLBIL { static constexpr ::std::uintptr_t rva = 0x16F3CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOJMBDBLBIL"; using Fn = Fn_AOJMBDBLBIL; };
    ::System::Void AOJMBDBLBIL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_AOJMBDBLBIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_AOJMBDBLBIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDALFMALDIE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LDALFMALDIE { static constexpr ::std::uintptr_t rva = 0x16F3CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDALFMALDIE"; using Fn = Fn_LDALFMALDIE; };
    ::System::Void LDALFMALDIE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_LDALFMALDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_LDALFMALDIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLGCKLHBOHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BLGCKLHBOHE { static constexpr ::std::uintptr_t rva = 0x16F3CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGCKLHBOHE"; using Fn = Fn_BLGCKLHBOHE; };
    ::System::Void BLGCKLHBOHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_BLGCKLHBOHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_BLGCKLHBOHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x16F3D090u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x16F3D8B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_OnReturn_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnReturn_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x16F3E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnReturn>b__9_0"; using Fn = Fn_m_OnReturn_b_u_9_0; };
    ::System::Void m_OnReturn_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMAFOGNODKM_ONRETURN_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMAFOGNODKM_ONRETURN_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMAFOGNODKM) == 0xC0, "EMAFOGNODKM size mismatch");
static_assert(offsetof(EMAFOGNODKM, BAFAAEFEBPJ) == 0x68, "EMAFOGNODKM.BAFAAEFEBPJ offset mismatch");
static_assert(offsetof(EMAFOGNODKM, GICHGNGMBGD) == 0x70, "EMAFOGNODKM.GICHGNGMBGD offset mismatch");
static_assert(offsetof(EMAFOGNODKM, FGCIJADADDA) == 0x78, "EMAFOGNODKM.FGCIJADADDA offset mismatch");
static_assert(offsetof(EMAFOGNODKM, DIHCNFOOEFF) == 0x80, "EMAFOGNODKM.DIHCNFOOEFF offset mismatch");
static_assert(offsetof(EMAFOGNODKM, PCGKMJANCNK) == 0x88, "EMAFOGNODKM.PCGKMJANCNK offset mismatch");
static_assert(offsetof(EMAFOGNODKM, HKCICBFPGGF) == 0x90, "EMAFOGNODKM.HKCICBFPGGF offset mismatch");
static_assert(offsetof(EMAFOGNODKM, NINEBKCLIOG) == 0x98, "EMAFOGNODKM.NINEBKCLIOG offset mismatch");
static_assert(offsetof(EMAFOGNODKM, KAKEIDJDNHJ) == 0xA0, "EMAFOGNODKM.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(EMAFOGNODKM, HKONEDKHNMM) == 0xA8, "EMAFOGNODKM.HKONEDKHNMM offset mismatch");
static_assert(offsetof(EMAFOGNODKM, ALLINIHNNJJ) == 0xB0, "EMAFOGNODKM.ALLINIHNNJJ offset mismatch");
static_assert(offsetof(EMAFOGNODKM, CFMDFAAKLGA) == 0xB4, "EMAFOGNODKM.CFMDFAAKLGA offset mismatch");
static_assert(offsetof(EMAFOGNODKM, LPJHIOPCLID) == 0xB8, "EMAFOGNODKM.LPJHIOPCLID offset mismatch");
static_assert(offsetof(EMAFOGNODKM, AKCAAKFHBNO) == 0xB9, "EMAFOGNODKM.AKCAAKFHBNO offset mismatch");
UNITYSDK_DIAG_POP
