#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdvNavigationFailReason.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIHPGEJOMHC__DEKCAHLIOCE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIHPGEJOMHC__MemberFrontApproach.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIHPGEJOMHC__MemberFrontDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIHPGEJOMHC__NavigatePhase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KIHPGEJOMHC_CTOR_OFFSET UNITYSDK_OFFSET(0xC3B1E90)
#define KIHPGEJOMHC_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xC3B2080)
#define KIHPGEJOMHC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC3B20C0)
#define KIHPGEJOMHC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC3B2DF0)
#define KIHPGEJOMHC_TICK_OFFSET UNITYSDK_OFFSET(0xC3B31D0)
#define KIHPGEJOMHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3B4780)
#define KIHPGEJOMHC_BCGODIIPGJI_OFFSET UNITYSDK_OFFSET(0xC3B2790)
#define KIHPGEJOMHC_KMHLHONMNPH_OFFSET UNITYSDK_OFFSET(0xC3B2AB0)
#define KIHPGEJOMHC_OAEHFOJFKAM_OFFSET UNITYSDK_OFFSET(0xC3B2660)
#define KIHPGEJOMHC_IEHDCLOBHBC_OFFSET UNITYSDK_OFFSET(0xC3B4CC0)
#define KIHPGEJOMHC_EIHBAMNOFDG_OFFSET UNITYSDK_OFFSET(0xC3B3160)
#define KIHPGEJOMHC_KKAPIGAMFOF_OFFSET UNITYSDK_OFFSET(0xC3B3890)
#define KIHPGEJOMHC_IEDHKIEBPPN_OFFSET UNITYSDK_OFFSET(0xC3B43E0)
#define KIHPGEJOMHC_PBEFPHNCIDJ_OFFSET UNITYSDK_OFFSET(0xC3B4120)
#define KIHPGEJOMHC_NDHJOBDAPBG_OFFSET UNITYSDK_OFFSET(0xC3B76A0)
#define KIHPGEJOMHC_PNMEFDMIAHF_OFFSET UNITYSDK_OFFSET(0xC3B74D0)
#define KIHPGEJOMHC_JEFJAMFJBAK_OFFSET UNITYSDK_OFFSET(0xC3B6030)
#define KIHPGEJOMHC_BFJIFFPOMPI_OFFSET UNITYSDK_OFFSET(0xC3B3A60)
#define KIHPGEJOMHC_HPAPEALEFGJ_OFFSET UNITYSDK_OFFSET(0xC3B67F0)
#define KIHPGEJOMHC_FFDMNNLCOJM_OFFSET UNITYSDK_OFFSET(0xC3B78C0)
#define KIHPGEJOMHC_KLENAKKAMPL_OFFSET UNITYSDK_OFFSET(0xC3B7AF0)
#define KIHPGEJOMHC_EJCEGEFFINC_OFFSET UNITYSDK_OFFSET(0xC3B8010)
#define KIHPGEJOMHC_BIAOOJMNEAK_OFFSET UNITYSDK_OFFSET(0xC3B8080)
#define KIHPGEJOMHC_KIPHEAJKGJF_OFFSET UNITYSDK_OFFSET(0xC3B3640)
#define KIHPGEJOMHC_LLCDDOBNLBJ_OFFSET UNITYSDK_OFFSET(0xC3B83F0)
#define KIHPGEJOMHC_MBCCNOOPHAD_OFFSET UNITYSDK_OFFSET(0xC3B80F0)
#define KIHPGEJOMHC_IIECMNAACJI_OFFSET UNITYSDK_OFFSET(0xC3B8560)
#define KIHPGEJOMHC_FKOKCBEPEEL_OFFSET UNITYSDK_OFFSET(0xC3B8360)
#define KIHPGEJOMHC_AHAGKIHBFAJ_OFFSET UNITYSDK_OFFSET(0xC3B6650)
#define KIHPGEJOMHC_IGEOCDFMOFA_OFFSET UNITYSDK_OFFSET(0xC3B6C90)
#define KIHPGEJOMHC_KMIIMMCOBBC_OFFSET UNITYSDK_OFFSET(0xC3B7410)
#define KIHPGEJOMHC_NKHIAFIOAJO_OFFSET UNITYSDK_OFFSET(0xC3B8680)
#define KIHPGEJOMHC_AHBJEHFCPIK_OFFSET UNITYSDK_OFFSET(0xC3B5EC0)
#define KIHPGEJOMHC_FEHPMAGHDNK_OFFSET UNITYSDK_OFFSET(0xC3B3E60)
#define KIHPGEJOMHC_HABBLEHAMFH_OFFSET UNITYSDK_OFFSET(0xC3B8700)
#define KIHPGEJOMHC_GDCDEONIMJB_OFFSET UNITYSDK_OFFSET(0xC3B3730)
#define KIHPGEJOMHC_DBDOCEOAFCH_OFFSET UNITYSDK_OFFSET(0xC3B4520)
#define KIHPGEJOMHC_NDMKJMAHCCM_OFFSET UNITYSDK_OFFSET(0xC3B8510)
#define KIHPGEJOMHC_EFPGIDNAFGB_OFFSET UNITYSDK_OFFSET(0xC3B4670)
#define KIHPGEJOMHC_HMBBDIGBNDA_OFFSET UNITYSDK_OFFSET(0xC3B7240)
#define KIHPGEJOMHC_CCMOCMFGONF_OFFSET UNITYSDK_OFFSET(0xC3B8790)
#define KIHPGEJOMHC_JOLMDDNIOFE_OFFSET UNITYSDK_OFFSET(0xC3B45C0)
#define KIHPGEJOMHC_CBPOFDKAHML_OFFSET UNITYSDK_OFFSET(0xC3B89A0)
#define KIHPGEJOMHC_GLGFKDFFNNL_OFFSET UNITYSDK_OFFSET(0xC3B8900)
#define KIHPGEJOMHC_IACHAMBEPCK_OFFSET UNITYSDK_OFFSET(0xC3B25E0)
#define KIHPGEJOMHC_IHCNIEFBEPO_OFFSET UNITYSDK_OFFSET(0xC3B3590)
#define KIHPGEJOMHC_LEHBJIAAIAD_OFFSET UNITYSDK_OFFSET(0xC3B2F70)
#define KIHPGEJOMHC_LJNMLKGOCMI_OFFSET UNITYSDK_OFFSET(0xC3B5A20)
#define KIHPGEJOMHC_JECBLLNINAD_OFFSET UNITYSDK_OFFSET(0xC3B8A70)
#define KIHPGEJOMHC_BHOBMEHFGPJ_OFFSET UNITYSDK_OFFSET(0xC3B8BD0)
#define KIHPGEJOMHC_LAPJNJAMHMI_OFFSET UNITYSDK_OFFSET(0xC3B98E0)
#define KIHPGEJOMHC_PLPDNKKJDLD_OFFSET UNITYSDK_OFFSET(0xC3B7BC0)
#define KIHPGEJOMHC_NPOGOAJBLKF_OFFSET UNITYSDK_OFFSET(0xC3BA090)
#define KIHPGEJOMHC_PAMLFIODPHL_OFFSET UNITYSDK_OFFSET(0xC3BAFE0)
#define KIHPGEJOMHC_LMNNKFBKCBP_OFFSET UNITYSDK_OFFSET(0xC3B53E0)
#define KIHPGEJOMHC_BOKLNLAHNPE_OFFSET UNITYSDK_OFFSET(0xC3B94C0)
#define KIHPGEJOMHC_PMADCOEFAEC_OFFSET UNITYSDK_OFFSET(0xC3BB310)
#define KIHPGEJOMHC_CGJGDOPDHCM_OFFSET UNITYSDK_OFFSET(0xC3B9580)
#define KIHPGEJOMHC_LHLAFABHMMD_OFFSET UNITYSDK_OFFSET(0xC3B6E50)
#define KIHPGEJOMHC_GPGDNOEJKCH_OFFSET UNITYSDK_OFFSET(0xC3BB5D0)
#define KIHPGEJOMHC_ONDJEHANDAO_OFFSET UNITYSDK_OFFSET(0xC3BAB10)
#define KIHPGEJOMHC_GDPPEGFCHOM_OFFSET UNITYSDK_OFFSET(0xC3BBB90)
#define KIHPGEJOMHC_FALKLEOPNEE_OFFSET UNITYSDK_OFFSET(0xC3B5260)
#define KIHPGEJOMHC_CKHBBBLNJAG_OFFSET UNITYSDK_OFFSET(0xC3B4BE0)
#define KIHPGEJOMHC_GHELMJJGJJF_OFFSET UNITYSDK_OFFSET(0xC3B5090)
#define KIHPGEJOMHC_AGKNLMDENAG_OFFSET UNITYSDK_OFFSET(0xC3BAA60)
#define KIHPGEJOMHC_CLJCANDLIAF_OFFSET UNITYSDK_OFFSET(0xC3BC0D0)
#define KIHPGEJOMHC_DJHJPBMEJCK_OFFSET UNITYSDK_OFFSET(0xC3BB1C0)
#define KIHPGEJOMHC_BPPLOAPAMJL_OFFSET UNITYSDK_OFFSET(0xC3B7580)
#define KIHPGEJOMHC_GJJOFFJKCAM_OFFSET UNITYSDK_OFFSET(0xC3B7EE0)
#define KIHPGEJOMHC_PJGCJMLBBAJ_OFFSET UNITYSDK_OFFSET(0xC3BBB00)
#define KIHPGEJOMHC_FKDDNFNBCMB_OFFSET UNITYSDK_OFFSET(0xC3B3530)
#define KIHPGEJOMHC_MLPEFFHDJCJ_OFFSET UNITYSDK_OFFSET(0xC3B4D70)
#define KIHPGEJOMHC_MJJJPGJBDJF_OFFSET UNITYSDK_OFFSET(0xC3B30B0)
#define KIHPGEJOMHC_GAGENIBFBMJ_OFFSET UNITYSDK_OFFSET(0xC3B7F50)
#define KIHPGEJOMHC_BJLJJLBDCMJ_OFFSET UNITYSDK_OFFSET(0xC3BC350)
#define KIHPGEJOMHC_GIMHIHIIBNN_OFFSET UNITYSDK_OFFSET(0xC3B24B0)
#define KIHPGEJOMHC_MOOPNHLGPNB_OFFSET UNITYSDK_OFFSET(0xC3B4900)
#define KIHPGEJOMHC_DNJHCMNHNOP_OFFSET UNITYSDK_OFFSET(0xC3B4EE0)
#define KIHPGEJOMHC_HKOHJFLLDOC_OFFSET UNITYSDK_OFFSET(0xC3B9820)
#define KIHPGEJOMHC_GKGABKFKDPM_OFFSET UNITYSDK_OFFSET(0xC3B23D0)

