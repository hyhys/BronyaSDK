#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoSpeedEffectConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__BoundaryImpac.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__FallingLandin.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__ImpactEffectC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__SlamLateralIm.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashObstacleImpactVisualOverrideConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashObstaclePhysicsImpactConfig.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pr/ProjectileParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CGBECAKCLFD_CTOR_OFFSET UNITYSDK_OFFSET(0xE0056E0)
#define CGBECAKCLFD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE005860)
#define CGBECAKCLFD_NLGNOELNBJM_OFFSET UNITYSDK_OFFSET(0xE006F60)
#define CGBECAKCLFD_KLBEMNCOEFN_OFFSET UNITYSDK_OFFSET(0xE0070C0)
#define CGBECAKCLFD_HGPCHCIALCG_OFFSET UNITYSDK_OFFSET(0xE007830)
#define CGBECAKCLFD_GJDBKGHBNOP_OFFSET UNITYSDK_OFFSET(0xE0078E0)
#define CGBECAKCLFD_LHDNEDFMNGH_OFFSET UNITYSDK_OFFSET(0xE006720)
#define CGBECAKCLFD_HBKLKBJOFGG_OFFSET UNITYSDK_OFFSET(0xDFF1540)
#define CGBECAKCLFD_EDACFEDDENH_OFFSET UNITYSDK_OFFSET(0xDFF1C30)
#define CGBECAKCLFD_MLBLBICBLHO_OFFSET UNITYSDK_OFFSET(0xE009440)
#define CGBECAKCLFD_GBHNGLKGFBF_OFFSET UNITYSDK_OFFSET(0xE00A8F0)
#define CGBECAKCLFD_NNPDGGABMMD_OFFSET UNITYSDK_OFFSET(0xE009F70)
#define CGBECAKCLFD_BJBKFBOOHOD_OFFSET UNITYSDK_OFFSET(0xE00AC90)
#define CGBECAKCLFD_GFCCGINPKAJ_OFFSET UNITYSDK_OFFSET(0xE00AEF0)
#define CGBECAKCLFD_CDJGCNIPBHC_OFFSET UNITYSDK_OFFSET(0xE006520)
#define CGBECAKCLFD_JHDKOCLKADN_OFFSET UNITYSDK_OFFSET(0xE0085F0)
#define CGBECAKCLFD_JHDKOCLKADN_OFFSET_2 UNITYSDK_OFFSET(0xE00B010)
#define CGBECAKCLFD_BABGADEHKID_OFFSET UNITYSDK_OFFSET(0xE00B160)
#define CGBECAKCLFD_JEEGMGNPNLO_OFFSET UNITYSDK_OFFSET(0xE00B750)
#define CGBECAKCLFD_FHJBDBNPPBA_OFFSET UNITYSDK_OFFSET(0xE00BD50)
#define CGBECAKCLFD_OHEPFFNJJBM_OFFSET UNITYSDK_OFFSET(0xE00C360)
#define CGBECAKCLFD_MIHALCJNJEI_OFFSET UNITYSDK_OFFSET(0xE00C8A0)
#define CGBECAKCLFD_LBIMLFMAJPL_OFFSET UNITYSDK_OFFSET(0xE0081B0)
#define CGBECAKCLFD_FFBACHCFFCJ_OFFSET UNITYSDK_OFFSET(0xE00CCC0)
#define CGBECAKCLFD_IDKAABDFFKE_OFFSET UNITYSDK_OFFSET(0xE00CF70)
#define CGBECAKCLFD_AHLCPBDCKAE_OFFSET UNITYSDK_OFFSET(0xE00CFF0)
#define CGBECAKCLFD_JNEMIIDFJGH_OFFSET UNITYSDK_OFFSET(0xE00D320)
#define CGBECAKCLFD_NICCMIIABMN_OFFSET UNITYSDK_OFFSET(0xE00D3E0)
#define CGBECAKCLFD_BKELBLPDNGN_OFFSET UNITYSDK_OFFSET(0xE00D5E0)
#define CGBECAKCLFD_FGANFGJHHPP_OFFSET UNITYSDK_OFFSET(0xE00D660)
#define CGBECAKCLFD_FBKAELKHFOM_OFFSET UNITYSDK_OFFSET(0xE00D910)
#define CGBECAKCLFD_OOCNCOOOHOH_OFFSET UNITYSDK_OFFSET(0xE00D990)
#define CGBECAKCLFD_CKDBCGAOOAD_OFFSET UNITYSDK_OFFSET(0xE00E1E0)
#define CGBECAKCLFD_BCKEONIKNLD_OFFSET UNITYSDK_OFFSET(0xE00DF60)
#define CGBECAKCLFD_AOKBCEPBGPE_OFFSET UNITYSDK_OFFSET(0xE00E260)
#define CGBECAKCLFD_ODNOHEDKADN_OFFSET UNITYSDK_OFFSET(0xE00DCB0)
#define CGBECAKCLFD_HCPJAKGNBCH_OFFSET UNITYSDK_OFFSET(0xE00E2E0)
#define CGBECAKCLFD_FELCDIMNBID_OFFSET UNITYSDK_OFFSET(0xE00DDB0)
#define CGBECAKCLFD_DGJIGNFJCKF_OFFSET UNITYSDK_OFFSET(0xE00E4E0)
#define CGBECAKCLFD_IMCAOGGKKEA_OFFSET UNITYSDK_OFFSET(0xE00E7B0)
#define CGBECAKCLFD_APEOECFPDOO_OFFSET UNITYSDK_OFFSET(0xE00EDD0)
#define CGBECAKCLFD_EBCOPHIGDPA_OFFSET UNITYSDK_OFFSET(0xE00F370)
#define CGBECAKCLFD_OPPLDLJENNC_OFFSET UNITYSDK_OFFSET(0xE00EF70)
#define CGBECAKCLFD_JBKGMOOGPKJ_OFFSET UNITYSDK_OFFSET(0xE009140)
#define CGBECAKCLFD_PLDPMKKLHMI_OFFSET UNITYSDK_OFFSET(0xE00DEE0)
#define CGBECAKCLFD_PDLMGFPNBBA_OFFSET UNITYSDK_OFFSET(0xE00F740)
#define CGBECAKCLFD_JAEHMBANHMB_OFFSET UNITYSDK_OFFSET(0xE00FA60)
#define CGBECAKCLFD_HBOOCDDHGCB_OFFSET UNITYSDK_OFFSET(0xE00FBD0)
#define CGBECAKCLFD_BCCKDLIGGIK_OFFSET UNITYSDK_OFFSET(0xE00FC80)
#define CGBECAKCLFD_OCLJDFAFMMO_OFFSET UNITYSDK_OFFSET(0xE009210)
#define CGBECAKCLFD_ONCFCFHPFIO_OFFSET UNITYSDK_OFFSET(0xE00FF80)
#define CGBECAKCLFD_MDHJHECBAIL_OFFSET UNITYSDK_OFFSET(0xE010130)
#define CGBECAKCLFD_DDLMCENINHC_OFFSET UNITYSDK_OFFSET(0xE010990)
#define CGBECAKCLFD_NIBJEGIENIC_OFFSET UNITYSDK_OFFSET(0xE0103D0)
#define CGBECAKCLFD_MDLPOAIOKAJ_OFFSET UNITYSDK_OFFSET(0xE00F5D0)
#define CGBECAKCLFD_BJOKAMLKABM_OFFSET UNITYSDK_OFFSET(0xE011050)
#define CGBECAKCLFD_FJFHNPCDMAL_OFFSET UNITYSDK_OFFSET(0xE011370)
#define CGBECAKCLFD_NAFBIPHMPKL_OFFSET UNITYSDK_OFFSET(0xE0114D0)
#define CGBECAKCLFD_IGABHJCCOLK_OFFSET UNITYSDK_OFFSET(0xE010F00)
#define CGBECAKCLFD_FGNEABJLFOH_OFFSET UNITYSDK_OFFSET(0xE010C20)
#define CGBECAKCLFD_MAOKELGFIGO_OFFSET UNITYSDK_OFFSET(0xE010D10)
#define CGBECAKCLFD_NFLOEHGIALG_OFFSET UNITYSDK_OFFSET(0xE010AD0)
#define CGBECAKCLFD_AODGAFADCAA_OFFSET UNITYSDK_OFFSET(0xE0115F0)
#define CGBECAKCLFD_OEOOAFNLFEF_OFFSET UNITYSDK_OFFSET(0xE009290)
#define CGBECAKCLFD_NOAELANMGPN_OFFSET UNITYSDK_OFFSET(0xE011970)
#define CGBECAKCLFD_CPNEMOBKHEL_OFFSET UNITYSDK_OFFSET(0xE009090)
#define CGBECAKCLFD_AHOOIBDHCJM_OFFSET UNITYSDK_OFFSET(0xE011D20)
#define CGBECAKCLFD_DHKKDABPNFA_OFFSET UNITYSDK_OFFSET(0xE011E20)
#define CGBECAKCLFD_JKFILHIMGIM_OFFSET UNITYSDK_OFFSET(0xE012610)
#define CGBECAKCLFD_GECMIFLKIAH_OFFSET UNITYSDK_OFFSET(0xE012C40)
#define CGBECAKCLFD_DBLNFGCFFCB_OFFSET UNITYSDK_OFFSET(0xE013270)
#define CGBECAKCLFD_JIDLGGFLAAE_OFFSET UNITYSDK_OFFSET(0xE013580)
#define CGBECAKCLFD_BOBNEBGJNGB_OFFSET UNITYSDK_OFFSET(0xE0138A0)
#define CGBECAKCLFD_KPPJCHGNCKL_OFFSET UNITYSDK_OFFSET(0xE013BE0)
#define CGBECAKCLFD_DHFADFFMIIN_OFFSET UNITYSDK_OFFSET(0xE009030)
#define CGBECAKCLFD_LFCINKCOPDC_OFFSET UNITYSDK_OFFSET(0xE006F00)
#define CGBECAKCLFD_BGEBEKMJIPD_OFFSET UNITYSDK_OFFSET(0xE00CB50)
#define CGBECAKCLFD_ICANIKHCBPG_OFFSET UNITYSDK_OFFSET(0xE014840)
#define CGBECAKCLFD_KNFIJFFADCP_OFFSET UNITYSDK_OFFSET(0xE014B30)
#define CGBECAKCLFD_FIDPPIFFDGA_OFFSET UNITYSDK_OFFSET(0xE014E20)
#define CGBECAKCLFD_JDACDMALOFM_OFFSET UNITYSDK_OFFSET(0xE015110)
#define CGBECAKCLFD_POMAMBGPJCB_OFFSET UNITYSDK_OFFSET(0xE015400)
#define CGBECAKCLFD_BGEBEKMJIPD_OFFSET_2 UNITYSDK_OFFSET(0xE00F1B0)
#define CGBECAKCLFD_GPKKCGLAFJF_OFFSET UNITYSDK_OFFSET(0xE013F20)
#define CGBECAKCLFD_ILLFLMDDMBK_OFFSET UNITYSDK_OFFSET(0xE0156F0)
#define CGBECAKCLFD_EAAOBCLJFOD_OFFSET UNITYSDK_OFFSET(0xE015C20)
#define CGBECAKCLFD_LHEOPMIPNGP_OFFSET UNITYSDK_OFFSET(0xE015DF0)
#define CGBECAKCLFD_HNALMLNOOCC_OFFSET UNITYSDK_OFFSET(0xE015FB0)
#define CGBECAKCLFD_FNJHMLMMNAG_OFFSET UNITYSDK_OFFSET(0xE016550)
#define CGBECAKCLFD_FOODMKNBJPH_OFFSET UNITYSDK_OFFSET(0xE016780)
#define CGBECAKCLFD_BJOPKGBIECB_OFFSET UNITYSDK_OFFSET(0xE016A00)
#define CGBECAKCLFD_CGJIKJFBGFE_OFFSET UNITYSDK_OFFSET(0xE016FF0)
#define CGBECAKCLFD_MIPEHADOBGN_OFFSET UNITYSDK_OFFSET(0xE008540)
#define CGBECAKCLFD_GFCMFODMAPF_OFFSET UNITYSDK_OFFSET(0xE00ABF0)
#define CGBECAKCLFD_PLJCOHFLCKA_OFFSET UNITYSDK_OFFSET(0xE017630)
#define CGBECAKCLFD_LPEMLOBBCIH_OFFSET UNITYSDK_OFFSET(0xE0176D0)
#define CGBECAKCLFD_KIIICHDMAEC_OFFSET UNITYSDK_OFFSET(0xE018050)
#define CGBECAKCLFD_CIFHAHFLBKO_OFFSET UNITYSDK_OFFSET(0xE018980)
#define CGBECAKCLFD_BHHFBIENPPB_OFFSET UNITYSDK_OFFSET(0xE018B90)
#define CGBECAKCLFD_PICFAAKJIAO_OFFSET UNITYSDK_OFFSET(0xE0192C0)
#define CGBECAKCLFD_JFLNOKMLPOJ_OFFSET UNITYSDK_OFFSET(0xE019370)
#define CGBECAKCLFD_OKDLAPCJAFK_OFFSET UNITYSDK_OFFSET(0xE019720)
#define CGBECAKCLFD_BIIDPLDLKKD_OFFSET UNITYSDK_OFFSET(0xE019A60)
#define CGBECAKCLFD_NIDFGKPHJJM_OFFSET UNITYSDK_OFFSET(0xE01A430)
#define CGBECAKCLFD_NBHPANGFMKJ_OFFSET UNITYSDK_OFFSET(0xE01B8A0)
#define CGBECAKCLFD_IDNJBOBIJGA_OFFSET UNITYSDK_OFFSET(0xE01ADA0)
#define CGBECAKCLFD_NOMPMAJAHKF_OFFSET UNITYSDK_OFFSET(0xE01ACE0)
#define CGBECAKCLFD_JKHJBLNKIKM_OFFSET UNITYSDK_OFFSET(0xE01B970)
#define CGBECAKCLFD_MEDCOBCLDIE_OFFSET UNITYSDK_OFFSET(0xE01B6B0)
#define CGBECAKCLFD_BNBDJCPLNJE_OFFSET UNITYSDK_OFFSET(0xE01C6F0)
#define CGBECAKCLFD_BALLPMOEPDE_OFFSET UNITYSDK_OFFSET(0xE01AE50)
#define CGBECAKCLFD_AGDGFEAGFJL_OFFSET UNITYSDK_OFFSET(0xE01B1B0)
#define CGBECAKCLFD_NPGBIGJBOJD_OFFSET UNITYSDK_OFFSET(0xE01B4D0)
#define CGBECAKCLFD_JBEBCEMJHLI_OFFSET UNITYSDK_OFFSET(0xE01C940)
#define CGBECAKCLFD_ENKPPCEGLNA_OFFSET UNITYSDK_OFFSET(0xE01CC50)
#define CGBECAKCLFD_JEFAMBFCBBC_OFFSET UNITYSDK_OFFSET(0xE01D060)
#define CGBECAKCLFD_LACLCKPKAFC_OFFSET UNITYSDK_OFFSET(0xE01D1E0)
#define CGBECAKCLFD_DHLEPKAFOCM_OFFSET UNITYSDK_OFFSET(0xE01D710)
#define CGBECAKCLFD_OKEMKIOBGGL_OFFSET UNITYSDK_OFFSET(0xE01D490)
#define CGBECAKCLFD_FNLGBGNMKLF_OFFSET UNITYSDK_OFFSET(0xE01CF80)
#define CGBECAKCLFD_IEDHECEKDLN_OFFSET UNITYSDK_OFFSET(0xE01C340)
#define CGBECAKCLFD_NNHIJIFLLJI_OFFSET UNITYSDK_OFFSET(0xE01D9E0)
#define CGBECAKCLFD_AKBDABODKAK_OFFSET UNITYSDK_OFFSET(0xE01E360)
#define CGBECAKCLFD_CFOADFAOMBK_OFFSET UNITYSDK_OFFSET(0xE01DEF0)
#define CGBECAKCLFD_BLGGKACJHLD_OFFSET UNITYSDK_OFFSET(0xE01E5D0)
#define CGBECAKCLFD_IKALJMIIKDI_OFFSET UNITYSDK_OFFSET(0xE01EA80)
#define CGBECAKCLFD_DAGNGBGDMNC_OFFSET UNITYSDK_OFFSET(0xE01DD20)
#define CGBECAKCLFD_HKLDKBCJLEA_OFFSET UNITYSDK_OFFSET(0xE01EEA0)
#define CGBECAKCLFD_LIOOKNFCAGF_OFFSET UNITYSDK_OFFSET(0xE01F020)
#define CGBECAKCLFD_PABBDPBKDMI_OFFSET UNITYSDK_OFFSET(0xE01F0B0)
#define CGBECAKCLFD_OHHNMMKIBKP_OFFSET UNITYSDK_OFFSET(0xE01BD20)
#define CGBECAKCLFD_KHDDNJBIAIP_OFFSET UNITYSDK_OFFSET(0xE01F1F0)
#define CGBECAKCLFD_JFBMGIAOJBF_OFFSET UNITYSDK_OFFSET(0xE0093D0)
#define CGBECAKCLFD_CBJMBFBEMMC_OFFSET UNITYSDK_OFFSET(0xE01F830)
#define CGBECAKCLFD_PIBKBCGJOBI_OFFSET UNITYSDK_OFFSET(0xE020580)
#define CGBECAKCLFD_KCCJFGKPKNJ_OFFSET UNITYSDK_OFFSET(0xE0204B0)
#define CGBECAKCLFD_BKJGJLEEBJH_OFFSET UNITYSDK_OFFSET(0xE009A30)
#define CGBECAKCLFD_GIPNFPMDFGJ_OFFSET UNITYSDK_OFFSET(0xE00A980)
#define CGBECAKCLFD_FNJHBBGKDPG_OFFSET UNITYSDK_OFFSET(0xE020780)
#define CGBECAKCLFD_PLMEDNBFIHD_OFFSET UNITYSDK_OFFSET(0xE01F140)
#define CGBECAKCLFD_FKNFLCHFPFP_OFFSET UNITYSDK_OFFSET(0xE0208C0)
#define CGBECAKCLFD_JJFNKIKMLEL_OFFSET UNITYSDK_OFFSET(0xE020AD0)
#define CGBECAKCLFD_PJGNAGELDCD_OFFSET UNITYSDK_OFFSET(0xE020CB0)
#define CGBECAKCLFD_CALBHJOGBGI_OFFSET UNITYSDK_OFFSET(0xE021960)
#define CGBECAKCLFD_LJJGLGNCDJB_OFFSET UNITYSDK_OFFSET(0xE021C20)
#define CGBECAKCLFD_ECCEMBIIJPF_OFFSET UNITYSDK_OFFSET(0xE021DF0)
#define CGBECAKCLFD_MBIBFFEBIOJ_OFFSET UNITYSDK_OFFSET(0xE021F30)
#define CGBECAKCLFD_GLIMCHGCCEK_OFFSET UNITYSDK_OFFSET(0xE0229B0)
#define CGBECAKCLFD_IDADAOPFKFK_OFFSET UNITYSDK_OFFSET(0xE0230A0)
#define CGBECAKCLFD_KODGOHBOJCP_OFFSET UNITYSDK_OFFSET(0xE0238E0)
#define CGBECAKCLFD_MOKNONPPADP_OFFSET UNITYSDK_OFFSET(0xE023A10)
#define CGBECAKCLFD_LIHJCMNPNAG_OFFSET UNITYSDK_OFFSET(0xE024290)
#define CGBECAKCLFD_ADFLCJKOEDF_OFFSET UNITYSDK_OFFSET(0xE0245A0)
#define CGBECAKCLFD_PLPPCJDHACL_OFFSET UNITYSDK_OFFSET(0xE024530)
#define CGBECAKCLFD_BMNHEMBLJBG_OFFSET UNITYSDK_OFFSET(0xE0245F0)
#define CGBECAKCLFD_CDEDLIFFGLE_OFFSET UNITYSDK_OFFSET(0xDFF0820)
#define CGBECAKCLFD_CDEDLIFFGLE_OFFSET_2 UNITYSDK_OFFSET(0xE0247C0)
#define CGBECAKCLFD_ODJCNKOHBFD_OFFSET UNITYSDK_OFFSET(0xE024990)
#define CGBECAKCLFD_ODJCNKOHBFD_OFFSET_2 UNITYSDK_OFFSET(0xE008DB0)
#define CGBECAKCLFD_KLNMEHKCFDE_OFFSET UNITYSDK_OFFSET(0xE024AE0)
#define CGBECAKCLFD_NNJDJJPMDOJ_OFFSET UNITYSDK_OFFSET(0xE024D40)
#define CGBECAKCLFD_MEJAEINLBIB_OFFSET UNITYSDK_OFFSET(0xE008C20)
#define CGBECAKCLFD_CHIHGEPPDCD_OFFSET UNITYSDK_OFFSET(0xE01EF30)
#define CGBECAKCLFD_KDFFAIAHCLB_OFFSET UNITYSDK_OFFSET(0xE00C5F0)
#define CGBECAKCLFD_OCIPNMLBGLK_OFFSET UNITYSDK_OFFSET(0xE01C920)
#define CGBECAKCLFD_LCGJIMFFGII_OFFSET UNITYSDK_OFFSET(0xE024FC0)
#define CGBECAKCLFD_AJLJLGFEHOA_OFFSET UNITYSDK_OFFSET(0xE024FE0)
#define CGBECAKCLFD_EHGKGBKJJDG_OFFSET UNITYSDK_OFFSET(0xE025000)
#define CGBECAKCLFD_EDOPNNCJNOP_OFFSET UNITYSDK_OFFSET(0xE025010)
#define CGBECAKCLFD_NLGFJLEGACA_OFFSET UNITYSDK_OFFSET(0xE025040)