namespace offsets {
struct KIHPGEJOMHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55373u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAGINDINJHE = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_KDEAEMBOBOK = 0x28u;
    static constexpr ::std::size_t kField_AFDAILMPCPE = 0x30u;
    static constexpr ::std::size_t kField_APNMGGMMPPN = 0x38u;
    static constexpr ::std::size_t kField_FMPIJAAEILB = 0x40u;
    static constexpr ::std::size_t kField_PIFHJEDFJIO = 0x48u;
    static constexpr ::std::size_t kField_GCNPJAEJMGA = 0x50u;
    static constexpr ::std::size_t kField_JFMDCAIDMHJ = 0x58u;
    static constexpr ::std::size_t kField_EOHOFFHHJKC = 0x60u;
    static constexpr ::std::size_t kField_IFEABAFDNIB = 0x68u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x70u;
    static constexpr ::std::size_t kField_JDMLLKKHOMC = 0x78u;
    static constexpr ::std::size_t kField_CMNJDMKPPIA = 0x80u;
    static constexpr ::std::size_t kField_IAOJNJIBNNI = 0x88u;
    static constexpr ::std::size_t kField_MNELKDDGGNJ = 0x90u;
    static constexpr ::std::size_t kField_HGKBLIINDPI = 0x98u;
    static constexpr ::std::size_t kField_KEFJNGOPPKK = 0xA0u;
    static constexpr ::std::size_t kField_KPJMDJAALJF = 0xA8u;
    static constexpr ::std::size_t kField_GHAHDJHDOEE = 0xB0u;
    static constexpr ::std::size_t kField_PGDCHKCEOBD = 0xB8u;
    static constexpr ::std::size_t kField_JNMKNEBBJPG = 0xBCu;
    static constexpr ::std::size_t kField_CPGNMMHCMGF = 0xC0u;
    static constexpr ::std::size_t kField_KPGNOKBLNBN = 0xC1u;
    static constexpr ::std::size_t kField_OKFKMBGHEOB = 0xC2u;
    static constexpr ::std::size_t kField_OKJCMDOEBNM = 0xC3u;
    static constexpr ::std::size_t kField_JEFOMAFAHAI = 0xC4u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0xC8u;
    static constexpr ::std::size_t kField_EHEICIHDPIE = 0xCCu;
    static constexpr ::std::size_t kField_HPCGLEKNGPF = 0xD0u;
    static constexpr ::std::size_t kField_JEGAOFKPHFG = 0xDCu;
    static constexpr ::std::size_t kField_MMDDKLGKEKL = 0xE0u;
    static constexpr ::std::size_t kField_FCLHAMFIKMC = 0xE4u;
    static constexpr ::std::size_t kField_NKIGIHGLKKB = 0xE8u;
    static constexpr ::std::size_t kField_KNKOMOGDLOJ = 0xECu;
    static constexpr ::std::size_t kField_MDNCBCPDBOA = 0xF0u;
    static constexpr ::std::size_t kField_DJAGNFFDBAD = 0xF4u;
    static constexpr ::std::size_t kField_APFDCNPHEMN = 0x100u;
    static constexpr ::std::size_t kField_AACDMNLCNFB = 0x104u;
    static constexpr ::std::size_t kField_GLFIIFDCPDO = 0x110u;
    static constexpr ::std::size_t kField_OBHMEGIICKG = 0x11Cu;
    static constexpr ::std::size_t kField_DLDOBEFOOFN = 0x11Du;
    static constexpr ::std::size_t kField_CAICBMEIPDF = 0x11Eu;
    static constexpr ::std::size_t kField_PHIPPHJPMAD = 0x11Fu;
    static constexpr ::std::size_t kField_CJJMPFHCICK = 0x120u;
    static constexpr ::std::size_t kField_CJGOMJJHCKC = 0x121u;
    static constexpr ::std::size_t kField_BEFCKACBOFI = 0x122u;
    static constexpr ::std::size_t kField_PLEIMFNBJBL = 0x123u;
    static constexpr ::std::size_t kField_LGCDGJJBOFJ = 0x124u;
    static constexpr ::std::size_t kField_LBMANLJCEFO = 0x128u;
    static constexpr ::std::size_t kField_GHIONIBDMNK = 0x12Cu;
    static constexpr ::std::size_t kField_ELDJGCHLGEK = 0x130u;
    static constexpr ::std::size_t kField_ABJBBAHHBEN = 0x13Cu;
    static constexpr ::std::size_t kField_MBPIBLLNFHO = 0x140u;
    static constexpr ::std::size_t kField_EGJBKCDDLJO = 0x14Cu;
    static constexpr ::std::size_t kField_NBCOPLGFJON = 0x150u;
    static constexpr ::std::size_t kField_CCCCMKPCNMO = 0x154u;
    static constexpr ::std::size_t kField_DABKHDICLNA = 0x160u;
    static constexpr ::std::size_t kField_OBNNDFBKOEL = 0x164u;
    static constexpr ::std::size_t kField_KCFOAKAINNO = 0x168u;
    static constexpr ::std::size_t kField_EIHOBDBEAAM = 0x174u;
    static constexpr ::std::size_t kField_JJPKPNIEFJM = 0x175u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3B1E90u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xC3B2080u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC3B20C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC3B2DF0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC3B31D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3B4780u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BCGODIIPGJI = 0xC3B2790u;
    static constexpr ::std::uintptr_t kRva_KMHLHONMNPH = 0xC3B2AB0u;
    static constexpr ::std::uintptr_t kRva_OAEHFOJFKAM = 0xC3B2660u;
    static constexpr ::std::uintptr_t kRva_IEHDCLOBHBC = 0xC3B4CC0u;
    static constexpr ::std::uintptr_t kRva_EIHBAMNOFDG = 0xC3B3160u;
    static constexpr ::std::uintptr_t kRva_KKAPIGAMFOF = 0xC3B3890u;
    static constexpr ::std::uintptr_t kRva_IEDHKIEBPPN = 0xC3B43E0u;
    static constexpr ::std::uintptr_t kRva_PBEFPHNCIDJ = 0xC3B4120u;
    static constexpr ::std::uintptr_t kRva_NDHJOBDAPBG = 0xC3B76A0u;
    static constexpr ::std::uintptr_t kRva_PNMEFDMIAHF = 0xC3B74D0u;
    static constexpr ::std::uintptr_t kRva_JEFJAMFJBAK = 0xC3B6030u;
    static constexpr ::std::uintptr_t kRva_BFJIFFPOMPI = 0xC3B3A60u;
    static constexpr ::std::uintptr_t kRva_HPAPEALEFGJ = 0xC3B67F0u;
    static constexpr ::std::uintptr_t kRva_FFDMNNLCOJM = 0xC3B78C0u;
    static constexpr ::std::uintptr_t kRva_KLENAKKAMPL = 0xC3B7AF0u;
    static constexpr ::std::uintptr_t kRva_EJCEGEFFINC = 0xC3B8010u;
    static constexpr ::std::uintptr_t kRva_BIAOOJMNEAK = 0xC3B8080u;
    static constexpr ::std::uintptr_t kRva_KIPHEAJKGJF = 0xC3B3640u;
    static constexpr ::std::uintptr_t kRva_LLCDDOBNLBJ = 0xC3B83F0u;
    static constexpr ::std::uintptr_t kRva_MBCCNOOPHAD = 0xC3B80F0u;
    static constexpr ::std::uintptr_t kRva_IIECMNAACJI = 0xC3B8560u;
    static constexpr ::std::uintptr_t kRva_FKOKCBEPEEL = 0xC3B8360u;
    static constexpr ::std::uintptr_t kRva_AHAGKIHBFAJ = 0xC3B6650u;
    static constexpr ::std::uintptr_t kRva_IGEOCDFMOFA = 0xC3B6C90u;
    static constexpr ::std::uintptr_t kRva_KMIIMMCOBBC = 0xC3B7410u;
    static constexpr ::std::uintptr_t kRva_NKHIAFIOAJO = 0xC3B8680u;
    static constexpr ::std::uintptr_t kRva_AHBJEHFCPIK = 0xC3B5EC0u;
    static constexpr ::std::uintptr_t kRva_FEHPMAGHDNK = 0xC3B3E60u;
    static constexpr ::std::uintptr_t kRva_HABBLEHAMFH = 0xC3B8700u;
    static constexpr ::std::uintptr_t kRva_GDCDEONIMJB = 0xC3B3730u;
    static constexpr ::std::uintptr_t kRva_DBDOCEOAFCH = 0xC3B4520u;
    static constexpr ::std::uintptr_t kRva_NDMKJMAHCCM = 0xC3B8510u;
    static constexpr ::std::uintptr_t kRva_EFPGIDNAFGB = 0xC3B4670u;
    static constexpr ::std::uintptr_t kRva_HMBBDIGBNDA = 0xC3B7240u;
    static constexpr ::std::uintptr_t kRva_CCMOCMFGONF = 0xC3B8790u;
    static constexpr ::std::uintptr_t kRva_JOLMDDNIOFE = 0xC3B45C0u;
    static constexpr ::std::uintptr_t kRva_CBPOFDKAHML = 0xC3B89A0u;
    static constexpr ::std::uintptr_t kRva_GLGFKDFFNNL = 0xC3B8900u;
    static constexpr ::std::uintptr_t kRva_IACHAMBEPCK = 0xC3B25E0u;
    static constexpr ::std::uintptr_t kRva_IHCNIEFBEPO = 0xC3B3590u;
    static constexpr ::std::uintptr_t kRva_LEHBJIAAIAD = 0xC3B2F70u;
    static constexpr ::std::uintptr_t kRva_LJNMLKGOCMI = 0xC3B5A20u;
    static constexpr ::std::uintptr_t kRva_JECBLLNINAD = 0xC3B8A70u;
    static constexpr ::std::uintptr_t kRva_BHOBMEHFGPJ = 0xC3B8BD0u;
    static constexpr ::std::uintptr_t kRva_LAPJNJAMHMI = 0xC3B98E0u;
    static constexpr ::std::uintptr_t kRva_PLPDNKKJDLD = 0xC3B7BC0u;
    static constexpr ::std::uintptr_t kRva_NPOGOAJBLKF = 0xC3BA090u;
    static constexpr ::std::uintptr_t kRva_PAMLFIODPHL = 0xC3BAFE0u;
    static constexpr ::std::uintptr_t kRva_LMNNKFBKCBP = 0xC3B53E0u;
    static constexpr ::std::uintptr_t kRva_BOKLNLAHNPE = 0xC3B94C0u;
    static constexpr ::std::uintptr_t kRva_PMADCOEFAEC = 0xC3BB310u;
    static constexpr ::std::uintptr_t kRva_CGJGDOPDHCM = 0xC3B9580u;
    static constexpr ::std::uintptr_t kRva_LHLAFABHMMD = 0xC3B6E50u;
    static constexpr ::std::uintptr_t kRva_GPGDNOEJKCH = 0xC3BB5D0u;
    static constexpr ::std::uintptr_t kRva_ONDJEHANDAO = 0xC3BAB10u;
    static constexpr ::std::uintptr_t kRva_GDPPEGFCHOM = 0xC3BBB90u;
    static constexpr ::std::uintptr_t kRva_FALKLEOPNEE = 0xC3B5260u;
    static constexpr ::std::uintptr_t kRva_CKHBBBLNJAG = 0xC3B4BE0u;
    static constexpr ::std::uintptr_t kRva_GHELMJJGJJF = 0xC3B5090u;
    static constexpr ::std::uintptr_t kRva_AGKNLMDENAG = 0xC3BAA60u;
    static constexpr ::std::uintptr_t kRva_CLJCANDLIAF = 0xC3BC0D0u;
    static constexpr ::std::uintptr_t kRva_DJHJPBMEJCK = 0xC3BB1C0u;
    static constexpr ::std::uintptr_t kRva_BPPLOAPAMJL = 0xC3B7580u;
    static constexpr ::std::uintptr_t kRva_GJJOFFJKCAM = 0xC3B7EE0u;
    static constexpr ::std::uintptr_t kRva_PJGCJMLBBAJ = 0xC3BBB00u;
    static constexpr ::std::uintptr_t kRva_FKDDNFNBCMB = 0xC3B3530u;
    static constexpr ::std::uintptr_t kRva_MLPEFFHDJCJ = 0xC3B4D70u;
    static constexpr ::std::uintptr_t kRva_MJJJPGJBDJF = 0xC3B30B0u;
    static constexpr ::std::uintptr_t kRva_GAGENIBFBMJ = 0xC3B7F50u;
    static constexpr ::std::uintptr_t kRva_BJLJJLBDCMJ = 0xC3BC350u;
    static constexpr ::std::uintptr_t kRva_GIMHIHIIBNN = 0xC3B24B0u;
    static constexpr ::std::uintptr_t kRva_MOOPNHLGPNB = 0xC3B4900u;
    static constexpr ::std::uintptr_t kRva_DNJHCMNHNOP = 0xC3B4EE0u;
    static constexpr ::std::uintptr_t kRva_HKOHJFLLDOC = 0xC3B9820u;
    static constexpr ::std::uintptr_t kRva_GKGABKFKDPM = 0xC3B23D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIHPGEJOMHC_TypeDefinitionIndex = 55373u;
#pragma pack(push, 1)
class KIHPGEJOMHC : public ::GELIALJDFBL {
public:
    using NavigatePhase = ::KIHPGEJOMHC__NavigatePhase;
    using MemberFrontApproach = ::KIHPGEJOMHC__MemberFrontApproach;
    using MemberFrontDirection = ::KIHPGEJOMHC__MemberFrontDirection;
    using MemberFrontRouteBuildResult = ::KIHPGEJOMHC__MemberFrontRouteBuildResult;
    using MemberFrontPoseRejectReason = ::KIHPGEJOMHC__MemberFrontPoseRejectReason;
    using JMHHNCPMHLF = ::KIHPGEJOMHC__JMHHNCPMHLF;
    using DEKCAHLIOCE = ::KIHPGEJOMHC__DEKCAHLIOCE;
    ::RPG::GameCore::GameEntity* EAGINDINJHE; // 0x18
    ::MGFNHJEOCOC* OFKGLJOAMLD; // 0x20
    ::GAJEPPFKCIA* KDEAEMBOBOK; // 0x28
    ::RPG::GameCore::PetPartyMemberFrontDestination* AFDAILMPCPE; // 0x30
    ::RPG::GameCore::AdventureCharacterController* APNMGGMMPPN; // 0x38
    ::Il2CppArray<::UnityEngine::Vector3>* FMPIJAAEILB; // 0x40
    ::Il2CppArray<::UnityEngine::Vector3>* PIFHJEDFJIO; // 0x48
    ::RPG::GameCore::GameEntity* GCNPJAEJMGA; // 0x50
    ::FOOIINCDBFA* JFMDCAIDMHJ; // 0x58
    ::RPG::GameCore::GameEntity* EOHOFFHHJKC; // 0x60
    ::PEDAPLLONJD* IFEABAFDNIB; // 0x68
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x70
    ::Il2CppArray<::UnityEngine::Vector3>* JDMLLKKHOMC; // 0x78
    ::RPG::GameCore::GameEntity* CMNJDMKPPIA; // 0x80
    ::UnityEngine::AI::NavMeshPath* IAOJNJIBNNI; // 0x88
    ::RPG::GameCore::GameEntity* MNELKDDGGNJ; // 0x90
    ::PEDAPLLONJD* HGKBLIINDPI; // 0x98
    ::Il2CppArray<::UnityEngine::Vector3>* KEFJNGOPPKK; // 0xA0
    ::PEDAPLLONJD* KPJMDJAALJF; // 0xA8
    ::RPG::GameCore::PetPartyRandomStrollDestination* GHAHDJHDOEE; // 0xB0
    ::System::Single PGDCHKCEOBD; // 0xB8
    ::System::Int32 JNMKNEBBJPG; // 0xBC
    ::System::Boolean CPGNMMHCMGF; // 0xC0
    ::System::Boolean KPGNOKBLNBN; // 0xC1
    ::System::Boolean OKFKMBGHEOB; // 0xC2
    ::System::Boolean OKJCMDOEBNM; // 0xC3
    ::RPG::GameCore::CharacterMotionFlag JEFOMAFAHAI; // 0xC4
    ::KIHPGEJOMHC__NavigatePhase NOHNKAIALPJ; // 0xC8
    ::KIHPGEJOMHC__MemberFrontApproach EHEICIHDPIE; // 0xCC
    ::KIHPGEJOMHC__DEKCAHLIOCE HPCGLEKNGPF; // 0xD0
    ::System::Int32 JEGAOFKPHFG; // 0xDC
    ::System::Single MMDDKLGKEKL; // 0xE0
    ::KIHPGEJOMHC__MemberFrontApproach FCLHAMFIKMC; // 0xE4
    ::System::Single NKIGIHGLKKB; // 0xE8
    ::System::Single KNKOMOGDLOJ; // 0xEC
    ::System::Single MDNCBCPDBOA; // 0xF0
    ::UnityEngine::Vector3 DJAGNFFDBAD; // 0xF4
    ::KIHPGEJOMHC__MemberFrontDirection APFDCNPHEMN; // 0x100
    ::UnityEngine::Vector3 AACDMNLCNFB; // 0x104
    ::UnityEngine::Vector3 GLFIIFDCPDO; // 0x110
    ::System::Boolean OBHMEGIICKG; // 0x11C
    ::System::Boolean DLDOBEFOOFN; // 0x11D
    ::System::Boolean CAICBMEIPDF; // 0x11E
    ::System::Boolean PHIPPHJPMAD; // 0x11F
    ::System::Boolean CJJMPFHCICK; // 0x120
    ::System::Boolean CJGOMJJHCKC; // 0x121
    ::System::Boolean BEFCKACBOFI; // 0x122
    ::System::Boolean PLEIMFNBJBL; // 0x123
    ::System::Int32 LGCDGJJBOFJ; // 0x124
    ::System::Int32 LBMANLJCEFO; // 0x128
    ::System::Single GHIONIBDMNK; // 0x12C
    ::UnityEngine::Vector3 ELDJGCHLGEK; // 0x130
    ::KIHPGEJOMHC__MemberFrontApproach ABJBBAHHBEN; // 0x13C
    ::UnityEngine::Vector3 MBPIBLLNFHO; // 0x140
    ::System::Single EGJBKCDDLJO; // 0x14C
    ::System::Single NBCOPLGFJON; // 0x150
    ::UnityEngine::Vector3 CCCCMKPCNMO; // 0x154
    ::RPG::GameCore::AdvNavigationFailReason DABKHDICLNA; // 0x160
    ::System::Single OBNNDFBKOEL; // 0x164
    ::KIHPGEJOMHC__DEKCAHLIOCE KCFOAKAINNO; // 0x168
    ::System::Boolean EIHOBDBEAAM; // 0x174
    ::System::Boolean JJPKPNIEFJM; // 0x175
    ::std::uint8_t _tail_pad_0x176[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MGFNHJEOCOC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3B1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MGFNHJEOCOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MGFNHJEOCOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xC3B2080u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC3B20C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC3B2DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC3B31D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3B4780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BCGODIIPGJI = ::System::Void (*)(void*, ::RPG::GameCore::PetPartyRandomStrollDestination*, const ::MethodInfo*);
    struct Hook_BCGODIIPGJI { static constexpr ::std::uintptr_t rva = 0xC3B2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGODIIPGJI"; using Fn = Fn_BCGODIIPGJI; };
    ::System::Void BCGODIIPGJI(::RPG::GameCore::PetPartyRandomStrollDestination* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_BCGODIIPGJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetPartyRandomStrollDestination*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_BCGODIIPGJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMHLHONMNPH = ::System::Void (*)(void*, ::RPG::GameCore::PetPartyMemberFrontDestination*, const ::MethodInfo*);
    struct Hook_KMHLHONMNPH { static constexpr ::std::uintptr_t rva = 0xC3B2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHLHONMNPH"; using Fn = Fn_KMHLHONMNPH; };
    ::System::Void KMHLHONMNPH(::RPG::GameCore::PetPartyMemberFrontDestination* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_KMHLHONMNPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetPartyMemberFrontDestination*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_KMHLHONMNPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAEHFOJFKAM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OAEHFOJFKAM { static constexpr ::std::uintptr_t rva = 0xC3B2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAEHFOJFKAM"; using Fn = Fn_OAEHFOJFKAM; };
    ::System::Boolean OAEHFOJFKAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_OAEHFOJFKAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_OAEHFOJFKAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEHDCLOBHBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEHDCLOBHBC { static constexpr ::std::uintptr_t rva = 0xC3B4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEHDCLOBHBC"; using Fn = Fn_IEHDCLOBHBC; };
    ::System::Boolean IEHDCLOBHBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_IEHDCLOBHBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_IEHDCLOBHBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIHBAMNOFDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIHBAMNOFDG { static constexpr ::std::uintptr_t rva = 0xC3B3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIHBAMNOFDG"; using Fn = Fn_EIHBAMNOFDG; };
    ::System::Void EIHBAMNOFDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_EIHBAMNOFDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_EIHBAMNOFDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKAPIGAMFOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKAPIGAMFOF { static constexpr ::std::uintptr_t rva = 0xC3B3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKAPIGAMFOF"; using Fn = Fn_KKAPIGAMFOF; };
    ::System::Void KKAPIGAMFOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_KKAPIGAMFOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_KKAPIGAMFOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEDHKIEBPPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEDHKIEBPPN { static constexpr ::std::uintptr_t rva = 0xC3B43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDHKIEBPPN"; using Fn = Fn_IEDHKIEBPPN; };
    ::System::Void IEDHKIEBPPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_IEDHKIEBPPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_IEDHKIEBPPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBEFPHNCIDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PBEFPHNCIDJ { static constexpr ::std::uintptr_t rva = 0xC3B4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEFPHNCIDJ"; using Fn = Fn_PBEFPHNCIDJ; };
    ::System::Void PBEFPHNCIDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_PBEFPHNCIDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_PBEFPHNCIDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDHJOBDAPBG = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NDHJOBDAPBG { static constexpr ::std::uintptr_t rva = 0xC3B76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHJOBDAPBG"; using Fn = Fn_NDHJOBDAPBG; };
    ::System::Void NDHJOBDAPBG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_NDHJOBDAPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_NDHJOBDAPBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNMEFDMIAHF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNMEFDMIAHF { static constexpr ::std::uintptr_t rva = 0xC3B74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNMEFDMIAHF"; using Fn = Fn_PNMEFDMIAHF; };
    ::System::Boolean PNMEFDMIAHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_PNMEFDMIAHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_PNMEFDMIAHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEFJAMFJBAK = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_JEFJAMFJBAK { static constexpr ::std::uintptr_t rva = 0xC3B6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEFJAMFJBAK"; using Fn = Fn_JEFJAMFJBAK; };
    ::System::Boolean JEFJAMFJBAK(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_JEFJAMFJBAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_JEFJAMFJBAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFJIFFPOMPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJIFFPOMPI { static constexpr ::std::uintptr_t rva = 0xC3B3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJIFFPOMPI"; using Fn = Fn_BFJIFFPOMPI; };
    ::System::Void BFJIFFPOMPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_BFJIFFPOMPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_BFJIFFPOMPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPAPEALEFGJ = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPAPEALEFGJ { static constexpr ::std::uintptr_t rva = 0xC3B67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPAPEALEFGJ"; using Fn = Fn_HPAPEALEFGJ; };
    ::System::Boolean HPAPEALEFGJ(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_HPAPEALEFGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_HPAPEALEFGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FFDMNNLCOJM = ::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_FFDMNNLCOJM { static constexpr ::std::uintptr_t rva = 0xC3B78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFDMNNLCOJM"; using Fn = Fn_FFDMNNLCOJM; };
    ::System::Void FFDMNNLCOJM(::System::Boolean* a1, ::System::Boolean* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_FFDMNNLCOJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_FFDMNNLCOJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KLENAKKAMPL = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_KLENAKKAMPL { static constexpr ::std::uintptr_t rva = 0xC3B7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLENAKKAMPL"; using Fn = Fn_KLENAKKAMPL; };
    ::System::Void KLENAKKAMPL(::System::Boolean a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_KLENAKKAMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_KLENAKKAMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EJCEGEFFINC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJCEGEFFINC { static constexpr ::std::uintptr_t rva = 0xC3B8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJCEGEFFINC"; using Fn = Fn_EJCEGEFFINC; };
    ::System::Boolean EJCEGEFFINC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_EJCEGEFFINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_EJCEGEFFINC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIAOOJMNEAK = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_BIAOOJMNEAK { static constexpr ::std::uintptr_t rva = 0xC3B8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIAOOJMNEAK"; using Fn = Fn_BIAOOJMNEAK; };
    ::System::Void BIAOOJMNEAK(::System::Boolean a1, ::RPG::GameCore::AdvNavigationFailReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_BIAOOJMNEAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_BIAOOJMNEAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIPHEAJKGJF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KIPHEAJKGJF { static constexpr ::std::uintptr_t rva = 0xC3B3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIPHEAJKGJF"; using Fn = Fn_KIPHEAJKGJF; };
    ::System::Boolean KIPHEAJKGJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_KIPHEAJKGJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_KIPHEAJKGJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLCDDOBNLBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLCDDOBNLBJ { static constexpr ::std::uintptr_t rva = 0xC3B83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCDDOBNLBJ"; using Fn = Fn_LLCDDOBNLBJ; };
    ::System::Void LLCDDOBNLBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_LLCDDOBNLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_LLCDDOBNLBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBCCNOOPHAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBCCNOOPHAD { static constexpr ::std::uintptr_t rva = 0xC3B80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCCNOOPHAD"; using Fn = Fn_MBCCNOOPHAD; };
    ::System::Void MBCCNOOPHAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_MBCCNOOPHAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_MBCCNOOPHAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIECMNAACJI = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_IIECMNAACJI { static constexpr ::std::uintptr_t rva = 0xC3B8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIECMNAACJI"; using Fn = Fn_IIECMNAACJI; };
    ::System::Void IIECMNAACJI(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_IIECMNAACJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_IIECMNAACJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKOKCBEPEEL = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_FKOKCBEPEEL { static constexpr ::std::uintptr_t rva = 0xC3B8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKOKCBEPEEL"; using Fn = Fn_FKOKCBEPEEL; };
    ::System::Void FKOKCBEPEEL(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_FKOKCBEPEEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_FKOKCBEPEEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHAGKIHBFAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHAGKIHBFAJ { static constexpr ::std::uintptr_t rva = 0xC3B6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHAGKIHBFAJ"; using Fn = Fn_AHAGKIHBFAJ; };
    ::System::Void AHAGKIHBFAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_AHAGKIHBFAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_AHAGKIHBFAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGEOCDFMOFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGEOCDFMOFA { static constexpr ::std::uintptr_t rva = 0xC3B6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGEOCDFMOFA"; using Fn = Fn_IGEOCDFMOFA; };
    ::System::Void IGEOCDFMOFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_IGEOCDFMOFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_IGEOCDFMOFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMIIMMCOBBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMIIMMCOBBC { static constexpr ::std::uintptr_t rva = 0xC3B7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMIIMMCOBBC"; using Fn = Fn_KMIIMMCOBBC; };
    ::System::Void KMIIMMCOBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_KMIIMMCOBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_KMIIMMCOBBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKHIAFIOAJO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NKHIAFIOAJO { static constexpr ::std::uintptr_t rva = 0xC3B8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKHIAFIOAJO"; using Fn = Fn_NKHIAFIOAJO; };
    ::System::Boolean NKHIAFIOAJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_NKHIAFIOAJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_NKHIAFIOAJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHBJEHFCPIK = ::System::Void (*)(void*, ::KIHPGEJOMHC__MemberFrontRouteBuildResult, const ::MethodInfo*);
    struct Hook_AHBJEHFCPIK { static constexpr ::std::uintptr_t rva = 0xC3B5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHBJEHFCPIK"; using Fn = Fn_AHBJEHFCPIK; };
    ::System::Void AHBJEHFCPIK(::KIHPGEJOMHC__MemberFrontRouteBuildResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_AHBJEHFCPIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIHPGEJOMHC__MemberFrontRouteBuildResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_AHBJEHFCPIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEHPMAGHDNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEHPMAGHDNK { static constexpr ::std::uintptr_t rva = 0xC3B3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEHPMAGHDNK"; using Fn = Fn_FEHPMAGHDNK; };
    ::System::Void FEHPMAGHDNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_FEHPMAGHDNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_FEHPMAGHDNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HABBLEHAMFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABBLEHAMFH { static constexpr ::std::uintptr_t rva = 0xC3B8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABBLEHAMFH"; using Fn = Fn_HABBLEHAMFH; };
    ::System::Void HABBLEHAMFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_HABBLEHAMFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_HABBLEHAMFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDCDEONIMJB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GDCDEONIMJB { static constexpr ::std::uintptr_t rva = 0xC3B3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDCDEONIMJB"; using Fn = Fn_GDCDEONIMJB; };
    ::System::Void GDCDEONIMJB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GDCDEONIMJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GDCDEONIMJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBDOCEOAFCH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DBDOCEOAFCH { static constexpr ::std::uintptr_t rva = 0xC3B4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDOCEOAFCH"; using Fn = Fn_DBDOCEOAFCH; };
    ::System::Void DBDOCEOAFCH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DBDOCEOAFCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DBDOCEOAFCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDMKJMAHCCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDMKJMAHCCM { static constexpr ::std::uintptr_t rva = 0xC3B8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDMKJMAHCCM"; using Fn = Fn_NDMKJMAHCCM; };
    ::System::Void NDMKJMAHCCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_NDMKJMAHCCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_NDMKJMAHCCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFPGIDNAFGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFPGIDNAFGB { static constexpr ::std::uintptr_t rva = 0xC3B4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPGIDNAFGB"; using Fn = Fn_EFPGIDNAFGB; };
    ::System::Void EFPGIDNAFGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_EFPGIDNAFGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_EFPGIDNAFGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMBBDIGBNDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMBBDIGBNDA { static constexpr ::std::uintptr_t rva = 0xC3B7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMBBDIGBNDA"; using Fn = Fn_HMBBDIGBNDA; };
    ::System::Void HMBBDIGBNDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_HMBBDIGBNDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_HMBBDIGBNDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCMOCMFGONF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCMOCMFGONF { static constexpr ::std::uintptr_t rva = 0xC3B8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMOCMFGONF"; using Fn = Fn_CCMOCMFGONF; };
    ::System::Void CCMOCMFGONF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_CCMOCMFGONF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_CCMOCMFGONF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOLMDDNIOFE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JOLMDDNIOFE { static constexpr ::std::uintptr_t rva = 0xC3B45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOLMDDNIOFE"; using Fn = Fn_JOLMDDNIOFE; };
    ::System::Void JOLMDDNIOFE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_JOLMDDNIOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_JOLMDDNIOFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBPOFDKAHML = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CBPOFDKAHML { static constexpr ::std::uintptr_t rva = 0xC3B89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBPOFDKAHML"; using Fn = Fn_CBPOFDKAHML; };
    ::System::Void CBPOFDKAHML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_CBPOFDKAHML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_CBPOFDKAHML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLGFKDFFNNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLGFKDFFNNL { static constexpr ::std::uintptr_t rva = 0xC3B8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLGFKDFFNNL"; using Fn = Fn_GLGFKDFFNNL; };
    ::System::Void GLGFKDFFNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GLGFKDFFNNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GLGFKDFFNNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IACHAMBEPCK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IACHAMBEPCK { static constexpr ::std::uintptr_t rva = 0xC3B25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IACHAMBEPCK"; using Fn = Fn_IACHAMBEPCK; };
    ::System::Void IACHAMBEPCK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_IACHAMBEPCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_IACHAMBEPCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHCNIEFBEPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHCNIEFBEPO { static constexpr ::std::uintptr_t rva = 0xC3B3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHCNIEFBEPO"; using Fn = Fn_IHCNIEFBEPO; };
    ::System::Void IHCNIEFBEPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_IHCNIEFBEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_IHCNIEFBEPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEHBJIAAIAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEHBJIAAIAD { static constexpr ::std::uintptr_t rva = 0xC3B2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHBJIAAIAD"; using Fn = Fn_LEHBJIAAIAD; };
    ::System::Void LEHBJIAAIAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_LEHBJIAAIAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_LEHBJIAAIAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJNMLKGOCMI = ::KIHPGEJOMHC__MemberFrontRouteBuildResult (*)(void*, const ::MethodInfo*);
    struct Hook_LJNMLKGOCMI { static constexpr ::std::uintptr_t rva = 0xC3B5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNMLKGOCMI"; using Fn = Fn_LJNMLKGOCMI; };
    ::KIHPGEJOMHC__MemberFrontRouteBuildResult LJNMLKGOCMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_LJNMLKGOCMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KIHPGEJOMHC__MemberFrontRouteBuildResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_LJNMLKGOCMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JECBLLNINAD = ::KIHPGEJOMHC__MemberFrontRouteBuildResult (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::KIHPGEJOMHC__MemberFrontApproach, const ::MethodInfo*);
    struct Hook_JECBLLNINAD { static constexpr ::std::uintptr_t rva = 0xC3B8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECBLLNINAD"; using Fn = Fn_JECBLLNINAD; };
    ::KIHPGEJOMHC__MemberFrontRouteBuildResult JECBLLNINAD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::KIHPGEJOMHC__MemberFrontApproach a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_JECBLLNINAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KIHPGEJOMHC__MemberFrontRouteBuildResult (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::KIHPGEJOMHC__MemberFrontApproach, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_JECBLLNINAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BHOBMEHFGPJ = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::KIHPGEJOMHC__MemberFrontApproach, const ::MethodInfo*);
    struct Hook_BHOBMEHFGPJ { static constexpr ::std::uintptr_t rva = 0xC3B8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOBMEHFGPJ"; using Fn = Fn_BHOBMEHFGPJ; };
    ::System::Boolean BHOBMEHFGPJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::KIHPGEJOMHC__MemberFrontApproach a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_BHOBMEHFGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::KIHPGEJOMHC__MemberFrontApproach, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_BHOBMEHFGPJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LAPJNJAMHMI = ::System::Int32 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_LAPJNJAMHMI { static constexpr ::std::uintptr_t rva = 0xC3B98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPJNJAMHMI"; using Fn = Fn_LAPJNJAMHMI; };
    ::System::Int32 LAPJNJAMHMI(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Boolean a5, ::Il2CppArray<::UnityEngine::Vector3>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_LAPJNJAMHMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_LAPJNJAMHMI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PLPDNKKJDLD = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_PLPDNKKJDLD { static constexpr ::std::uintptr_t rva = 0xC3B7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPDNKKJDLD"; using Fn = Fn_PLPDNKKJDLD; };
    ::System::Boolean PLPDNKKJDLD(::UnityEngine::Vector3 a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, ::System::Int32 a3, ::RPG::GameCore::GameEntity* a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_PLPDNKKJDLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_PLPDNKKJDLD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_NPOGOAJBLKF = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean*, ::System::Single*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_NPOGOAJBLKF { static constexpr ::std::uintptr_t rva = 0xC3BA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPOGOAJBLKF"; using Fn = Fn_NPOGOAJBLKF; };
    ::System::Boolean NPOGOAJBLKF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::GameEntity* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Boolean* a7, ::System::Single* a8, ::UnityEngine::Vector3* a9, ::System::Single* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_NPOGOAJBLKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean*, ::System::Single*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_NPOGOAJBLKF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_PAMLFIODPHL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Boolean*, ::System::Single*, const ::MethodInfo*);
    struct Hook_PAMLFIODPHL { static constexpr ::std::uintptr_t rva = 0xC3BAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMLFIODPHL"; using Fn = Fn_PAMLFIODPHL; };
    ::System::Boolean PAMLFIODPHL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::System::Boolean* a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_PAMLFIODPHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Boolean*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_PAMLFIODPHL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LMNNKFBKCBP = ::System::Boolean (*)(void*, ::KIHPGEJOMHC__MemberFrontApproach, ::KIHPGEJOMHC__MemberFrontPoseRejectReason*, ::KIHPGEJOMHC__JMHHNCPMHLF*, const ::MethodInfo*);
    struct Hook_LMNNKFBKCBP { static constexpr ::std::uintptr_t rva = 0xC3B53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNNKFBKCBP"; using Fn = Fn_LMNNKFBKCBP; };
    ::System::Boolean LMNNKFBKCBP(::KIHPGEJOMHC__MemberFrontApproach a1, ::KIHPGEJOMHC__MemberFrontPoseRejectReason* a2, ::KIHPGEJOMHC__JMHHNCPMHLF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_LMNNKFBKCBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KIHPGEJOMHC__MemberFrontApproach, ::KIHPGEJOMHC__MemberFrontPoseRejectReason*, ::KIHPGEJOMHC__JMHHNCPMHLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_LMNNKFBKCBP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BOKLNLAHNPE = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BOKLNLAHNPE { static constexpr ::std::uintptr_t rva = 0xC3B94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOKLNLAHNPE"; using Fn = Fn_BOKLNLAHNPE; };
    ::System::Boolean BOKLNLAHNPE(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_BOKLNLAHNPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_BOKLNLAHNPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMADCOEFAEC = ::System::Boolean (*)(::KIHPGEJOMHC__MemberFrontApproach, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_PMADCOEFAEC { static constexpr ::std::uintptr_t rva = 0xC3BB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMADCOEFAEC"; using Fn = Fn_PMADCOEFAEC; };
    static ::System::Boolean PMADCOEFAEC(::KIHPGEJOMHC__MemberFrontApproach a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_PMADCOEFAEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KIHPGEJOMHC__MemberFrontApproach, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_PMADCOEFAEC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CGJGDOPDHCM = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CGJGDOPDHCM { static constexpr ::std::uintptr_t rva = 0xC3B9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJGDOPDHCM"; using Fn = Fn_CGJGDOPDHCM; };
    ::System::Boolean CGJGDOPDHCM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_CGJGDOPDHCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_CGJGDOPDHCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHLAFABHMMD = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LHLAFABHMMD { static constexpr ::std::uintptr_t rva = 0xC3B6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLAFABHMMD"; using Fn = Fn_LHLAFABHMMD; };
    ::System::Boolean LHLAFABHMMD(::UnityEngine::Vector3 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_LHLAFABHMMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_LHLAFABHMMD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPGDNOEJKCH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::KIHPGEJOMHC__DEKCAHLIOCE, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GPGDNOEJKCH { static constexpr ::std::uintptr_t rva = 0xC3BB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPGDNOEJKCH"; using Fn = Fn_GPGDNOEJKCH; };
    ::System::Boolean GPGDNOEJKCH(::UnityEngine::Vector3 a1, ::KIHPGEJOMHC__DEKCAHLIOCE a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GPGDNOEJKCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::KIHPGEJOMHC__DEKCAHLIOCE, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GPGDNOEJKCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ONDJEHANDAO = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ONDJEHANDAO { static constexpr ::std::uintptr_t rva = 0xC3BAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDJEHANDAO"; using Fn = Fn_ONDJEHANDAO; };
    ::System::Boolean ONDJEHANDAO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_ONDJEHANDAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_ONDJEHANDAO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GDPPEGFCHOM = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::KIHPGEJOMHC__DEKCAHLIOCE, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GDPPEGFCHOM { static constexpr ::std::uintptr_t rva = 0xC3BBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDPPEGFCHOM"; using Fn = Fn_GDPPEGFCHOM; };
    ::System::Boolean GDPPEGFCHOM(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::KIHPGEJOMHC__DEKCAHLIOCE a3, ::RPG::GameCore::GameEntity* a4, ::RPG::GameCore::GameEntity* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GDPPEGFCHOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::KIHPGEJOMHC__DEKCAHLIOCE, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GDPPEGFCHOM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FALKLEOPNEE = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::KIHPGEJOMHC__DEKCAHLIOCE*, const ::MethodInfo*);
    struct Hook_FALKLEOPNEE { static constexpr ::std::uintptr_t rva = 0xC3B5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FALKLEOPNEE"; using Fn = Fn_FALKLEOPNEE; };
    static ::System::Boolean FALKLEOPNEE(::RPG::GameCore::GameEntity* a1, ::KIHPGEJOMHC__DEKCAHLIOCE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_FALKLEOPNEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::KIHPGEJOMHC__DEKCAHLIOCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_FALKLEOPNEE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CKHBBBLNJAG = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_CKHBBBLNJAG { static constexpr ::std::uintptr_t rva = 0xC3B4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKHBBBLNJAG"; using Fn = Fn_CKHBBBLNJAG; };
    static ::System::Boolean CKHBBBLNJAG(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_CKHBBBLNJAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_CKHBBBLNJAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GHELMJJGJJF = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GHELMJJGJJF { static constexpr ::std::uintptr_t rva = 0xC3B5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHELMJJGJJF"; using Fn = Fn_GHELMJJGJJF; };
    static ::System::Boolean GHELMJJGJJF(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GHELMJJGJJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GHELMJJGJJF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AGKNLMDENAG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AGKNLMDENAG { static constexpr ::std::uintptr_t rva = 0xC3BAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKNLMDENAG"; using Fn = Fn_AGKNLMDENAG; };
    ::System::Single AGKNLMDENAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_AGKNLMDENAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_AGKNLMDENAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJCANDLIAF = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CLJCANDLIAF { static constexpr ::std::uintptr_t rva = 0xC3BC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLJCANDLIAF"; using Fn = Fn_CLJCANDLIAF; };
    static ::System::Single CLJCANDLIAF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_CLJCANDLIAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_CLJCANDLIAF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DJHJPBMEJCK = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DJHJPBMEJCK { static constexpr ::std::uintptr_t rva = 0xC3BB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJHJPBMEJCK"; using Fn = Fn_DJHJPBMEJCK; };
    static ::System::Single DJHJPBMEJCK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DJHJPBMEJCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DJHJPBMEJCK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BPPLOAPAMJL = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPPLOAPAMJL { static constexpr ::std::uintptr_t rva = 0xC3B7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPPLOAPAMJL"; using Fn = Fn_BPPLOAPAMJL; };
    static ::System::Single BPPLOAPAMJL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_BPPLOAPAMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_BPPLOAPAMJL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GJJOFFJKCAM = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GJJOFFJKCAM { static constexpr ::std::uintptr_t rva = 0xC3B7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJJOFFJKCAM"; using Fn = Fn_GJJOFFJKCAM; };
    static ::UnityEngine::Vector3 GJJOFFJKCAM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GJJOFFJKCAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GJJOFFJKCAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJGCJMLBBAJ = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PJGCJMLBBAJ { static constexpr ::std::uintptr_t rva = 0xC3BBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGCJMLBBAJ"; using Fn = Fn_PJGCJMLBBAJ; };
    static ::System::Boolean PJGCJMLBBAJ(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_PJGCJMLBBAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_PJGCJMLBBAJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FKDDNFNBCMB = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FKDDNFNBCMB { static constexpr ::std::uintptr_t rva = 0xC3B3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDDNFNBCMB"; using Fn = Fn_FKDDNFNBCMB; };
    static ::System::Boolean FKDDNFNBCMB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_FKDDNFNBCMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_FKDDNFNBCMB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MLPEFFHDJCJ = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MLPEFFHDJCJ { static constexpr ::std::uintptr_t rva = 0xC3B4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLPEFFHDJCJ"; using Fn = Fn_MLPEFFHDJCJ; };
    ::System::Boolean MLPEFFHDJCJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_MLPEFFHDJCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_MLPEFFHDJCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJJPGJBDJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJJPGJBDJF { static constexpr ::std::uintptr_t rva = 0xC3B30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJJPGJBDJF"; using Fn = Fn_MJJJPGJBDJF; };
    ::System::Void MJJJPGJBDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_MJJJPGJBDJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_MJJJPGJBDJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAGENIBFBMJ = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GAGENIBFBMJ { static constexpr ::std::uintptr_t rva = 0xC3B7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAGENIBFBMJ"; using Fn = Fn_GAGENIBFBMJ; };
    static ::System::Single GAGENIBFBMJ(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GAGENIBFBMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GAGENIBFBMJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJLJJLBDCMJ = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_BJLJJLBDCMJ { static constexpr ::std::uintptr_t rva = 0xC3BC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJJLBDCMJ"; using Fn = Fn_BJLJJLBDCMJ; };
    static ::System::Boolean BJLJJLBDCMJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_BJLJJLBDCMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_BJLJJLBDCMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GIMHIHIIBNN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GIMHIHIIBNN { static constexpr ::std::uintptr_t rva = 0xC3B24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMHIHIIBNN"; using Fn = Fn_GIMHIHIIBNN; };
    ::System::Boolean GIMHIHIIBNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GIMHIHIIBNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GIMHIHIIBNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOOPNHLGPNB = ::System::Boolean (*)(::RPG::GameCore::PetPartyRandomStrollDestination*, const ::MethodInfo*);
    struct Hook_MOOPNHLGPNB { static constexpr ::std::uintptr_t rva = 0xC3B4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOPNHLGPNB"; using Fn = Fn_MOOPNHLGPNB; };
    static ::System::Boolean MOOPNHLGPNB(::RPG::GameCore::PetPartyRandomStrollDestination* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_MOOPNHLGPNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PetPartyRandomStrollDestination*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_MOOPNHLGPNB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DNJHCMNHNOP = ::System::Boolean (*)(::RPG::GameCore::PetPartyMemberFrontDestination*, const ::MethodInfo*);
    struct Hook_DNJHCMNHNOP { static constexpr ::std::uintptr_t rva = 0xC3B4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNJHCMNHNOP"; using Fn = Fn_DNJHCMNHNOP; };
    static ::System::Boolean DNJHCMNHNOP(::RPG::GameCore::PetPartyMemberFrontDestination* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DNJHCMNHNOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PetPartyMemberFrontDestination*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DNJHCMNHNOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKOHJFLLDOC = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKOHJFLLDOC { static constexpr ::std::uintptr_t rva = 0xC3B9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKOHJFLLDOC"; using Fn = Fn_HKOHJFLLDOC; };
    ::System::Void HKOHJFLLDOC(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_HKOHJFLLDOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_HKOHJFLLDOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKGABKFKDPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGABKFKDPM { static constexpr ::std::uintptr_t rva = 0xC3B23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGABKFKDPM"; using Fn = Fn_GKGABKFKDPM; };
    ::System::Void GKGABKFKDPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_GKGABKFKDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_GKGABKFKDPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIHPGEJOMHC) == 0x178, "KIHPGEJOMHC size mismatch");
static_assert(offsetof(KIHPGEJOMHC, EAGINDINJHE) == 0x18, "KIHPGEJOMHC.EAGINDINJHE offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, OFKGLJOAMLD) == 0x20, "KIHPGEJOMHC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, KDEAEMBOBOK) == 0x28, "KIHPGEJOMHC.KDEAEMBOBOK offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, AFDAILMPCPE) == 0x30, "KIHPGEJOMHC.AFDAILMPCPE offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, APNMGGMMPPN) == 0x38, "KIHPGEJOMHC.APNMGGMMPPN offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, FMPIJAAEILB) == 0x40, "KIHPGEJOMHC.FMPIJAAEILB offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, PIFHJEDFJIO) == 0x48, "KIHPGEJOMHC.PIFHJEDFJIO offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, GCNPJAEJMGA) == 0x50, "KIHPGEJOMHC.GCNPJAEJMGA offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, JFMDCAIDMHJ) == 0x58, "KIHPGEJOMHC.JFMDCAIDMHJ offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, EOHOFFHHJKC) == 0x60, "KIHPGEJOMHC.EOHOFFHHJKC offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, IFEABAFDNIB) == 0x68, "KIHPGEJOMHC.IFEABAFDNIB offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, DDDNLILNMKA) == 0x70, "KIHPGEJOMHC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, JDMLLKKHOMC) == 0x78, "KIHPGEJOMHC.JDMLLKKHOMC offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, CMNJDMKPPIA) == 0x80, "KIHPGEJOMHC.CMNJDMKPPIA offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, IAOJNJIBNNI) == 0x88, "KIHPGEJOMHC.IAOJNJIBNNI offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, MNELKDDGGNJ) == 0x90, "KIHPGEJOMHC.MNELKDDGGNJ offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, HGKBLIINDPI) == 0x98, "KIHPGEJOMHC.HGKBLIINDPI offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, KEFJNGOPPKK) == 0xA0, "KIHPGEJOMHC.KEFJNGOPPKK offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, KPJMDJAALJF) == 0xA8, "KIHPGEJOMHC.KPJMDJAALJF offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, GHAHDJHDOEE) == 0xB0, "KIHPGEJOMHC.GHAHDJHDOEE offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, PGDCHKCEOBD) == 0xB8, "KIHPGEJOMHC.PGDCHKCEOBD offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, JNMKNEBBJPG) == 0xBC, "KIHPGEJOMHC.JNMKNEBBJPG offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, CPGNMMHCMGF) == 0xC0, "KIHPGEJOMHC.CPGNMMHCMGF offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, KPGNOKBLNBN) == 0xC1, "KIHPGEJOMHC.KPGNOKBLNBN offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, OKFKMBGHEOB) == 0xC2, "KIHPGEJOMHC.OKFKMBGHEOB offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, OKJCMDOEBNM) == 0xC3, "KIHPGEJOMHC.OKJCMDOEBNM offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, JEFOMAFAHAI) == 0xC4, "KIHPGEJOMHC.JEFOMAFAHAI offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, NOHNKAIALPJ) == 0xC8, "KIHPGEJOMHC.NOHNKAIALPJ offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, EHEICIHDPIE) == 0xCC, "KIHPGEJOMHC.EHEICIHDPIE offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, HPCGLEKNGPF) == 0xD0, "KIHPGEJOMHC.HPCGLEKNGPF offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, JEGAOFKPHFG) == 0xDC, "KIHPGEJOMHC.JEGAOFKPHFG offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, MMDDKLGKEKL) == 0xE0, "KIHPGEJOMHC.MMDDKLGKEKL offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, FCLHAMFIKMC) == 0xE4, "KIHPGEJOMHC.FCLHAMFIKMC offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, NKIGIHGLKKB) == 0xE8, "KIHPGEJOMHC.NKIGIHGLKKB offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, KNKOMOGDLOJ) == 0xEC, "KIHPGEJOMHC.KNKOMOGDLOJ offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, MDNCBCPDBOA) == 0xF0, "KIHPGEJOMHC.MDNCBCPDBOA offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, DJAGNFFDBAD) == 0xF4, "KIHPGEJOMHC.DJAGNFFDBAD offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, APFDCNPHEMN) == 0x100, "KIHPGEJOMHC.APFDCNPHEMN offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, AACDMNLCNFB) == 0x104, "KIHPGEJOMHC.AACDMNLCNFB offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, GLFIIFDCPDO) == 0x110, "KIHPGEJOMHC.GLFIIFDCPDO offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, OBHMEGIICKG) == 0x11C, "KIHPGEJOMHC.OBHMEGIICKG offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, DLDOBEFOOFN) == 0x11D, "KIHPGEJOMHC.DLDOBEFOOFN offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, CAICBMEIPDF) == 0x11E, "KIHPGEJOMHC.CAICBMEIPDF offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, PHIPPHJPMAD) == 0x11F, "KIHPGEJOMHC.PHIPPHJPMAD offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, CJJMPFHCICK) == 0x120, "KIHPGEJOMHC.CJJMPFHCICK offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, CJGOMJJHCKC) == 0x121, "KIHPGEJOMHC.CJGOMJJHCKC offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, BEFCKACBOFI) == 0x122, "KIHPGEJOMHC.BEFCKACBOFI offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, PLEIMFNBJBL) == 0x123, "KIHPGEJOMHC.PLEIMFNBJBL offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, LGCDGJJBOFJ) == 0x124, "KIHPGEJOMHC.LGCDGJJBOFJ offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, LBMANLJCEFO) == 0x128, "KIHPGEJOMHC.LBMANLJCEFO offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, GHIONIBDMNK) == 0x12C, "KIHPGEJOMHC.GHIONIBDMNK offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, ELDJGCHLGEK) == 0x130, "KIHPGEJOMHC.ELDJGCHLGEK offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, ABJBBAHHBEN) == 0x13C, "KIHPGEJOMHC.ABJBBAHHBEN offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, MBPIBLLNFHO) == 0x140, "KIHPGEJOMHC.MBPIBLLNFHO offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, EGJBKCDDLJO) == 0x14C, "KIHPGEJOMHC.EGJBKCDDLJO offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, NBCOPLGFJON) == 0x150, "KIHPGEJOMHC.NBCOPLGFJON offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, CCCCMKPCNMO) == 0x154, "KIHPGEJOMHC.CCCCMKPCNMO offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, DABKHDICLNA) == 0x160, "KIHPGEJOMHC.DABKHDICLNA offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, OBNNDFBKOEL) == 0x164, "KIHPGEJOMHC.OBNNDFBKOEL offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, KCFOAKAINNO) == 0x168, "KIHPGEJOMHC.KCFOAKAINNO offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, EIHOBDBEAAM) == 0x174, "KIHPGEJOMHC.EIHOBDBEAAM offset mismatch");
static_assert(offsetof(KIHPGEJOMHC, JJPKPNIEFJM) == 0x175, "KIHPGEJOMHC.JJPKPNIEFJM offset mismatch");
UNITYSDK_DIAG_POP