namespace offsets {
struct CGBECAKCLFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79487u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_MLBAGCINBCJ = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_KNOEEHEJDHP = 0x28u;
    static constexpr ::std::size_t kField_GMAKFIBKJEA = 0x30u;
    static constexpr ::std::size_t kField_IDLDCIKIPCG = 0x40u;
    static constexpr ::std::size_t kField_EHMELCHCDJD = 0x78u;
    static constexpr ::std::size_t kField_BHDHIFOBCBD = 0x90u;
    static constexpr ::std::size_t kField_IKIBLLNIBJH = 0xB8u;
    static constexpr ::std::size_t kField_KOHBCFMCBNH = 0xD0u;
    static constexpr ::std::size_t kField_GPNHGICJFPP = 0xD8u;
    static constexpr ::std::size_t kField_IDIJCDLLHJA = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0056E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE005860u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NLGNOELNBJM = 0xE006F60u;
    static constexpr ::std::uintptr_t kRva_KLBEMNCOEFN = 0xE0070C0u;
    static constexpr ::std::uintptr_t kRva_HGPCHCIALCG = 0xE007830u;
    static constexpr ::std::uintptr_t kRva_GJDBKGHBNOP = 0xE0078E0u;
    static constexpr ::std::uintptr_t kRva_LHDNEDFMNGH = 0xE006720u;
    static constexpr ::std::uintptr_t kRva_HBKLKBJOFGG = 0xDFF1540u;
    static constexpr ::std::uintptr_t kRva_EDACFEDDENH = 0xDFF1C30u;
    static constexpr ::std::uintptr_t kRva_MLBLBICBLHO = 0xE009440u;
    static constexpr ::std::uintptr_t kRva_GBHNGLKGFBF = 0xE00A8F0u;
    static constexpr ::std::uintptr_t kRva_NNPDGGABMMD = 0xE009F70u;
    static constexpr ::std::uintptr_t kRva_BJBKFBOOHOD = 0xE00AC90u;
    static constexpr ::std::uintptr_t kRva_GFCCGINPKAJ = 0xE00AEF0u;
    static constexpr ::std::uintptr_t kRva_CDJGCNIPBHC = 0xE006520u;
    static constexpr ::std::uintptr_t kRva_JHDKOCLKADN = 0xE0085F0u;
    static constexpr ::std::uintptr_t kRva_JHDKOCLKADN_2 = 0xE00B010u;
    static constexpr ::std::uintptr_t kRva_BABGADEHKID = 0xE00B160u;
    static constexpr ::std::uintptr_t kRva_JEEGMGNPNLO = 0xE00B750u;
    static constexpr ::std::uintptr_t kRva_FHJBDBNPPBA = 0xE00BD50u;
    static constexpr ::std::uintptr_t kRva_OHEPFFNJJBM = 0xE00C360u;
    static constexpr ::std::uintptr_t kRva_MIHALCJNJEI = 0xE00C8A0u;
    static constexpr ::std::uintptr_t kRva_LBIMLFMAJPL = 0xE0081B0u;
    static constexpr ::std::uintptr_t kRva_FFBACHCFFCJ = 0xE00CCC0u;
    static constexpr ::std::uintptr_t kRva_IDKAABDFFKE = 0xE00CF70u;
    static constexpr ::std::uintptr_t kRva_AHLCPBDCKAE = 0xE00CFF0u;
    static constexpr ::std::uintptr_t kRva_JNEMIIDFJGH = 0xE00D320u;
    static constexpr ::std::uintptr_t kRva_NICCMIIABMN = 0xE00D3E0u;
    static constexpr ::std::uintptr_t kRva_BKELBLPDNGN = 0xE00D5E0u;
    static constexpr ::std::uintptr_t kRva_FGANFGJHHPP = 0xE00D660u;
    static constexpr ::std::uintptr_t kRva_FBKAELKHFOM = 0xE00D910u;
    static constexpr ::std::uintptr_t kRva_OOCNCOOOHOH = 0xE00D990u;
    static constexpr ::std::uintptr_t kRva_CKDBCGAOOAD = 0xE00E1E0u;
    static constexpr ::std::uintptr_t kRva_BCKEONIKNLD = 0xE00DF60u;
    static constexpr ::std::uintptr_t kRva_AOKBCEPBGPE = 0xE00E260u;
    static constexpr ::std::uintptr_t kRva_ODNOHEDKADN = 0xE00DCB0u;
    static constexpr ::std::uintptr_t kRva_HCPJAKGNBCH = 0xE00E2E0u;
    static constexpr ::std::uintptr_t kRva_FELCDIMNBID = 0xE00DDB0u;
    static constexpr ::std::uintptr_t kRva_DGJIGNFJCKF = 0xE00E4E0u;
    static constexpr ::std::uintptr_t kRva_IMCAOGGKKEA = 0xE00E7B0u;
    static constexpr ::std::uintptr_t kRva_APEOECFPDOO = 0xE00EDD0u;
    static constexpr ::std::uintptr_t kRva_EBCOPHIGDPA = 0xE00F370u;
    static constexpr ::std::uintptr_t kRva_OPPLDLJENNC = 0xE00EF70u;
    static constexpr ::std::uintptr_t kRva_JBKGMOOGPKJ = 0xE009140u;
    static constexpr ::std::uintptr_t kRva_PLDPMKKLHMI = 0xE00DEE0u;
    static constexpr ::std::uintptr_t kRva_PDLMGFPNBBA = 0xE00F740u;
    static constexpr ::std::uintptr_t kRva_JAEHMBANHMB = 0xE00FA60u;
    static constexpr ::std::uintptr_t kRva_HBOOCDDHGCB = 0xE00FBD0u;
    static constexpr ::std::uintptr_t kRva_BCCKDLIGGIK = 0xE00FC80u;
    static constexpr ::std::uintptr_t kRva_OCLJDFAFMMO = 0xE009210u;
    static constexpr ::std::uintptr_t kRva_ONCFCFHPFIO = 0xE00FF80u;
    static constexpr ::std::uintptr_t kRva_MDHJHECBAIL = 0xE010130u;
    static constexpr ::std::uintptr_t kRva_DDLMCENINHC = 0xE010990u;
    static constexpr ::std::uintptr_t kRva_NIBJEGIENIC = 0xE0103D0u;
    static constexpr ::std::uintptr_t kRva_MDLPOAIOKAJ = 0xE00F5D0u;
    static constexpr ::std::uintptr_t kRva_BJOKAMLKABM = 0xE011050u;
    static constexpr ::std::uintptr_t kRva_FJFHNPCDMAL = 0xE011370u;
    static constexpr ::std::uintptr_t kRva_NAFBIPHMPKL = 0xE0114D0u;
    static constexpr ::std::uintptr_t kRva_IGABHJCCOLK = 0xE010F00u;
    static constexpr ::std::uintptr_t kRva_FGNEABJLFOH = 0xE010C20u;
    static constexpr ::std::uintptr_t kRva_MAOKELGFIGO = 0xE010D10u;
    static constexpr ::std::uintptr_t kRva_NFLOEHGIALG = 0xE010AD0u;
    static constexpr ::std::uintptr_t kRva_AODGAFADCAA = 0xE0115F0u;
    static constexpr ::std::uintptr_t kRva_OEOOAFNLFEF = 0xE009290u;
    static constexpr ::std::uintptr_t kRva_NOAELANMGPN = 0xE011970u;
    static constexpr ::std::uintptr_t kRva_CPNEMOBKHEL = 0xE009090u;
    static constexpr ::std::uintptr_t kRva_AHOOIBDHCJM = 0xE011D20u;
    static constexpr ::std::uintptr_t kRva_DHKKDABPNFA = 0xE011E20u;
    static constexpr ::std::uintptr_t kRva_JKFILHIMGIM = 0xE012610u;
    static constexpr ::std::uintptr_t kRva_GECMIFLKIAH = 0xE012C40u;
    static constexpr ::std::uintptr_t kRva_DBLNFGCFFCB = 0xE013270u;
    static constexpr ::std::uintptr_t kRva_JIDLGGFLAAE = 0xE013580u;
    static constexpr ::std::uintptr_t kRva_BOBNEBGJNGB = 0xE0138A0u;
    static constexpr ::std::uintptr_t kRva_KPPJCHGNCKL = 0xE013BE0u;
    static constexpr ::std::uintptr_t kRva_DHFADFFMIIN = 0xE009030u;
    static constexpr ::std::uintptr_t kRva_LFCINKCOPDC = 0xE006F00u;
    static constexpr ::std::uintptr_t kRva_BGEBEKMJIPD = 0xE00CB50u;
    static constexpr ::std::uintptr_t kRva_ICANIKHCBPG = 0xE014840u;
    static constexpr ::std::uintptr_t kRva_KNFIJFFADCP = 0xE014B30u;
    static constexpr ::std::uintptr_t kRva_FIDPPIFFDGA = 0xE014E20u;
    static constexpr ::std::uintptr_t kRva_JDACDMALOFM = 0xE015110u;
    static constexpr ::std::uintptr_t kRva_POMAMBGPJCB = 0xE015400u;
    static constexpr ::std::uintptr_t kRva_BGEBEKMJIPD_2 = 0xE00F1B0u;
    static constexpr ::std::uintptr_t kRva_GPKKCGLAFJF = 0xE013F20u;
    static constexpr ::std::uintptr_t kRva_ILLFLMDDMBK = 0xE0156F0u;
    static constexpr ::std::uintptr_t kRva_EAAOBCLJFOD = 0xE015C20u;
    static constexpr ::std::uintptr_t kRva_LHEOPMIPNGP = 0xE015DF0u;
    static constexpr ::std::uintptr_t kRva_HNALMLNOOCC = 0xE015FB0u;
    static constexpr ::std::uintptr_t kRva_FNJHMLMMNAG = 0xE016550u;
    static constexpr ::std::uintptr_t kRva_FOODMKNBJPH = 0xE016780u;
    static constexpr ::std::uintptr_t kRva_BJOPKGBIECB = 0xE016A00u;
    static constexpr ::std::uintptr_t kRva_CGJIKJFBGFE = 0xE016FF0u;
    static constexpr ::std::uintptr_t kRva_MIPEHADOBGN = 0xE008540u;
    static constexpr ::std::uintptr_t kRva_GFCMFODMAPF = 0xE00ABF0u;
    static constexpr ::std::uintptr_t kRva_PLJCOHFLCKA = 0xE017630u;
    static constexpr ::std::uintptr_t kRva_LPEMLOBBCIH = 0xE0176D0u;
    static constexpr ::std::uintptr_t kRva_KIIICHDMAEC = 0xE018050u;
    static constexpr ::std::uintptr_t kRva_CIFHAHFLBKO = 0xE018980u;
    static constexpr ::std::uintptr_t kRva_BHHFBIENPPB = 0xE018B90u;
    static constexpr ::std::uintptr_t kRva_PICFAAKJIAO = 0xE0192C0u;
    static constexpr ::std::uintptr_t kRva_JFLNOKMLPOJ = 0xE019370u;
    static constexpr ::std::uintptr_t kRva_OKDLAPCJAFK = 0xE019720u;
    static constexpr ::std::uintptr_t kRva_BIIDPLDLKKD = 0xE019A60u;
    static constexpr ::std::uintptr_t kRva_NIDFGKPHJJM = 0xE01A430u;
    static constexpr ::std::uintptr_t kRva_NBHPANGFMKJ = 0xE01B8A0u;
    static constexpr ::std::uintptr_t kRva_IDNJBOBIJGA = 0xE01ADA0u;
    static constexpr ::std::uintptr_t kRva_NOMPMAJAHKF = 0xE01ACE0u;
    static constexpr ::std::uintptr_t kRva_JKHJBLNKIKM = 0xE01B970u;
    static constexpr ::std::uintptr_t kRva_MEDCOBCLDIE = 0xE01B6B0u;
    static constexpr ::std::uintptr_t kRva_BNBDJCPLNJE = 0xE01C6F0u;
    static constexpr ::std::uintptr_t kRva_BALLPMOEPDE = 0xE01AE50u;
    static constexpr ::std::uintptr_t kRva_AGDGFEAGFJL = 0xE01B1B0u;
    static constexpr ::std::uintptr_t kRva_NPGBIGJBOJD = 0xE01B4D0u;
    static constexpr ::std::uintptr_t kRva_JBEBCEMJHLI = 0xE01C940u;
    static constexpr ::std::uintptr_t kRva_ENKPPCEGLNA = 0xE01CC50u;
    static constexpr ::std::uintptr_t kRva_JEFAMBFCBBC = 0xE01D060u;
    static constexpr ::std::uintptr_t kRva_LACLCKPKAFC = 0xE01D1E0u;
    static constexpr ::std::uintptr_t kRva_DHLEPKAFOCM = 0xE01D710u;
    static constexpr ::std::uintptr_t kRva_OKEMKIOBGGL = 0xE01D490u;
    static constexpr ::std::uintptr_t kRva_FNLGBGNMKLF = 0xE01CF80u;
    static constexpr ::std::uintptr_t kRva_IEDHECEKDLN = 0xE01C340u;
    static constexpr ::std::uintptr_t kRva_NNHIJIFLLJI = 0xE01D9E0u;
    static constexpr ::std::uintptr_t kRva_AKBDABODKAK = 0xE01E360u;
    static constexpr ::std::uintptr_t kRva_CFOADFAOMBK = 0xE01DEF0u;
    static constexpr ::std::uintptr_t kRva_BLGGKACJHLD = 0xE01E5D0u;
    static constexpr ::std::uintptr_t kRva_IKALJMIIKDI = 0xE01EA80u;
    static constexpr ::std::uintptr_t kRva_DAGNGBGDMNC = 0xE01DD20u;
    static constexpr ::std::uintptr_t kRva_HKLDKBCJLEA = 0xE01EEA0u;
    static constexpr ::std::uintptr_t kRva_LIOOKNFCAGF = 0xE01F020u;
    static constexpr ::std::uintptr_t kRva_PABBDPBKDMI = 0xE01F0B0u;
    static constexpr ::std::uintptr_t kRva_OHHNMMKIBKP = 0xE01BD20u;
    static constexpr ::std::uintptr_t kRva_KHDDNJBIAIP = 0xE01F1F0u;
    static constexpr ::std::uintptr_t kRva_JFBMGIAOJBF = 0xE0093D0u;
    static constexpr ::std::uintptr_t kRva_CBJMBFBEMMC = 0xE01F830u;
    static constexpr ::std::uintptr_t kRva_PIBKBCGJOBI = 0xE020580u;
    static constexpr ::std::uintptr_t kRva_KCCJFGKPKNJ = 0xE0204B0u;
    static constexpr ::std::uintptr_t kRva_BKJGJLEEBJH = 0xE009A30u;
    static constexpr ::std::uintptr_t kRva_GIPNFPMDFGJ = 0xE00A980u;
    static constexpr ::std::uintptr_t kRva_FNJHBBGKDPG = 0xE020780u;
    static constexpr ::std::uintptr_t kRva_PLMEDNBFIHD = 0xE01F140u;
    static constexpr ::std::uintptr_t kRva_FKNFLCHFPFP = 0xE0208C0u;
    static constexpr ::std::uintptr_t kRva_JJFNKIKMLEL = 0xE020AD0u;
    static constexpr ::std::uintptr_t kRva_PJGNAGELDCD = 0xE020CB0u;
    static constexpr ::std::uintptr_t kRva_CALBHJOGBGI = 0xE021960u;
    static constexpr ::std::uintptr_t kRva_LJJGLGNCDJB = 0xE021C20u;
    static constexpr ::std::uintptr_t kRva_ECCEMBIIJPF = 0xE021DF0u;
    static constexpr ::std::uintptr_t kRva_MBIBFFEBIOJ = 0xE021F30u;
    static constexpr ::std::uintptr_t kRva_GLIMCHGCCEK = 0xE0229B0u;
    static constexpr ::std::uintptr_t kRva_IDADAOPFKFK = 0xE0230A0u;
    static constexpr ::std::uintptr_t kRva_KODGOHBOJCP = 0xE0238E0u;
    static constexpr ::std::uintptr_t kRva_MOKNONPPADP = 0xE023A10u;
    static constexpr ::std::uintptr_t kRva_LIHJCMNPNAG = 0xE024290u;
    static constexpr ::std::uintptr_t kRva_ADFLCJKOEDF = 0xE0245A0u;
    static constexpr ::std::uintptr_t kRva_PLPPCJDHACL = 0xE024530u;
    static constexpr ::std::uintptr_t kRva_BMNHEMBLJBG = 0xE0245F0u;
    static constexpr ::std::uintptr_t kRva_CDEDLIFFGLE = 0xDFF0820u;
    static constexpr ::std::uintptr_t kRva_CDEDLIFFGLE_2 = 0xE0247C0u;
    static constexpr ::std::uintptr_t kRva_ODJCNKOHBFD = 0xE024990u;
    static constexpr ::std::uintptr_t kRva_ODJCNKOHBFD_2 = 0xE008DB0u;
    static constexpr ::std::uintptr_t kRva_KLNMEHKCFDE = 0xE024AE0u;
    static constexpr ::std::uintptr_t kRva_NNJDJJPMDOJ = 0xE024D40u;
    static constexpr ::std::uintptr_t kRva_MEJAEINLBIB = 0xE008C20u;
    static constexpr ::std::uintptr_t kRva_CHIHGEPPDCD = 0xE01EF30u;
    static constexpr ::std::uintptr_t kRva_KDFFAIAHCLB = 0xE00C5F0u;
    static constexpr ::std::uintptr_t kRva_OCIPNMLBGLK = 0xE01C920u;
    static constexpr ::std::uintptr_t kRva_LCGJIMFFGII = 0xE024FC0u;
    static constexpr ::std::uintptr_t kRva_AJLJLGFEHOA = 0xE024FE0u;
    static constexpr ::std::uintptr_t kRva_EHGKGBKJJDG = 0xE025000u;
    static constexpr ::std::uintptr_t kRva_EDOPNNCJNOP = 0xE025010u;
    static constexpr ::std::uintptr_t kRva_NLGFJLEGACA = 0xE025040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGBECAKCLFD_TypeDefinitionIndex = 79487u;
#pragma pack(push, 1)
class CGBECAKCLFD : public ::Il2CppObject {
public:
    using BLDBDPIEEIH = ::CGBECAKCLFD__BLDBDPIEEIH;
    using u_u_c_u_DisplayClass156_0 = ::CGBECAKCLFD__u_u_c_u_DisplayClass156_0;
    using u_u_c_u_DisplayClass157_0 = ::CGBECAKCLFD__u_u_c_u_DisplayClass157_0;
    using u_u_c_u_DisplayClass32_0 = ::CGBECAKCLFD__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass49_0 = ::CGBECAKCLFD__u_u_c_u_DisplayClass49_0;
    ::JIJBCGDANLJ* FKINCGODJEP; // 0x10
    ::Il2CppObject* MLBAGCINBCJ; // 0x18
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x20
    ::Il2CppDictionary<::System::Type*, ::KLOFEMFBAIN*>* KNOEEHEJDHP; // 0x28
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__FallingLandingQTEConfig GMAKFIBKJEA; // 0x30
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig IDLDCIKIPCG; // 0x40
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__SlamLateralImpactConfig EHMELCHCDJD; // 0x78
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig BHDHIFOBCBD; // 0x90
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__SlamLateralImpactConfig IKIBLLNIBJH; // 0xB8
    ::Il2CppObject* KOHBCFMCBNH; // 0xD0
    ::Il2CppList<::CGBECAKCLFD__BLDBDPIEEIH>* GPNHGICJFPP; // 0xD8
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__AICarConfig* IDIJCDLLHJA; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0056E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE005860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NLGNOELNBJM = ::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*);
    struct Hook_NLGNOELNBJM { static constexpr ::std::uintptr_t rva = 0xE006F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLGNOELNBJM"; using Fn = Fn_NLGNOELNBJM; };
    ::System::Void NLGNOELNBJM(::RPG::Client::RoadRash::MonoRoadRashGameSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NLGNOELNBJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NLGNOELNBJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLBEMNCOEFN = ::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*);
    struct Hook_KLBEMNCOEFN { static constexpr ::std::uintptr_t rva = 0xE0070C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLBEMNCOEFN"; using Fn = Fn_KLBEMNCOEFN; };
    ::System::Void KLBEMNCOEFN(::RPG::Client::RoadRash::MonoRoadRashGameSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_KLBEMNCOEFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_KLBEMNCOEFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGPCHCIALCG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HGPCHCIALCG { static constexpr ::std::uintptr_t rva = 0xE007830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGPCHCIALCG"; using Fn = Fn_HGPCHCIALCG; };
    ::System::UInt32 HGPCHCIALCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_HGPCHCIALCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_HGPCHCIALCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJDBKGHBNOP = ::GHMGGIHEHJE* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameCar*, ::System::UInt32, ::MONJFDPKFBA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJDBKGHBNOP { static constexpr ::std::uintptr_t rva = 0xE0078E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDBKGHBNOP"; using Fn = Fn_GJDBKGHBNOP; };
    ::GHMGGIHEHJE* GJDBKGHBNOP(::RPG::Client::RoadRash::MonoRoadRashGameCar* a1, ::System::UInt32 a2, ::MONJFDPKFBA* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_GJDBKGHBNOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameCar*, ::System::UInt32, ::MONJFDPKFBA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_GJDBKGHBNOP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LHDNEDFMNGH = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_LHDNEDFMNGH { static constexpr ::std::uintptr_t rva = 0xE006720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHDNEDFMNGH"; using Fn = Fn_LHDNEDFMNGH; };
    ::System::Void LHDNEDFMNGH(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LHDNEDFMNGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LHDNEDFMNGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBKLKBJOFGG = ::GHMGGIHEHJE* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, const ::MethodInfo*);
    struct Hook_HBKLKBJOFGG { static constexpr ::std::uintptr_t rva = 0xDFF1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBKLKBJOFGG"; using Fn = Fn_HBKLKBJOFGG; };
    ::GHMGGIHEHJE* HBKLKBJOFGG(::RPG::Client::RoadRash::MonoRoadRashGameProjectile* a1, ::GHMGGIHEHJE* a2, ::GHMGGIHEHJE* a3, ::RPG::Client::LittleGame::RoadRash::ProjectileParams a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_HBKLKBJOFGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_HBKLKBJOFGG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EDACFEDDENH = ::GHMGGIHEHJE* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, ::GHMGGIHEHJE*, ::System::Single, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, const ::MethodInfo*);
    struct Hook_EDACFEDDENH { static constexpr ::std::uintptr_t rva = 0xDFF1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDACFEDDENH"; using Fn = Fn_EDACFEDDENH; };
    ::GHMGGIHEHJE* EDACFEDDENH(::RPG::Client::RoadRash::MonoRoadRashGameProjectile* a1, ::GHMGGIHEHJE* a2, ::System::Single a3, ::RPG::Client::LittleGame::RoadRash::ProjectileParams a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_EDACFEDDENH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, ::GHMGGIHEHJE*, ::System::Single, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_EDACFEDDENH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MLBLBICBLHO = ::GHMGGIHEHJE* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, ::GHMGGIHEHJE*, ::System::Int32, ::System::Boolean, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, const ::MethodInfo*);
    struct Hook_MLBLBICBLHO { static constexpr ::std::uintptr_t rva = 0xE009440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLBLBICBLHO"; using Fn = Fn_MLBLBICBLHO; };
    ::GHMGGIHEHJE* MLBLBICBLHO(::RPG::Client::RoadRash::MonoRoadRashGameProjectile* a1, ::GHMGGIHEHJE* a2, ::System::Int32 a3, ::System::Boolean a4, ::BJIACBNKCCJ* a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::RPG::Client::LittleGame::RoadRash::ProjectileParams a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MLBLBICBLHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, ::GHMGGIHEHJE*, ::System::Int32, ::System::Boolean, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MLBLBICBLHO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GBHNGLKGFBF = ::System::Single (*)(::System::Single, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, const ::MethodInfo*);
    struct Hook_GBHNGLKGFBF { static constexpr ::std::uintptr_t rva = 0xE00A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBHNGLKGFBF"; using Fn = Fn_GBHNGLKGFBF; };
    static ::System::Single GBHNGLKGFBF(::System::Single a1, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_GBHNGLKGFBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::RPG::Client::RoadRash::MonoRoadRashGameProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_GBHNGLKGFBF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NNPDGGABMMD = ::System::Void (*)(void*, ::CKHFKFPPANI*, ::System::Single, ::System::Single, ::System::Single, ::BJIACBNKCCJ**, ::System::Single*, ::System::Single*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NNPDGGABMMD { static constexpr ::std::uintptr_t rva = 0xE009F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPDGGABMMD"; using Fn = Fn_NNPDGGABMMD; };
    ::System::Void NNPDGGABMMD(::CKHFKFPPANI* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::BJIACBNKCCJ** a5, ::System::Single* a6, ::System::Single* a7, ::UnityEngine::Vector3* a8, ::UnityEngine::Quaternion* a9, ::UnityEngine::Vector3* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NNPDGGABMMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKHFKFPPANI*, ::System::Single, ::System::Single, ::System::Single, ::BJIACBNKCCJ**, ::System::Single*, ::System::Single*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NNPDGGABMMD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_BJBKFBOOHOD = ::UnityEngine::Vector3 (*)(::BJIACBNKCCJ*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BJBKFBOOHOD { static constexpr ::std::uintptr_t rva = 0xE00AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJBKFBOOHOD"; using Fn = Fn_BJBKFBOOHOD; };
    static ::UnityEngine::Vector3 BJBKFBOOHOD(::BJIACBNKCCJ* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BJBKFBOOHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::BJIACBNKCCJ*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BJBKFBOOHOD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GFCCGINPKAJ = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GFCCGINPKAJ { static constexpr ::std::uintptr_t rva = 0xE00AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCCGINPKAJ"; using Fn = Fn_GFCCGINPKAJ; };
    static ::System::Boolean GFCCGINPKAJ(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_GFCCGINPKAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_GFCCGINPKAJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CDJGCNIPBHC = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_CDJGCNIPBHC { static constexpr ::std::uintptr_t rva = 0xE006520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDJGCNIPBHC"; using Fn = Fn_CDJGCNIPBHC; };
    ::System::Void CDJGCNIPBHC(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CDJGCNIPBHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CDJGCNIPBHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHDKOCLKADN = ::NFKBBGEFJIN* (*)(void*, ::GHMGGIHEHJE*, ::System::String*, const ::MethodInfo*);
    struct Hook_JHDKOCLKADN { static constexpr ::std::uintptr_t rva = 0xE0085F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHDKOCLKADN"; using Fn = Fn_JHDKOCLKADN; };
    ::NFKBBGEFJIN* JHDKOCLKADN(::GHMGGIHEHJE* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JHDKOCLKADN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFKBBGEFJIN* (*)(void*, ::GHMGGIHEHJE*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JHDKOCLKADN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHDKOCLKADN_2 = ::CNCNFGFMKLN* (*)(void*, ::GHMGGIHEHJE*, ::RPG::GameCore::LittleGameAbilityConfig*, const ::MethodInfo*);
    struct Hook_JHDKOCLKADN_2 { static constexpr ::std::uintptr_t rva = 0xE00B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHDKOCLKADN"; using Fn = Fn_JHDKOCLKADN_2; };
    ::CNCNFGFMKLN* JHDKOCLKADN_2(::GHMGGIHEHJE* a1, ::RPG::GameCore::LittleGameAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JHDKOCLKADN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CNCNFGFMKLN* (*)(void*, ::GHMGGIHEHJE*, ::RPG::GameCore::LittleGameAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JHDKOCLKADN_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BABGADEHKID = ::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_BABGADEHKID { static constexpr ::std::uintptr_t rva = 0xE00B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BABGADEHKID"; using Fn = Fn_BABGADEHKID; };
    ::GHMGGIHEHJE* BABGADEHKID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BABGADEHKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BABGADEHKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEEGMGNPNLO = ::GHMGGIHEHJE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JEEGMGNPNLO { static constexpr ::std::uintptr_t rva = 0xE00B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEGMGNPNLO"; using Fn = Fn_JEEGMGNPNLO; };
    ::GHMGGIHEHJE* JEEGMGNPNLO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JEEGMGNPNLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JEEGMGNPNLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHJBDBNPPBA = ::GHMGGIHEHJE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHJBDBNPPBA { static constexpr ::std::uintptr_t rva = 0xE00BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJBDBNPPBA"; using Fn = Fn_FHJBDBNPPBA; };
    ::GHMGGIHEHJE* FHJBDBNPPBA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FHJBDBNPPBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FHJBDBNPPBA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHEPFFNJJBM = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_OHEPFFNJJBM { static constexpr ::std::uintptr_t rva = 0xE00C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHEPFFNJJBM"; using Fn = Fn_OHEPFFNJJBM; };
    ::System::Void OHEPFFNJJBM(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_OHEPFFNJJBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_OHEPFFNJJBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIHALCJNJEI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_MIHALCJNJEI { static constexpr ::std::uintptr_t rva = 0xE00C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIHALCJNJEI"; using Fn = Fn_MIHALCJNJEI; };
    ::System::Void MIHALCJNJEI(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MIHALCJNJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MIHALCJNJEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIMLFMAJPL = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_LBIMLFMAJPL { static constexpr ::std::uintptr_t rva = 0xE0081B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBIMLFMAJPL"; using Fn = Fn_LBIMLFMAJPL; };
    ::System::Void LBIMLFMAJPL(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LBIMLFMAJPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LBIMLFMAJPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFBACHCFFCJ = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_FFBACHCFFCJ { static constexpr ::std::uintptr_t rva = 0xE00CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFBACHCFFCJ"; using Fn = Fn_FFBACHCFFCJ; };
    ::System::Void FFBACHCFFCJ(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FFBACHCFFCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FFBACHCFFCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDKAABDFFKE = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_IDKAABDFFKE { static constexpr ::std::uintptr_t rva = 0xE00CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDKAABDFFKE"; using Fn = Fn_IDKAABDFFKE; };
    ::System::Void IDKAABDFFKE(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_IDKAABDFFKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_IDKAABDFFKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHLCPBDCKAE = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_AHLCPBDCKAE { static constexpr ::std::uintptr_t rva = 0xE00CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHLCPBDCKAE"; using Fn = Fn_AHLCPBDCKAE; };
    ::System::Void AHLCPBDCKAE(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_AHLCPBDCKAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_AHLCPBDCKAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNEMIIDFJGH = ::RPG::Client::RoadRash::MonoEffectConfig (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoRoadRashGameCar*, const ::MethodInfo*);
    struct Hook_JNEMIIDFJGH { static constexpr ::std::uintptr_t rva = 0xE00D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEMIIDFJGH"; using Fn = Fn_JNEMIIDFJGH; };
    ::RPG::Client::RoadRash::MonoEffectConfig JNEMIIDFJGH(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRash::MonoRoadRashGameCar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JNEMIIDFJGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoadRash::MonoEffectConfig (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoRoadRashGameCar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JNEMIIDFJGH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NICCMIIABMN = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_NICCMIIABMN { static constexpr ::std::uintptr_t rva = 0xE00D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICCMIIABMN"; using Fn = Fn_NICCMIIABMN; };
    ::System::Boolean NICCMIIABMN(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NICCMIIABMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NICCMIIABMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKELBLPDNGN = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_BKELBLPDNGN { static constexpr ::std::uintptr_t rva = 0xE00D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKELBLPDNGN"; using Fn = Fn_BKELBLPDNGN; };
    ::System::Void BKELBLPDNGN(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BKELBLPDNGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BKELBLPDNGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGANFGJHHPP = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_FGANFGJHHPP { static constexpr ::std::uintptr_t rva = 0xE00D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGANFGJHHPP"; using Fn = Fn_FGANFGJHHPP; };
    ::System::Void FGANFGJHHPP(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FGANFGJHHPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FGANFGJHHPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBKAELKHFOM = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_FBKAELKHFOM { static constexpr ::std::uintptr_t rva = 0xE00D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBKAELKHFOM"; using Fn = Fn_FBKAELKHFOM; };
    ::System::Void FBKAELKHFOM(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FBKAELKHFOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FBKAELKHFOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOCNCOOOHOH = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_OOCNCOOOHOH { static constexpr ::std::uintptr_t rva = 0xE00D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCNCOOOHOH"; using Fn = Fn_OOCNCOOOHOH; };
    ::System::Void OOCNCOOOHOH(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_OOCNCOOOHOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_OOCNCOOOHOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKDBCGAOOAD = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_CKDBCGAOOAD { static constexpr ::std::uintptr_t rva = 0xE00E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDBCGAOOAD"; using Fn = Fn_CKDBCGAOOAD; };
    ::System::Void CKDBCGAOOAD(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CKDBCGAOOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CKDBCGAOOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCKEONIKNLD = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_BCKEONIKNLD { static constexpr ::std::uintptr_t rva = 0xE00DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKEONIKNLD"; using Fn = Fn_BCKEONIKNLD; };
    ::System::Void BCKEONIKNLD(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BCKEONIKNLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BCKEONIKNLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOKBCEPBGPE = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_AOKBCEPBGPE { static constexpr ::std::uintptr_t rva = 0xE00E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKBCEPBGPE"; using Fn = Fn_AOKBCEPBGPE; };
    ::System::Void AOKBCEPBGPE(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_AOKBCEPBGPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_AOKBCEPBGPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODNOHEDKADN = ::RPG::Client::RoadRash::MonoEffectConfig (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoRoadRashGameCar*, const ::MethodInfo*);
    struct Hook_ODNOHEDKADN { static constexpr ::std::uintptr_t rva = 0xE00DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODNOHEDKADN"; using Fn = Fn_ODNOHEDKADN; };
    ::RPG::Client::RoadRash::MonoEffectConfig ODNOHEDKADN(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRash::MonoRoadRashGameCar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_ODNOHEDKADN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoadRash::MonoEffectConfig (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoRoadRashGameCar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_ODNOHEDKADN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HCPJAKGNBCH = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_HCPJAKGNBCH { static constexpr ::std::uintptr_t rva = 0xE00E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPJAKGNBCH"; using Fn = Fn_HCPJAKGNBCH; };
    ::System::Boolean HCPJAKGNBCH(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_HCPJAKGNBCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_HCPJAKGNBCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FELCDIMNBID = ::System::Boolean (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_FELCDIMNBID { static constexpr ::std::uintptr_t rva = 0xE00DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELCDIMNBID"; using Fn = Fn_FELCDIMNBID; };
    static ::System::Boolean FELCDIMNBID(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FELCDIMNBID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FELCDIMNBID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DGJIGNFJCKF = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_DGJIGNFJCKF { static constexpr ::std::uintptr_t rva = 0xE00E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJIGNFJCKF"; using Fn = Fn_DGJIGNFJCKF; };
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig DGJIGNFJCKF(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_DGJIGNFJCKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_DGJIGNFJCKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMCAOGGKKEA = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_IMCAOGGKKEA { static constexpr ::std::uintptr_t rva = 0xE00E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMCAOGGKKEA"; using Fn = Fn_IMCAOGGKKEA; };
    ::System::Void IMCAOGGKKEA(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_IMCAOGGKKEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_IMCAOGGKKEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APEOECFPDOO = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_APEOECFPDOO { static constexpr ::std::uintptr_t rva = 0xE00EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APEOECFPDOO"; using Fn = Fn_APEOECFPDOO; };
    ::System::Boolean APEOECFPDOO(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_APEOECFPDOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_APEOECFPDOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBCOPHIGDPA = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_EBCOPHIGDPA { static constexpr ::std::uintptr_t rva = 0xE00F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCOPHIGDPA"; using Fn = Fn_EBCOPHIGDPA; };
    ::System::Void EBCOPHIGDPA(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_EBCOPHIGDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_EBCOPHIGDPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPPLDLJENNC = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_OPPLDLJENNC { static constexpr ::std::uintptr_t rva = 0xE00EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPLDLJENNC"; using Fn = Fn_OPPLDLJENNC; };
    ::System::UInt32 OPPLDLJENNC(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_OPPLDLJENNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_OPPLDLJENNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBKGMOOGPKJ = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_JBKGMOOGPKJ { static constexpr ::std::uintptr_t rva = 0xE009140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBKGMOOGPKJ"; using Fn = Fn_JBKGMOOGPKJ; };
    ::System::Void JBKGMOOGPKJ(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JBKGMOOGPKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JBKGMOOGPKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLDPMKKLHMI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PLDPMKKLHMI { static constexpr ::std::uintptr_t rva = 0xE00DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLDPMKKLHMI"; using Fn = Fn_PLDPMKKLHMI; };
    ::System::Void PLDPMKKLHMI(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_PLDPMKKLHMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_PLDPMKKLHMI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PDLMGFPNBBA = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_PDLMGFPNBBA { static constexpr ::std::uintptr_t rva = 0xE00F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDLMGFPNBBA"; using Fn = Fn_PDLMGFPNBBA; };
    ::System::Void PDLMGFPNBBA(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_PDLMGFPNBBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_PDLMGFPNBBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAEHMBANHMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JAEHMBANHMB { static constexpr ::std::uintptr_t rva = 0xE00FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEHMBANHMB"; using Fn = Fn_JAEHMBANHMB; };
    ::System::Boolean JAEHMBANHMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JAEHMBANHMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JAEHMBANHMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBOOCDDHGCB = ::System::Boolean (*)(::NAJMEPONCEL*, const ::MethodInfo*);
    struct Hook_HBOOCDDHGCB { static constexpr ::std::uintptr_t rva = 0xE00FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOOCDDHGCB"; using Fn = Fn_HBOOCDDHGCB; };
    static ::System::Boolean HBOOCDDHGCB(::NAJMEPONCEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_HBOOCDDHGCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NAJMEPONCEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_HBOOCDDHGCB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BCCKDLIGGIK = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_BCCKDLIGGIK { static constexpr ::std::uintptr_t rva = 0xE00FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCCKDLIGGIK"; using Fn = Fn_BCCKDLIGGIK; };
    ::System::Void BCCKDLIGGIK(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BCCKDLIGGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BCCKDLIGGIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCLJDFAFMMO = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_OCLJDFAFMMO { static constexpr ::std::uintptr_t rva = 0xE009210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCLJDFAFMMO"; using Fn = Fn_OCLJDFAFMMO; };
    ::System::Void OCLJDFAFMMO(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_OCLJDFAFMMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_OCLJDFAFMMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONCFCFHPFIO = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_ONCFCFHPFIO { static constexpr ::std::uintptr_t rva = 0xE00FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCFCFHPFIO"; using Fn = Fn_ONCFCFHPFIO; };
    ::System::Void ONCFCFHPFIO(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_ONCFCFHPFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_ONCFCFHPFIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDHJHECBAIL = ::GILFCOGNOCB* (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_MDHJHECBAIL { static constexpr ::std::uintptr_t rva = 0xE010130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDHJHECBAIL"; using Fn = Fn_MDHJHECBAIL; };
    ::GILFCOGNOCB* MDHJHECBAIL(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MDHJHECBAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GILFCOGNOCB* (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MDHJHECBAIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDLMCENINHC = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GILFCOGNOCB*, const ::MethodInfo*);
    struct Hook_DDLMCENINHC { static constexpr ::std::uintptr_t rva = 0xE010990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLMCENINHC"; using Fn = Fn_DDLMCENINHC; };
    ::System::Void DDLMCENINHC(::GHMGGIHEHJE* a1, ::GILFCOGNOCB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_DDLMCENINHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GILFCOGNOCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_DDLMCENINHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIBJEGIENIC = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_NIBJEGIENIC { static constexpr ::std::uintptr_t rva = 0xE0103D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBJEGIENIC"; using Fn = Fn_NIBJEGIENIC; };
    ::System::Void NIBJEGIENIC(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NIBJEGIENIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NIBJEGIENIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDLPOAIOKAJ = ::UnityEngine::Animator* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDLPOAIOKAJ { static constexpr ::std::uintptr_t rva = 0xE00F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLPOAIOKAJ"; using Fn = Fn_MDLPOAIOKAJ; };
    ::UnityEngine::Animator* MDLPOAIOKAJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MDLPOAIOKAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MDLPOAIOKAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJOKAMLKABM = ::System::Void (*)(void*, ::FNFGDHDIHHM*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BJOKAMLKABM { static constexpr ::std::uintptr_t rva = 0xE011050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOKAMLKABM"; using Fn = Fn_BJOKAMLKABM; };
    ::System::Void BJOKAMLKABM(::FNFGDHDIHHM* a1, ::RPG::Client::RoadRash::MonoSpeedEffectConfig a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BJOKAMLKABM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNFGDHDIHHM*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BJOKAMLKABM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FJFHNPCDMAL = ::System::Void (*)(::UnityEngine::Animator*, ::UnityEngine::Animator*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, const ::MethodInfo*);
    struct Hook_FJFHNPCDMAL { static constexpr ::std::uintptr_t rva = 0xE011370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJFHNPCDMAL"; using Fn = Fn_FJFHNPCDMAL; };
    static ::System::Void FJFHNPCDMAL(::UnityEngine::Animator* a1, ::UnityEngine::Animator* a2, ::RPG::Client::RoadRash::MonoSpeedEffectConfig a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FJFHNPCDMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animator*, ::UnityEngine::Animator*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FJFHNPCDMAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NAFBIPHMPKL = ::System::Void (*)(::UnityEngine::Animator*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*);
    struct Hook_NAFBIPHMPKL { static constexpr ::std::uintptr_t rva = 0xE0114D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAFBIPHMPKL"; using Fn = Fn_NAFBIPHMPKL; };
    static ::System::Void NAFBIPHMPKL(::UnityEngine::Animator* a1, ::UnityEngine::Animator* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NAFBIPHMPKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animator*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NAFBIPHMPKL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IGABHJCCOLK = ::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::FNFGDHDIHHM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IGABHJCCOLK { static constexpr ::std::uintptr_t rva = 0xE010F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGABHJCCOLK"; using Fn = Fn_IGABHJCCOLK; };
    ::System::Int32 IGABHJCCOLK(::GHMGGIHEHJE* a1, ::FNFGDHDIHHM* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_IGABHJCCOLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::FNFGDHDIHHM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_IGABHJCCOLK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FGNEABJLFOH = ::System::Void (*)(void*, ::FNFGDHDIHHM*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, ::System::Int32, const ::MethodInfo*);
    struct Hook_FGNEABJLFOH { static constexpr ::std::uintptr_t rva = 0xE010C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGNEABJLFOH"; using Fn = Fn_FGNEABJLFOH; };
    ::System::Void FGNEABJLFOH(::FNFGDHDIHHM* a1, ::RPG::Client::RoadRash::MonoSpeedEffectConfig a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FGNEABJLFOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNFGDHDIHHM*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FGNEABJLFOH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MAOKELGFIGO = ::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, const ::MethodInfo*);
    struct Hook_MAOKELGFIGO { static constexpr ::std::uintptr_t rva = 0xE010D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAOKELGFIGO"; using Fn = Fn_MAOKELGFIGO; };
    ::System::Int32 MAOKELGFIGO(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRash::MonoSpeedEffectConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MAOKELGFIGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MAOKELGFIGO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFLOEHGIALG = ::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, const ::MethodInfo*);
    struct Hook_NFLOEHGIALG { static constexpr ::std::uintptr_t rva = 0xE010AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFLOEHGIALG"; using Fn = Fn_NFLOEHGIALG; };
    ::System::Int32 NFLOEHGIALG(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRash::MonoSpeedEffectConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NFLOEHGIALG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NFLOEHGIALG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AODGAFADCAA = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_AODGAFADCAA { static constexpr ::std::uintptr_t rva = 0xE0115F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODGAFADCAA"; using Fn = Fn_AODGAFADCAA; };
    ::System::Void AODGAFADCAA(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_AODGAFADCAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_AODGAFADCAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEOOAFNLFEF = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_OEOOAFNLFEF { static constexpr ::std::uintptr_t rva = 0xE009290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEOOAFNLFEF"; using Fn = Fn_OEOOAFNLFEF; };
    ::System::Void OEOOAFNLFEF(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_OEOOAFNLFEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_OEOOAFNLFEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOAELANMGPN = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_NOAELANMGPN { static constexpr ::std::uintptr_t rva = 0xE011970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOAELANMGPN"; using Fn = Fn_NOAELANMGPN; };
    ::System::Boolean NOAELANMGPN(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NOAELANMGPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NOAELANMGPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPNEMOBKHEL = ::System::Void (*)(void*, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPNEMOBKHEL { static constexpr ::std::uintptr_t rva = 0xE009090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNEMOBKHEL"; using Fn = Fn_CPNEMOBKHEL; };
    ::System::Void CPNEMOBKHEL(::System::UInt32* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CPNEMOBKHEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CPNEMOBKHEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHOOIBDHCJM = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_AHOOIBDHCJM { static constexpr ::std::uintptr_t rva = 0xE011D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHOOIBDHCJM"; using Fn = Fn_AHOOIBDHCJM; };
    ::System::Void AHOOIBDHCJM(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_AHOOIBDHCJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_AHOOIBDHCJM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DHKKDABPNFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHKKDABPNFA { static constexpr ::std::uintptr_t rva = 0xE011E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHKKDABPNFA"; using Fn = Fn_DHKKDABPNFA; };
    ::System::Void DHKKDABPNFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_DHKKDABPNFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_DHKKDABPNFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKFILHIMGIM = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_JKFILHIMGIM { static constexpr ::std::uintptr_t rva = 0xE012610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKFILHIMGIM"; using Fn = Fn_JKFILHIMGIM; };
    ::System::Void JKFILHIMGIM(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JKFILHIMGIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JKFILHIMGIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GECMIFLKIAH = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*);
    struct Hook_GECMIFLKIAH { static constexpr ::std::uintptr_t rva = 0xE012C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GECMIFLKIAH"; using Fn = Fn_GECMIFLKIAH; };
    ::System::Void GECMIFLKIAH(::GHMGGIHEHJE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_GECMIFLKIAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_GECMIFLKIAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBLNFGCFFCB = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_DBLNFGCFFCB { static constexpr ::std::uintptr_t rva = 0xE013270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBLNFGCFFCB"; using Fn = Fn_DBLNFGCFFCB; };
    ::System::Void DBLNFGCFFCB(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_DBLNFGCFFCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_DBLNFGCFFCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIDLGGFLAAE = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoRoadRashGameCar*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_JIDLGGFLAAE { static constexpr ::std::uintptr_t rva = 0xE013580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDLGGFLAAE"; using Fn = Fn_JIDLGGFLAAE; };
    ::System::Void JIDLGGFLAAE(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRash::MonoRoadRashGameCar* a2, ::RPG::Client::MonoEffect* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JIDLGGFLAAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoRoadRashGameCar*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JIDLGGFLAAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BOBNEBGJNGB = ::System::Void (*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_BOBNEBGJNGB { static constexpr ::std::uintptr_t rva = 0xE0138A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBNEBGJNGB"; using Fn = Fn_BOBNEBGJNGB; };
    static ::System::Void BOBNEBGJNGB(::RPG::Client::MonoEffectPluginCharaOverlayMatBase* a1, ::Il2CppArray<::UnityEngine::GameObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BOBNEBGJNGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BOBNEBGJNGB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPPJCHGNCKL = ::System::Void (*)(::FNFGDHDIHHM*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_KPPJCHGNCKL { static constexpr ::std::uintptr_t rva = 0xE013BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPJCHGNCKL"; using Fn = Fn_KPPJCHGNCKL; };
    static ::System::Void KPPJCHGNCKL(::FNFGDHDIHHM* a1, ::RPG::Client::MonoEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_KPPJCHGNCKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FNFGDHDIHHM*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_KPPJCHGNCKL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DHFADFFMIIN = ::System::Void (*)(::FNFGDHDIHHM*, const ::MethodInfo*);
    struct Hook_DHFADFFMIIN { static constexpr ::std::uintptr_t rva = 0xE009030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFADFFMIIN"; using Fn = Fn_DHFADFFMIIN; };
    static ::System::Void DHFADFFMIIN(::FNFGDHDIHHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_DHFADFFMIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FNFGDHDIHHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_DHFADFFMIIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFCINKCOPDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFCINKCOPDC { static constexpr ::std::uintptr_t rva = 0xE006F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCINKCOPDC"; using Fn = Fn_LFCINKCOPDC; };
    ::System::Void LFCINKCOPDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LFCINKCOPDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LFCINKCOPDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGEBEKMJIPD = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoEffectConfig, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BGEBEKMJIPD { static constexpr ::std::uintptr_t rva = 0xE00CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGEBEKMJIPD"; using Fn = Fn_BGEBEKMJIPD; };
    ::System::UInt32 BGEBEKMJIPD(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRash::MonoEffectConfig a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BGEBEKMJIPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoEffectConfig, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BGEBEKMJIPD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ICANIKHCBPG = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_ICANIKHCBPG { static constexpr ::std::uintptr_t rva = 0xE014840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICANIKHCBPG"; using Fn = Fn_ICANIKHCBPG; };
    ::System::UInt32 ICANIKHCBPG(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_ICANIKHCBPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_ICANIKHCBPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNFIJFFADCP = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_KNFIJFFADCP { static constexpr ::std::uintptr_t rva = 0xE014B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNFIJFFADCP"; using Fn = Fn_KNFIJFFADCP; };
    ::System::UInt32 KNFIJFFADCP(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_KNFIJFFADCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_KNFIJFFADCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIDPPIFFDGA = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_FIDPPIFFDGA { static constexpr ::std::uintptr_t rva = 0xE014E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDPPIFFDGA"; using Fn = Fn_FIDPPIFFDGA; };
    ::System::UInt32 FIDPPIFFDGA(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FIDPPIFFDGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FIDPPIFFDGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDACDMALOFM = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_JDACDMALOFM { static constexpr ::std::uintptr_t rva = 0xE015110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDACDMALOFM"; using Fn = Fn_JDACDMALOFM; };
    ::System::UInt32 JDACDMALOFM(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JDACDMALOFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JDACDMALOFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POMAMBGPJCB = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_POMAMBGPJCB { static constexpr ::std::uintptr_t rva = 0xE015400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POMAMBGPJCB"; using Fn = Fn_POMAMBGPJCB; };
    ::System::UInt32 POMAMBGPJCB(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_POMAMBGPJCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_POMAMBGPJCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGEBEKMJIPD_2 = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BGEBEKMJIPD_2 { static constexpr ::std::uintptr_t rva = 0xE00F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGEBEKMJIPD"; using Fn = Fn_BGEBEKMJIPD_2; };
    ::System::UInt32 BGEBEKMJIPD_2(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRash::MonoSpeedEffectConfig a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BGEBEKMJIPD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::MonoSpeedEffectConfig, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BGEBEKMJIPD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GPKKCGLAFJF = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, ::System::String*, ::System::String*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPKKCGLAFJF { static constexpr ::std::uintptr_t rva = 0xE013F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKKCGLAFJF"; using Fn = Fn_GPKKCGLAFJF; };
    ::System::UInt32 GPKKCGLAFJF(::GHMGGIHEHJE* a1, ::System::String* a2, ::System::String* a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_GPKKCGLAFJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, ::System::String*, ::System::String*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_GPKKCGLAFJF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_ILLFLMDDMBK = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_ILLFLMDDMBK { static constexpr ::std::uintptr_t rva = 0xE0156F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLFLMDDMBK"; using Fn = Fn_ILLFLMDDMBK; };
    ::System::Void ILLFLMDDMBK(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_ILLFLMDDMBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_ILLFLMDDMBK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EAAOBCLJFOD = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_EAAOBCLJFOD { static constexpr ::std::uintptr_t rva = 0xE015C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAAOBCLJFOD"; using Fn = Fn_EAAOBCLJFOD; };
    ::System::Boolean EAAOBCLJFOD(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_EAAOBCLJFOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_EAAOBCLJFOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHEOPMIPNGP = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*);
    struct Hook_LHEOPMIPNGP { static constexpr ::std::uintptr_t rva = 0xE015DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHEOPMIPNGP"; using Fn = Fn_LHEOPMIPNGP; };
    ::System::Boolean LHEOPMIPNGP(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LHEOPMIPNGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LHEOPMIPNGP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HNALMLNOOCC = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig, const ::MethodInfo*);
    struct Hook_HNALMLNOOCC { static constexpr ::std::uintptr_t rva = 0xE015FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNALMLNOOCC"; using Fn = Fn_HNALMLNOOCC; };
    ::System::Void HNALMLNOOCC(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_HNALMLNOOCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_HNALMLNOOCC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FNJHMLMMNAG = ::UnityEngine::Transform* (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_FNJHMLMMNAG { static constexpr ::std::uintptr_t rva = 0xE016550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNJHMLMMNAG"; using Fn = Fn_FNJHMLMMNAG; };
    static ::UnityEngine::Transform* FNJHMLMMNAG(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FNJHMLMMNAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FNJHMLMMNAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FOODMKNBJPH = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig, const ::MethodInfo*);
    struct Hook_FOODMKNBJPH { static constexpr ::std::uintptr_t rva = 0xE016780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOODMKNBJPH"; using Fn = Fn_FOODMKNBJPH; };
    ::System::Void FOODMKNBJPH(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FOODMKNBJPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FOODMKNBJPH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BJOPKGBIECB = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig, const ::MethodInfo*);
    struct Hook_BJOPKGBIECB { static constexpr ::std::uintptr_t rva = 0xE016A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOPKGBIECB"; using Fn = Fn_BJOPKGBIECB; };
    ::System::Boolean BJOPKGBIECB(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BJOPKGBIECB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BJOPKGBIECB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGJIKJFBGFE = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CGJIKJFBGFE { static constexpr ::std::uintptr_t rva = 0xE016FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJIKJFBGFE"; using Fn = Fn_CGJIKJFBGFE; };
    ::System::Void CGJIKJFBGFE(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CGJIKJFBGFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CGJIKJFBGFE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MIPEHADOBGN = ::RPG::Client::LittleGame::RoadRash::EAIBehindBehavior (*)(void*, const ::MethodInfo*);
    struct Hook_MIPEHADOBGN { static constexpr ::std::uintptr_t rva = 0xE008540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIPEHADOBGN"; using Fn = Fn_MIPEHADOBGN; };
    ::RPG::Client::LittleGame::RoadRash::EAIBehindBehavior MIPEHADOBGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MIPEHADOBGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::RoadRash::EAIBehindBehavior (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MIPEHADOBGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFCMFODMAPF = ::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GFCMFODMAPF { static constexpr ::std::uintptr_t rva = 0xE00ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCMFODMAPF"; using Fn = Fn_GFCMFODMAPF; };
    ::System::Void GFCMFODMAPF(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_GFCMFODMAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_GFCMFODMAPF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PLJCOHFLCKA = ::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_PLJCOHFLCKA { static constexpr ::std::uintptr_t rva = 0xE017630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLJCOHFLCKA"; using Fn = Fn_PLJCOHFLCKA; };
    ::System::Void PLJCOHFLCKA(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_PLJCOHFLCKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_PLJCOHFLCKA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LPEMLOBBCIH = ::System::Single (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*);
    struct Hook_LPEMLOBBCIH { static constexpr ::std::uintptr_t rva = 0xE0176D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPEMLOBBCIH"; using Fn = Fn_LPEMLOBBCIH; };
    ::System::Single LPEMLOBBCIH(::GHMGGIHEHJE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LPEMLOBBCIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LPEMLOBBCIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIIICHDMAEC = ::System::Single (*)(void*, ::GHMGGIHEHJE*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KIIICHDMAEC { static constexpr ::std::uintptr_t rva = 0xE018050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIIICHDMAEC"; using Fn = Fn_KIIICHDMAEC; };
    ::System::Single KIIICHDMAEC(::GHMGGIHEHJE* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_KIIICHDMAEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_KIIICHDMAEC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CIFHAHFLBKO = ::System::Single (*)(void*, ::GHMGGIHEHJE*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CIFHAHFLBKO { static constexpr ::std::uintptr_t rva = 0xE018980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIFHAHFLBKO"; using Fn = Fn_CIFHAHFLBKO; };
    ::System::Single CIFHAHFLBKO(::GHMGGIHEHJE* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CIFHAHFLBKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CIFHAHFLBKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BHHFBIENPPB = ::System::Single (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BHHFBIENPPB { static constexpr ::std::uintptr_t rva = 0xE018B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHHFBIENPPB"; using Fn = Fn_BHHFBIENPPB; };
    ::System::Single BHHFBIENPPB(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BHHFBIENPPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BHHFBIENPPB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PICFAAKJIAO = ::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_PICFAAKJIAO { static constexpr ::std::uintptr_t rva = 0xE0192C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICFAAKJIAO"; using Fn = Fn_PICFAAKJIAO; };
    ::System::Single PICFAAKJIAO(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_PICFAAKJIAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_PICFAAKJIAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFLNOKMLPOJ = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*);
    struct Hook_JFLNOKMLPOJ { static constexpr ::std::uintptr_t rva = 0xE019370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFLNOKMLPOJ"; using Fn = Fn_JFLNOKMLPOJ; };
    ::System::Void JFLNOKMLPOJ(::GHMGGIHEHJE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JFLNOKMLPOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JFLNOKMLPOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKDLAPCJAFK = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*);
    struct Hook_OKDLAPCJAFK { static constexpr ::std::uintptr_t rva = 0xE019720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDLAPCJAFK"; using Fn = Fn_OKDLAPCJAFK; };
    ::System::Void OKDLAPCJAFK(::GHMGGIHEHJE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_OKDLAPCJAFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_OKDLAPCJAFK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BIIDPLDLKKD = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*);
    struct Hook_BIIDPLDLKKD { static constexpr ::std::uintptr_t rva = 0xE019A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIDPLDLKKD"; using Fn = Fn_BIIDPLDLKKD; };
    ::System::Void BIIDPLDLKKD(::GHMGGIHEHJE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BIIDPLDLKKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BIIDPLDLKKD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIDFGKPHJJM = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NIDFGKPHJJM { static constexpr ::std::uintptr_t rva = 0xE01A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDFGKPHJJM"; using Fn = Fn_NIDFGKPHJJM; };
    ::System::Void NIDFGKPHJJM(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::UnityEngine::Vector3 a3, ::RPG::Client::LittleGame::RoadRash::EImpactType a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NIDFGKPHJJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NIDFGKPHJJM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NBHPANGFMKJ = ::RPG::Client::B51Racing::RoadRashGameHitSource (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_NBHPANGFMKJ { static constexpr ::std::uintptr_t rva = 0xE01B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHPANGFMKJ"; using Fn = Fn_NBHPANGFMKJ; };
    static ::RPG::Client::B51Racing::RoadRashGameHitSource NBHPANGFMKJ(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NBHPANGFMKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::RoadRashGameHitSource (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NBHPANGFMKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDNJBOBIJGA = ::System::Void (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_IDNJBOBIJGA { static constexpr ::std::uintptr_t rva = 0xE01ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNJBOBIJGA"; using Fn = Fn_IDNJBOBIJGA; };
    static ::System::Void IDNJBOBIJGA(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_IDNJBOBIJGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_IDNJBOBIJGA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOMPMAJAHKF = ::System::Boolean (*)(::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason, const ::MethodInfo*);
    struct Hook_NOMPMAJAHKF { static constexpr ::std::uintptr_t rva = 0xE01ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOMPMAJAHKF"; using Fn = Fn_NOMPMAJAHKF; };
    static ::System::Boolean NOMPMAJAHKF(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NOMPMAJAHKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NOMPMAJAHKF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JKHJBLNKIKM = ::RPG::Client::LittleGame::RoadRash::EKnockUpDirection (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_JKHJBLNKIKM { static constexpr ::std::uintptr_t rva = 0xE01B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHJBLNKIKM"; using Fn = Fn_JKHJBLNKIKM; };
    ::RPG::Client::LittleGame::RoadRash::EKnockUpDirection JKHJBLNKIKM(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JKHJBLNKIKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::RoadRash::EKnockUpDirection (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JKHJBLNKIKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEDCOBCLDIE = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_MEDCOBCLDIE { static constexpr ::std::uintptr_t rva = 0xE01B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDCOBCLDIE"; using Fn = Fn_MEDCOBCLDIE; };
    ::System::Void MEDCOBCLDIE(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MEDCOBCLDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MEDCOBCLDIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BNBDJCPLNJE = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_BNBDJCPLNJE { static constexpr ::std::uintptr_t rva = 0xE01C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNBDJCPLNJE"; using Fn = Fn_BNBDJCPLNJE; };
    ::System::Boolean BNBDJCPLNJE(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BNBDJCPLNJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BNBDJCPLNJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BALLPMOEPDE = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_BALLPMOEPDE { static constexpr ::std::uintptr_t rva = 0xE01AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALLPMOEPDE"; using Fn = Fn_BALLPMOEPDE; };
    ::System::Void BALLPMOEPDE(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BALLPMOEPDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BALLPMOEPDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGDGFEAGFJL = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_AGDGFEAGFJL { static constexpr ::std::uintptr_t rva = 0xE01B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDGFEAGFJL"; using Fn = Fn_AGDGFEAGFJL; };
    ::System::Void AGDGFEAGFJL(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_AGDGFEAGFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_AGDGFEAGFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPGBIGJBOJD = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EImpactType, const ::MethodInfo*);
    struct Hook_NPGBIGJBOJD { static constexpr ::std::uintptr_t rva = 0xE01B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPGBIGJBOJD"; using Fn = Fn_NPGBIGJBOJD; };
    ::System::Void NPGBIGJBOJD(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::RPG::Client::LittleGame::RoadRash::EImpactType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NPGBIGJBOJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EImpactType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NPGBIGJBOJD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JBEBCEMJHLI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_JBEBCEMJHLI { static constexpr ::std::uintptr_t rva = 0xE01C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEBCEMJHLI"; using Fn = Fn_JBEBCEMJHLI; };
    ::System::Void JBEBCEMJHLI(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JBEBCEMJHLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JBEBCEMJHLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENKPPCEGLNA = ::System::Single (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_ENKPPCEGLNA { static constexpr ::std::uintptr_t rva = 0xE01CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENKPPCEGLNA"; using Fn = Fn_ENKPPCEGLNA; };
    ::System::Single ENKPPCEGLNA(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_ENKPPCEGLNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_ENKPPCEGLNA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEFAMBFCBBC = ::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_JEFAMBFCBBC { static constexpr ::std::uintptr_t rva = 0xE01D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEFAMBFCBBC"; using Fn = Fn_JEFAMBFCBBC; };
    ::System::Single JEFAMBFCBBC(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JEFAMBFCBBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JEFAMBFCBBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACLCKPKAFC = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_LACLCKPKAFC { static constexpr ::std::uintptr_t rva = 0xE01D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACLCKPKAFC"; using Fn = Fn_LACLCKPKAFC; };
    ::System::Boolean LACLCKPKAFC(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LACLCKPKAFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LACLCKPKAFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHLEPKAFOCM = ::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_DHLEPKAFOCM { static constexpr ::std::uintptr_t rva = 0xE01D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLEPKAFOCM"; using Fn = Fn_DHLEPKAFOCM; };
    ::System::Single DHLEPKAFOCM(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_DHLEPKAFOCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_DHLEPKAFOCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKEMKIOBGGL = ::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_OKEMKIOBGGL { static constexpr ::std::uintptr_t rva = 0xE01D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKEMKIOBGGL"; using Fn = Fn_OKEMKIOBGGL; };
    ::System::Single OKEMKIOBGGL(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_OKEMKIOBGGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_OKEMKIOBGGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNLGBGNMKLF = ::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_FNLGBGNMKLF { static constexpr ::std::uintptr_t rva = 0xE01CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNLGBGNMKLF"; using Fn = Fn_FNLGBGNMKLF; };
    ::System::Single FNLGBGNMKLF(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FNLGBGNMKLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FNLGBGNMKLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEDHECEKDLN = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEDHECEKDLN { static constexpr ::std::uintptr_t rva = 0xE01C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDHECEKDLN"; using Fn = Fn_IEDHECEKDLN; };
    ::System::Void IEDHECEKDLN(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::UnityEngine::Vector3 a3, ::RPG::Client::LittleGame::RoadRash::EImpactType a4, ::UnityEngine::Vector3 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_IEDHECEKDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_IEDHECEKDLN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NNHIJIFLLJI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, const ::MethodInfo*);
    struct Hook_NNHIJIFLLJI { static constexpr ::std::uintptr_t rva = 0xE01D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNHIJIFLLJI"; using Fn = Fn_NNHIJIFLLJI; };
    ::System::Void NNHIJIFLLJI(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::UnityEngine::Vector3 a3, ::RPG::Client::LittleGame::RoadRash::EImpactType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NNHIJIFLLJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NNHIJIFLLJI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AKBDABODKAK = ::System::Single (*)(void*, ::CKHFKFPPANI*, ::CKHFKFPPANI*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AKBDABODKAK { static constexpr ::std::uintptr_t rva = 0xE01E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBDABODKAK"; using Fn = Fn_AKBDABODKAK; };
    ::System::Single AKBDABODKAK(::CKHFKFPPANI* a1, ::CKHFKFPPANI* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_AKBDABODKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::CKHFKFPPANI*, ::CKHFKFPPANI*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_AKBDABODKAK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CFOADFAOMBK = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, ::System::Single*, const ::MethodInfo*);
    struct Hook_CFOADFAOMBK { static constexpr ::std::uintptr_t rva = 0xE01DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOADFAOMBK"; using Fn = Fn_CFOADFAOMBK; };
    ::System::Boolean CFOADFAOMBK(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::UnityEngine::Vector3 a3, ::RPG::Client::LittleGame::RoadRash::EImpactType a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CFOADFAOMBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CFOADFAOMBK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BLGGKACJHLD = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLGGKACJHLD { static constexpr ::std::uintptr_t rva = 0xE01E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGGKACJHLD"; using Fn = Fn_BLGGKACJHLD; };
    ::System::Void BLGGKACJHLD(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::UnityEngine::Vector3 a3, ::RPG::Client::LittleGame::RoadRash::EImpactType a4, ::UnityEngine::Vector3 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BLGGKACJHLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::RoadRash::EImpactType, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BLGGKACJHLD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IKALJMIIKDI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::RoadRash::RoadRashObstaclePhysicsImpactConfig, const ::MethodInfo*);
    struct Hook_IKALJMIIKDI { static constexpr ::std::uintptr_t rva = 0xE01EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKALJMIIKDI"; using Fn = Fn_IKALJMIIKDI; };
    ::System::Void IKALJMIIKDI(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, ::RPG::Client::RoadRash::RoadRashObstaclePhysicsImpactConfig a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_IKALJMIIKDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::RPG::Client::RoadRash::RoadRashObstaclePhysicsImpactConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_IKALJMIIKDI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DAGNGBGDMNC = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EImpactType, const ::MethodInfo*);
    struct Hook_DAGNGBGDMNC { static constexpr ::std::uintptr_t rva = 0xE01DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAGNGBGDMNC"; using Fn = Fn_DAGNGBGDMNC; };
    ::System::Void DAGNGBGDMNC(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EImpactType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_DAGNGBGDMNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EImpactType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_DAGNGBGDMNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKLDKBCJLEA = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_HKLDKBCJLEA { static constexpr ::std::uintptr_t rva = 0xE01EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKLDKBCJLEA"; using Fn = Fn_HKLDKBCJLEA; };
    ::System::Void HKLDKBCJLEA(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_HKLDKBCJLEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_HKLDKBCJLEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIOOKNFCAGF = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_LIOOKNFCAGF { static constexpr ::std::uintptr_t rva = 0xE01F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIOOKNFCAGF"; using Fn = Fn_LIOOKNFCAGF; };
    ::System::Void LIOOKNFCAGF(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LIOOKNFCAGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LIOOKNFCAGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PABBDPBKDMI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_PABBDPBKDMI { static constexpr ::std::uintptr_t rva = 0xE01F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PABBDPBKDMI"; using Fn = Fn_PABBDPBKDMI; };
    ::System::Void PABBDPBKDMI(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_PABBDPBKDMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_PABBDPBKDMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHHNMMKIBKP = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EKnockUpDirection, const ::MethodInfo*);
    struct Hook_OHHNMMKIBKP { static constexpr ::std::uintptr_t rva = 0xE01BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHNMMKIBKP"; using Fn = Fn_OHHNMMKIBKP; };
    ::System::Void OHHNMMKIBKP(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EKnockUpDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_OHHNMMKIBKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EKnockUpDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_OHHNMMKIBKP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHDDNJBIAIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHDDNJBIAIP { static constexpr ::std::uintptr_t rva = 0xE01F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDDNJBIAIP"; using Fn = Fn_KHDDNJBIAIP; };
    ::System::Void KHDDNJBIAIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_KHDDNJBIAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_KHDDNJBIAIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFBMGIAOJBF = ::System::Void (*)(::LJAIOGHEIBA*, const ::MethodInfo*);
    struct Hook_JFBMGIAOJBF { static constexpr ::std::uintptr_t rva = 0xE0093D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBMGIAOJBF"; using Fn = Fn_JFBMGIAOJBF; };
    static ::System::Void JFBMGIAOJBF(::LJAIOGHEIBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JFBMGIAOJBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LJAIOGHEIBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JFBMGIAOJBF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBJMBFBEMMC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CBJMBFBEMMC { static constexpr ::std::uintptr_t rva = 0xE01F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJMBFBEMMC"; using Fn = Fn_CBJMBFBEMMC; };
    ::System::Void CBJMBFBEMMC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CBJMBFBEMMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CBJMBFBEMMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIBKBCGJOBI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_PIBKBCGJOBI { static constexpr ::std::uintptr_t rva = 0xE020580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIBKBCGJOBI"; using Fn = Fn_PIBKBCGJOBI; };
    ::System::Void PIBKBCGJOBI(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_PIBKBCGJOBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_PIBKBCGJOBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCCJFGKPKNJ = ::Il2CppObject* (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KCCJFGKPKNJ { static constexpr ::std::uintptr_t rva = 0xE0204B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCCJFGKPKNJ"; using Fn = Fn_KCCJFGKPKNJ; };
    ::Il2CppObject* KCCJFGKPKNJ(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_KCCJFGKPKNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_KCCJFGKPKNJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BKJGJLEEBJH = ::Il2CppObject* (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BKJGJLEEBJH { static constexpr ::std::uintptr_t rva = 0xE009A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGJLEEBJH"; using Fn = Fn_BKJGJLEEBJH; };
    ::Il2CppObject* BKJGJLEEBJH(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BKJGJLEEBJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BKJGJLEEBJH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GIPNFPMDFGJ = ::Il2CppObject* (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GIPNFPMDFGJ { static constexpr ::std::uintptr_t rva = 0xE00A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIPNFPMDFGJ"; using Fn = Fn_GIPNFPMDFGJ; };
    ::Il2CppObject* GIPNFPMDFGJ(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_GIPNFPMDFGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_GIPNFPMDFGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FNJHBBGKDPG = ::BJIACBNKCCJ* (*)(void*, ::BJIACBNKCCJ*, const ::MethodInfo*);
    struct Hook_FNJHBBGKDPG { static constexpr ::std::uintptr_t rva = 0xE020780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNJHBBGKDPG"; using Fn = Fn_FNJHBBGKDPG; };
    ::BJIACBNKCCJ* FNJHBBGKDPG(::BJIACBNKCCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FNJHBBGKDPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJIACBNKCCJ* (*)(void*, ::BJIACBNKCCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FNJHBBGKDPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLMEDNBFIHD = ::System::Single (*)(::BJIACBNKCCJ*, ::System::Single, ::BJIACBNKCCJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_PLMEDNBFIHD { static constexpr ::std::uintptr_t rva = 0xE01F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMEDNBFIHD"; using Fn = Fn_PLMEDNBFIHD; };
    static ::System::Single PLMEDNBFIHD(::BJIACBNKCCJ* a1, ::System::Single a2, ::BJIACBNKCCJ* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_PLMEDNBFIHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::BJIACBNKCCJ*, ::System::Single, ::BJIACBNKCCJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_PLMEDNBFIHD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FKNFLCHFPFP = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_SlamCast*, const ::MethodInfo*);
    struct Hook_FKNFLCHFPFP { static constexpr ::std::uintptr_t rva = 0xE0208C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKNFLCHFPFP"; using Fn = Fn_FKNFLCHFPFP; };
    ::System::Void FKNFLCHFPFP(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRashGameAbility_SlamCast* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_FKNFLCHFPFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_SlamCast*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_FKNFLCHFPFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJFNKIKMLEL = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_FireProjectileCast*, const ::MethodInfo*);
    struct Hook_JJFNKIKMLEL { static constexpr ::std::uintptr_t rva = 0xE020AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJFNKIKMLEL"; using Fn = Fn_JJFNKIKMLEL; };
    ::System::Void JJFNKIKMLEL(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRashGameAbility_FireProjectileCast* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_JJFNKIKMLEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_FireProjectileCast*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_JJFNKIKMLEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJGNAGELDCD = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_Slam*, const ::MethodInfo*);
    struct Hook_PJGNAGELDCD { static constexpr ::std::uintptr_t rva = 0xE020CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGNAGELDCD"; using Fn = Fn_PJGNAGELDCD; };
    ::System::Boolean PJGNAGELDCD(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::RPG::Client::RoadRashGameAbility_Slam* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_PJGNAGELDCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_Slam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_PJGNAGELDCD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CALBHJOGBGI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_CALBHJOGBGI { static constexpr ::std::uintptr_t rva = 0xE021960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALBHJOGBGI"; using Fn = Fn_CALBHJOGBGI; };
    ::System::Void CALBHJOGBGI(::GHMGGIHEHJE* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CALBHJOGBGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CALBHJOGBGI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LJJGLGNCDJB = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LJJGLGNCDJB { static constexpr ::std::uintptr_t rva = 0xE021C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJGLGNCDJB"; using Fn = Fn_LJJGLGNCDJB; };
    ::System::Void LJJGLGNCDJB(::GHMGGIHEHJE* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LJJGLGNCDJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LJJGLGNCDJB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECCEMBIIJPF = ::GHMGGIHEHJE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ECCEMBIIJPF { static constexpr ::std::uintptr_t rva = 0xE021DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECCEMBIIJPF"; using Fn = Fn_ECCEMBIIJPF; };
    ::GHMGGIHEHJE* ECCEMBIIJPF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_ECCEMBIIJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_ECCEMBIIJPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBIBFFEBIOJ = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_Charging*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MBIBFFEBIOJ { static constexpr ::std::uintptr_t rva = 0xE021F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBIBFFEBIOJ"; using Fn = Fn_MBIBFFEBIOJ; };
    ::System::Boolean MBIBFFEBIOJ(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRashGameAbility_Charging* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MBIBFFEBIOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_Charging*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MBIBFFEBIOJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GLIMCHGCCEK = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_ReleaseCharging*, const ::MethodInfo*);
    struct Hook_GLIMCHGCCEK { static constexpr ::std::uintptr_t rva = 0xE0229B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLIMCHGCCEK"; using Fn = Fn_GLIMCHGCCEK; };
    ::System::Boolean GLIMCHGCCEK(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRashGameAbility_ReleaseCharging* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_GLIMCHGCCEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_ReleaseCharging*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_GLIMCHGCCEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IDADAOPFKFK = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_Ultimate*, const ::MethodInfo*);
    struct Hook_IDADAOPFKFK { static constexpr ::std::uintptr_t rva = 0xE0230A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDADAOPFKFK"; using Fn = Fn_IDADAOPFKFK; };
    ::System::Void IDADAOPFKFK(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRashGameAbility_Ultimate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_IDADAOPFKFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_Ultimate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_IDADAOPFKFK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KODGOHBOJCP = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::NFDMOPAMCMA*, const ::MethodInfo*);
    struct Hook_KODGOHBOJCP { static constexpr ::std::uintptr_t rva = 0xE0238E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KODGOHBOJCP"; using Fn = Fn_KODGOHBOJCP; };
    ::System::Void KODGOHBOJCP(::GHMGGIHEHJE* a1, ::NFDMOPAMCMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_KODGOHBOJCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::NFDMOPAMCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_KODGOHBOJCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOKNONPPADP = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_UltimateV2*, const ::MethodInfo*);
    struct Hook_MOKNONPPADP { static constexpr ::std::uintptr_t rva = 0xE023A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKNONPPADP"; using Fn = Fn_MOKNONPPADP; };
    ::System::Void MOKNONPPADP(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRashGameAbility_UltimateV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MOKNONPPADP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbility_UltimateV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MOKNONPPADP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIHJCMNPNAG = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_LIHJCMNPNAG { static constexpr ::std::uintptr_t rva = 0xE024290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHJCMNPNAG"; using Fn = Fn_LIHJCMNPNAG; };
    ::System::Void LIHJCMNPNAG(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, ::BEGILENIHBD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LIHJCMNPNAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LIHJCMNPNAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ADFLCJKOEDF = ::System::Boolean (*)(::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*);
    struct Hook_ADFLCJKOEDF { static constexpr ::std::uintptr_t rva = 0xE0245A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFLCJKOEDF"; using Fn = Fn_ADFLCJKOEDF; };
    static ::System::Boolean ADFLCJKOEDF(::RPG::Client::LittleGame::RoadRash::EEngineState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_ADFLCJKOEDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_ADFLCJKOEDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PLPPCJDHACL = ::System::Boolean (*)(::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*);
    struct Hook_PLPPCJDHACL { static constexpr ::std::uintptr_t rva = 0xE024530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPPCJDHACL"; using Fn = Fn_PLPPCJDHACL; };
    static ::System::Boolean PLPPCJDHACL(::RPG::Client::LittleGame::RoadRash::EEngineState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_PLPPCJDHACL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_PLPPCJDHACL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BMNHEMBLJBG = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_BMNHEMBLJBG { static constexpr ::std::uintptr_t rva = 0xE0245F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMNHEMBLJBG"; using Fn = Fn_BMNHEMBLJBG; };
    ::System::Boolean BMNHEMBLJBG(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_BMNHEMBLJBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_BMNHEMBLJBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDEDLIFFGLE = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_CDEDLIFFGLE { static constexpr ::std::uintptr_t rva = 0xDFF0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEDLIFFGLE"; using Fn = Fn_CDEDLIFFGLE; };
    ::System::Void CDEDLIFFGLE(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CDEDLIFFGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CDEDLIFFGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDEDLIFFGLE_2 = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_CDEDLIFFGLE_2 { static constexpr ::std::uintptr_t rva = 0xE0247C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEDLIFFGLE"; using Fn = Fn_CDEDLIFFGLE_2; };
    ::System::Void CDEDLIFFGLE_2(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, ::BEGILENIHBD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CDEDLIFFGLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CDEDLIFFGLE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ODJCNKOHBFD = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_ODJCNKOHBFD { static constexpr ::std::uintptr_t rva = 0xE024990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJCNKOHBFD"; using Fn = Fn_ODJCNKOHBFD; };
    ::System::Void ODJCNKOHBFD(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_ODJCNKOHBFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_ODJCNKOHBFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODJCNKOHBFD_2 = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_ODJCNKOHBFD_2 { static constexpr ::std::uintptr_t rva = 0xE008DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJCNKOHBFD"; using Fn = Fn_ODJCNKOHBFD_2; };
    ::System::Void ODJCNKOHBFD_2(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, ::BEGILENIHBD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_ODJCNKOHBFD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_ODJCNKOHBFD_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KLNMEHKCFDE = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::DHAGPJEEPCI*, ::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*);
    struct Hook_KLNMEHKCFDE { static constexpr ::std::uintptr_t rva = 0xE024AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNMEHKCFDE"; using Fn = Fn_KLNMEHKCFDE; };
    ::System::Void KLNMEHKCFDE(::GHMGGIHEHJE* a1, ::DHAGPJEEPCI* a2, ::RPG::Client::LittleGame::RoadRash::EEngineState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_KLNMEHKCFDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::DHAGPJEEPCI*, ::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_KLNMEHKCFDE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNJDJJPMDOJ = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_NNJDJJPMDOJ { static constexpr ::std::uintptr_t rva = 0xE024D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJDJJPMDOJ"; using Fn = Fn_NNJDJJPMDOJ; };
    ::System::Void NNJDJJPMDOJ(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NNJDJJPMDOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NNJDJJPMDOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEJAEINLBIB = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEJAEINLBIB { static constexpr ::std::uintptr_t rva = 0xE008C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJAEINLBIB"; using Fn = Fn_MEJAEINLBIB; };
    ::System::Void MEJAEINLBIB(::GHMGGIHEHJE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_MEJAEINLBIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_MEJAEINLBIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHIHGEPPDCD = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_CHIHGEPPDCD { static constexpr ::std::uintptr_t rva = 0xE01EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHIHGEPPDCD"; using Fn = Fn_CHIHGEPPDCD; };
    ::System::Boolean CHIHGEPPDCD(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_CHIHGEPPDCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_CHIHGEPPDCD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDFFAIAHCLB = ::KLOFEMFBAIN* (*)(void*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_KDFFAIAHCLB { static constexpr ::std::uintptr_t rva = 0xE00C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDFFAIAHCLB"; using Fn = Fn_KDFFAIAHCLB; };
    ::KLOFEMFBAIN* KDFFAIAHCLB(::BEGILENIHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_KDFFAIAHCLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLOFEMFBAIN* (*)(void*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_KDFFAIAHCLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCIPNMLBGLK = ::KBFKLMMIPLI* (*)(void*, const ::MethodInfo*);
    struct Hook_OCIPNMLBGLK { static constexpr ::std::uintptr_t rva = 0xE01C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIPNMLBGLK"; using Fn = Fn_OCIPNMLBGLK; };
    ::KBFKLMMIPLI* OCIPNMLBGLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_OCIPNMLBGLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBFKLMMIPLI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_OCIPNMLBGLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCGJIMFFGII = ::GMAGAHGCOFD* (*)(void*, const ::MethodInfo*);
    struct Hook_LCGJIMFFGII { static constexpr ::std::uintptr_t rva = 0xE024FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCGJIMFFGII"; using Fn = Fn_LCGJIMFFGII; };
    ::GMAGAHGCOFD* LCGJIMFFGII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_LCGJIMFFGII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMAGAHGCOFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_LCGJIMFFGII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJLJLGFEHOA = ::KGAKDFCNDPH* (*)(void*, const ::MethodInfo*);
    struct Hook_AJLJLGFEHOA { static constexpr ::std::uintptr_t rva = 0xE024FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLJLGFEHOA"; using Fn = Fn_AJLJLGFEHOA; };
    ::KGAKDFCNDPH* AJLJLGFEHOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_AJLJLGFEHOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGAKDFCNDPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_AJLJLGFEHOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHGKGBKJJDG = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__AICarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EHGKGBKJJDG { static constexpr ::std::uintptr_t rva = 0xE025000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHGKGBKJJDG"; using Fn = Fn_EHGKGBKJJDG; };
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__AICarConfig* EHGKGBKJJDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_EHGKGBKJJDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__AICarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_EHGKGBKJJDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDOPNNCJNOP = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig (*)(void*, const ::MethodInfo*);
    struct Hook_EDOPNNCJNOP { static constexpr ::std::uintptr_t rva = 0xE025010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOPNNCJNOP"; using Fn = Fn_EDOPNNCJNOP; };
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig EDOPNNCJNOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_EDOPNNCJNOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_EDOPNNCJNOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLGFJLEGACA = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__FallingLandingQTEConfig (*)(void*, const ::MethodInfo*);
    struct Hook_NLGFJLEGACA { static constexpr ::std::uintptr_t rva = 0xE025040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLGFJLEGACA"; using Fn = Fn_NLGFJLEGACA; };
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__FallingLandingQTEConfig NLGFJLEGACA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_NLGFJLEGACA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__FallingLandingQTEConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_NLGFJLEGACA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGBECAKCLFD) == 0xE8, "CGBECAKCLFD size mismatch");
static_assert(offsetof(CGBECAKCLFD, FKINCGODJEP) == 0x10, "CGBECAKCLFD.FKINCGODJEP offset mismatch");
static_assert(offsetof(CGBECAKCLFD, MLBAGCINBCJ) == 0x18, "CGBECAKCLFD.MLBAGCINBCJ offset mismatch");
static_assert(offsetof(CGBECAKCLFD, PDENFEFCAGN) == 0x20, "CGBECAKCLFD.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CGBECAKCLFD, KNOEEHEJDHP) == 0x28, "CGBECAKCLFD.KNOEEHEJDHP offset mismatch");
static_assert(offsetof(CGBECAKCLFD, GMAKFIBKJEA) == 0x30, "CGBECAKCLFD.GMAKFIBKJEA offset mismatch");
static_assert(offsetof(CGBECAKCLFD, IDLDCIKIPCG) == 0x40, "CGBECAKCLFD.IDLDCIKIPCG offset mismatch");
static_assert(offsetof(CGBECAKCLFD, EHMELCHCDJD) == 0x78, "CGBECAKCLFD.EHMELCHCDJD offset mismatch");
static_assert(offsetof(CGBECAKCLFD, BHDHIFOBCBD) == 0x90, "CGBECAKCLFD.BHDHIFOBCBD offset mismatch");
static_assert(offsetof(CGBECAKCLFD, IKIBLLNIBJH) == 0xB8, "CGBECAKCLFD.IKIBLLNIBJH offset mismatch");
static_assert(offsetof(CGBECAKCLFD, KOHBCFMCBNH) == 0xD0, "CGBECAKCLFD.KOHBCFMCBNH offset mismatch");
static_assert(offsetof(CGBECAKCLFD, GPNHGICJFPP) == 0xD8, "CGBECAKCLFD.GPNHGICJFPP offset mismatch");
static_assert(offsetof(CGBECAKCLFD, IDIJCDLLHJA) == 0xE0, "CGBECAKCLFD.IDIJCDLLHJA offset mismatch");
UNITYSDK_DIAG_POP
