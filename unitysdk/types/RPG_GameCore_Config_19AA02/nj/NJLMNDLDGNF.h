#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/ABIMIPAIIEH.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormatString.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/im/IMOBOOHNHAM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mf/MFDEBKGHEIO.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NEHCCAFEBNL.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bm/BMAGJGLPIIF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/cn/CNHKFCHOEHK.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/fl/FloatCurveFrame.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mc/MColor.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mr/MRect.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ve/Vector3CurveFrame.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ve/Vector4CurveFrame.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define NJLMNDLDGNF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F2C98B0)
#define NJLMNDLDGNF_HFAFKJHIBMB_OFFSET UNITYSDK_OFFSET(0x1F2C3E80)
#define NJLMNDLDGNF_CBJGLGDMOPK_OFFSET UNITYSDK_OFFSET(0x1F2C3EB0)
#define NJLMNDLDGNF_FPJEDADBLOK_OFFSET UNITYSDK_OFFSET(0x1F2C3F00)
#define NJLMNDLDGNF_PBCBNEFAOAJ_OFFSET UNITYSDK_OFFSET(0x1F2C3F50)
#define NJLMNDLDGNF_MNFANLNIGHA_OFFSET UNITYSDK_OFFSET(0x1F2C3FA0)
#define NJLMNDLDGNF_DBBEODOHAOE_OFFSET UNITYSDK_OFFSET(0x1F2C1EF0)
#define NJLMNDLDGNF_ALCOEAHPFHK_OFFSET UNITYSDK_OFFSET(0x1F2B0EA0)
#define NJLMNDLDGNF_JGKDFKEPMGC_OFFSET UNITYSDK_OFFSET(0x1F2C3FC0)
#define NJLMNDLDGNF_BKCELOCFLII_OFFSET UNITYSDK_OFFSET(0x1F2C4010)
#define NJLMNDLDGNF_BJAEDAIAOEK_OFFSET UNITYSDK_OFFSET(0x1F2C3E00)
#define NJLMNDLDGNF_LDMHOBHCNLC_OFFSET UNITYSDK_OFFSET(0x1F2C4030)
#define NJLMNDLDGNF_JMCOGCHLBPG_OFFSET UNITYSDK_OFFSET(0x1F2B0E60)
#define NJLMNDLDGNF_HLECIAGGJGH_OFFSET UNITYSDK_OFFSET(0x1F2B30B0)
#define NJLMNDLDGNF_MIGJFDFFEAC_OFFSET UNITYSDK_OFFSET(0x1F2C40B0)
#define NJLMNDLDGNF_BDJDAJCHKLH_OFFSET UNITYSDK_OFFSET(0x1F2C40F0)
#define NJLMNDLDGNF_OIIFBPEGJJP_OFFSET UNITYSDK_OFFSET(0x1F2C4140)
#define NJLMNDLDGNF_NFCPJPGJEEN_OFFSET UNITYSDK_OFFSET(0x1F2C41B0)
#define NJLMNDLDGNF_BIKJCHLIMFL_OFFSET UNITYSDK_OFFSET(0x1F2BF4C0)
#define NJLMNDLDGNF_BBJNHNNCLLP_OFFSET UNITYSDK_OFFSET(0x1F2C41E0)
#define NJLMNDLDGNF_IPBIMEHNBPA_OFFSET UNITYSDK_OFFSET(0x1F2C4220)
#define NJLMNDLDGNF_OBPCANCCGME_OFFSET UNITYSDK_OFFSET(0x1F2C4360)
#define NJLMNDLDGNF_IAIDCNEKBDH_OFFSET UNITYSDK_OFFSET(0x1F2C44B0)
#define NJLMNDLDGNF_HNJPLEIHKNF_OFFSET UNITYSDK_OFFSET(0x1F2C4540)
#define NJLMNDLDGNF_KGGHCAJIJAJ_OFFSET UNITYSDK_OFFSET(0x1F2C4640)
#define NJLMNDLDGNF_KGGHCAJIJAJ_OFFSET_2 UNITYSDK_OFFSET(0x1F2C4790)
#define NJLMNDLDGNF_FDGCBCEILLK_OFFSET UNITYSDK_OFFSET(0x1F2C48C0)
#define NJLMNDLDGNF_BFDCBLEDPIH_OFFSET UNITYSDK_OFFSET(0x1F2C4990)
#define NJLMNDLDGNF_LICJBIMKBGN_OFFSET UNITYSDK_OFFSET(0x1F2C4E00)
#define NJLMNDLDGNF_FNPNGNDOAGO_OFFSET UNITYSDK_OFFSET(0x1F2C4F80)
#define NJLMNDLDGNF_EHAOKPEMLIJ_OFFSET UNITYSDK_OFFSET(0x1F2C5100)
#define NJLMNDLDGNF_ACJNGLHFJGI_OFFSET UNITYSDK_OFFSET(0x1F2C5280)
#define NJLMNDLDGNF_EDOEBDAGDJJ_OFFSET UNITYSDK_OFFSET(0x1F2C5350)
#define NJLMNDLDGNF_JFPDOOIJIPL_OFFSET UNITYSDK_OFFSET(0x1F2C5410)
#define NJLMNDLDGNF_BAOMJDKOCNN_OFFSET UNITYSDK_OFFSET(0x1F2B1420)
#define NJLMNDLDGNF_HOBOHCLJOEH_OFFSET UNITYSDK_OFFSET(0x1F2C54C0)
#define NJLMNDLDGNF_BAGPBDFPKOJ_OFFSET UNITYSDK_OFFSET(0x1F2C4300)
#define NJLMNDLDGNF_GKANABOHLIK_OFFSET UNITYSDK_OFFSET(0x1F2C5500)
#define NJLMNDLDGNF_MLPMMIAMOIE_OFFSET UNITYSDK_OFFSET(0x1F2C55A0)
#define NJLMNDLDGNF_HFHBMCJENIG_OFFSET UNITYSDK_OFFSET(0x1F2C5630)
#define NJLMNDLDGNF_PHAHDBNOMOF_OFFSET UNITYSDK_OFFSET(0x1F2C56A0)
#define NJLMNDLDGNF_PBDNPCKCJDF_OFFSET UNITYSDK_OFFSET(0x1F2C5700)
#define NJLMNDLDGNF_KEOPFOKLJME_OFFSET UNITYSDK_OFFSET(0x1F2C5760)
#define NJLMNDLDGNF_BGDOFJKMNGD_OFFSET UNITYSDK_OFFSET(0x1F2C57C0)
#define NJLMNDLDGNF_APGFGOLICDO_OFFSET UNITYSDK_OFFSET(0x1F2C6130)
#define NJLMNDLDGNF_GJIJDNFJEPK_OFFSET UNITYSDK_OFFSET(0x1F2C6170)
#define NJLMNDLDGNF_GEBHFIJADFO_OFFSET UNITYSDK_OFFSET(0x1F2C61B0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_2 UNITYSDK_OFFSET(0x1F2C6200)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_3 UNITYSDK_OFFSET(0x1F2C6270)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_4 UNITYSDK_OFFSET(0x1F2C62E0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_5 UNITYSDK_OFFSET(0x1F2C6340)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_6 UNITYSDK_OFFSET(0x1F2C6380)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_7 UNITYSDK_OFFSET(0x1F2C63E0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_8 UNITYSDK_OFFSET(0x1F2C6420)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_9 UNITYSDK_OFFSET(0x1F2C6480)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_10 UNITYSDK_OFFSET(0x1F2C64C0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_11 UNITYSDK_OFFSET(0x1F2C6550)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_12 UNITYSDK_OFFSET(0x1F2C65E0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_13 UNITYSDK_OFFSET(0x1F2C6640)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_14 UNITYSDK_OFFSET(0x1F2B0E10)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_15 UNITYSDK_OFFSET(0x1F2C6680)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_16 UNITYSDK_OFFSET(0x1F2C66E0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_17 UNITYSDK_OFFSET(0x1F2C6770)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_18 UNITYSDK_OFFSET(0x1F2C67D0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_19 UNITYSDK_OFFSET(0x1F2C6810)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_20 UNITYSDK_OFFSET(0x1F2C6850)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_21 UNITYSDK_OFFSET(0x1F2C6890)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_22 UNITYSDK_OFFSET(0x1F2C68D0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_23 UNITYSDK_OFFSET(0x1F2C6910)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_24 UNITYSDK_OFFSET(0x1F2C6950)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_25 UNITYSDK_OFFSET(0x1F2C6990)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_26 UNITYSDK_OFFSET(0x1F2C69F0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_27 UNITYSDK_OFFSET(0x1F2C6A60)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_28 UNITYSDK_OFFSET(0x1F2C6B20)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_29 UNITYSDK_OFFSET(0x1F2C6BD0)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_30 UNITYSDK_OFFSET(0x1F2C6C50)
#define NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_31 UNITYSDK_OFFSET(0x1F2C6CC0)
#define NJLMNDLDGNF_ANLHGPHKHEN_OFFSET UNITYSDK_OFFSET(0x1F2C6D00)
#define NJLMNDLDGNF_JNJEHNIHJLI_OFFSET UNITYSDK_OFFSET(0x1F2C6D50)
#define NJLMNDLDGNF_EFABBNKMAPK_OFFSET UNITYSDK_OFFSET(0x1F2C6DA0)
#define NJLMNDLDGNF_EGBJCDIEIHC_OFFSET UNITYSDK_OFFSET(0x1F2C6E00)
#define NJLMNDLDGNF_PPGKNPOOEGH_OFFSET UNITYSDK_OFFSET(0x1F2C6E40)
#define NJLMNDLDGNF_BPKDFHJOANF_OFFSET UNITYSDK_OFFSET(0x1F2C6E80)
#define NJLMNDLDGNF_LBIAGPBGJDL_OFFSET UNITYSDK_OFFSET(0x1F2C6EC0)
#define NJLMNDLDGNF_HHFEOIKHDFI_OFFSET UNITYSDK_OFFSET(0x1F2C6ED0)
#define NJLMNDLDGNF_CBIBBHPNEGK_OFFSET UNITYSDK_OFFSET(0x1F2C6F10)
#define NJLMNDLDGNF_DCLCHDNPIEE_OFFSET UNITYSDK_OFFSET(0x1F2C6F20)
#define NJLMNDLDGNF_PHDLPLCDDNP_OFFSET UNITYSDK_OFFSET(0x1F2C6D40)
#define NJLMNDLDGNF_ADFCBBKJBON_OFFSET UNITYSDK_OFFSET(0x1F2C6F70)
#define NJLMNDLDGNF_JKOAODCGDCP_OFFSET UNITYSDK_OFFSET(0x1F2C6FB0)
#define NJLMNDLDGNF_ONDFBFPFNMD_OFFSET UNITYSDK_OFFSET(0x1F2C6FF0)
#define NJLMNDLDGNF_EDLDNLJKCOK_OFFSET UNITYSDK_OFFSET(0x1F2C7030)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET UNITYSDK_OFFSET(0x1F2C71E0)
#define NJLMNDLDGNF_LPGDLIGDADE_OFFSET UNITYSDK_OFFSET(0x1F2C7250)
#define NJLMNDLDGNF_JPECDCFJDDL_OFFSET UNITYSDK_OFFSET(0x1F2C7280)
#define NJLMNDLDGNF_DNMFGBOKDMH_OFFSET UNITYSDK_OFFSET(0x1F2C72C0)
#define NJLMNDLDGNF_LAMGFMPNJMM_OFFSET UNITYSDK_OFFSET(0x1F2C7300)
#define NJLMNDLDGNF_EADHOIENGDI_OFFSET UNITYSDK_OFFSET(0x1F2C7360)
#define NJLMNDLDGNF_IKFADDINMNI_OFFSET UNITYSDK_OFFSET(0x1F2C7480)
#define NJLMNDLDGNF_DAFIIIELHCL_OFFSET UNITYSDK_OFFSET(0x1F2C75A0)
#define NJLMNDLDGNF_PPKGKFIHOJL_OFFSET UNITYSDK_OFFSET(0x1F2C7620)
#define NJLMNDLDGNF_LEKAIIPBELG_OFFSET UNITYSDK_OFFSET(0x1F2C76E0)
#define NJLMNDLDGNF_JNKFOFBKJNM_OFFSET UNITYSDK_OFFSET(0x1F2C77D0)
#define NJLMNDLDGNF_NFEDPNPHJNF_OFFSET UNITYSDK_OFFSET(0x1F2C7870)
#define NJLMNDLDGNF_GAMEMFIGHDH_OFFSET UNITYSDK_OFFSET(0x1F2C7BE0)
#define NJLMNDLDGNF_NFAFICEOIIB_OFFSET UNITYSDK_OFFSET(0x1F2C7D00)
#define NJLMNDLDGNF_NMDCMMAJAHH_OFFSET UNITYSDK_OFFSET(0x1F2C7E20)
#define NJLMNDLDGNF_HMGKEKMECHF_OFFSET UNITYSDK_OFFSET(0x1F2C7F40)
#define NJLMNDLDGNF_HCJNOHPHBBF_OFFSET UNITYSDK_OFFSET(0x1F2C7FE0)
#define NJLMNDLDGNF_EGGDEAFOLMN_OFFSET UNITYSDK_OFFSET(0x1F2C8080)
#define NJLMNDLDGNF_AEIBFHFPJNM_OFFSET UNITYSDK_OFFSET(0x1F2C8130)
#define NJLMNDLDGNF_BNEIPMGLALJ_OFFSET UNITYSDK_OFFSET(0x1F2C8160)
#define NJLMNDLDGNF_OPNCMNGKEPB_OFFSET UNITYSDK_OFFSET(0x1F2C7420)
#define NJLMNDLDGNF_JFGIHMAPLAK_OFFSET UNITYSDK_OFFSET(0x1F2C8190)
#define NJLMNDLDGNF_APMHIFLJHPP_OFFSET UNITYSDK_OFFSET(0x1F2C81E0)
#define NJLMNDLDGNF_ABPJCAHJDEJ_OFFSET UNITYSDK_OFFSET(0x1F2C8240)
#define NJLMNDLDGNF_AJCGAILPMIA_OFFSET UNITYSDK_OFFSET(0x1F2C82A0)
#define NJLMNDLDGNF_ABBMFBBHHIG_OFFSET UNITYSDK_OFFSET(0x1F2C82E0)
#define NJLMNDLDGNF_ABBMFBBHHIG_OFFSET_2 UNITYSDK_OFFSET(0x1F2C8510)
#define NJLMNDLDGNF_GLOGKANGABO_OFFSET UNITYSDK_OFFSET(0x1F2C8720)
#define NJLMNDLDGNF_GLOGKANGABO_OFFSET_2 UNITYSDK_OFFSET(0x1F2C88E0)
#define NJLMNDLDGNF_FCNIIMKHBLJ_OFFSET UNITYSDK_OFFSET(0x1F2C8A70)
#define NJLMNDLDGNF_CCKBPDJIKPF_OFFSET UNITYSDK_OFFSET(0x1F2C8AE0)
#define NJLMNDLDGNF_CJNOOEHJMEH_OFFSET UNITYSDK_OFFSET(0x1F2C8B50)
#define NJLMNDLDGNF_JKONHGOBBJB_OFFSET UNITYSDK_OFFSET(0x1F2C8BC0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_3 UNITYSDK_OFFSET(0x1F2C8C00)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_4 UNITYSDK_OFFSET(0x1F2C8C50)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_5 UNITYSDK_OFFSET(0x1F2C8CB0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_6 UNITYSDK_OFFSET(0x1F2C8D30)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_7 UNITYSDK_OFFSET(0x1F2C8DA0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_8 UNITYSDK_OFFSET(0x1F2C8E10)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_9 UNITYSDK_OFFSET(0x1F2C8E70)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_10 UNITYSDK_OFFSET(0x1F2C8EB0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_11 UNITYSDK_OFFSET(0x1F2C8F10)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_12 UNITYSDK_OFFSET(0x1F2C8F50)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_13 UNITYSDK_OFFSET(0x1F2C8FB0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_14 UNITYSDK_OFFSET(0x1F2C8FF0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_15 UNITYSDK_OFFSET(0x1F2C9060)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_16 UNITYSDK_OFFSET(0x1F2C90D0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_17 UNITYSDK_OFFSET(0x1F2C9140)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_18 UNITYSDK_OFFSET(0x1F2C9180)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_19 UNITYSDK_OFFSET(0x1F2C91E0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_20 UNITYSDK_OFFSET(0x1F2C9290)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_21 UNITYSDK_OFFSET(0x1F2C9320)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_22 UNITYSDK_OFFSET(0x1F2C9370)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_23 UNITYSDK_OFFSET(0x1F2C9420)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_24 UNITYSDK_OFFSET(0x1F2C9500)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_25 UNITYSDK_OFFSET(0x1F2C95C0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_26 UNITYSDK_OFFSET(0x1F2C9610)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_27 UNITYSDK_OFFSET(0x1F2C9680)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_28 UNITYSDK_OFFSET(0x1F2C96F0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_29 UNITYSDK_OFFSET(0x1F2C9760)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_30 UNITYSDK_OFFSET(0x1F2C97D0)
#define NJLMNDLDGNF_GFLDBPJEKND_OFFSET_31 UNITYSDK_OFFSET(0x1F2C9830)
#define NJLMNDLDGNF_FROMBINARY_DYNAMICVALUELOOKUP_G_GETREADINFO_54_0_OFFSET UNITYSDK_OFFSET(0x1F2C6020)

namespace offsets {
struct NJLMNDLDGNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11125u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GOHHNHECJOD = 0x4AD20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F2C98B0u;
    static constexpr ::std::uintptr_t kRva_HFAFKJHIBMB = 0x1F2C3E80u;
    static constexpr ::std::uintptr_t kRva_CBJGLGDMOPK = 0x1F2C3EB0u;
    static constexpr ::std::uintptr_t kRva_FPJEDADBLOK = 0x1F2C3F00u;
    static constexpr ::std::uintptr_t kRva_PBCBNEFAOAJ = 0x1F2C3F50u;
    static constexpr ::std::uintptr_t kRva_MNFANLNIGHA = 0x1F2C3FA0u;
    static constexpr ::std::uintptr_t kRva_DBBEODOHAOE = 0x1F2C1EF0u;
    static constexpr ::std::uintptr_t kRva_ALCOEAHPFHK = 0x1F2B0EA0u;
    static constexpr ::std::uintptr_t kRva_JGKDFKEPMGC = 0x1F2C3FC0u;
    static constexpr ::std::uintptr_t kRva_BKCELOCFLII = 0x1F2C4010u;
    static constexpr ::std::uintptr_t kRva_BJAEDAIAOEK = 0x1F2C3E00u;
    static constexpr ::std::uintptr_t kRva_LDMHOBHCNLC = 0x1F2C4030u;
    static constexpr ::std::uintptr_t kRva_JMCOGCHLBPG = 0x1F2B0E60u;
    static constexpr ::std::uintptr_t kRva_HLECIAGGJGH = 0x1F2B30B0u;
    static constexpr ::std::uintptr_t kRva_MIGJFDFFEAC = 0x1F2C40B0u;
    static constexpr ::std::uintptr_t kRva_BDJDAJCHKLH = 0x1F2C40F0u;
    static constexpr ::std::uintptr_t kRva_OIIFBPEGJJP = 0x1F2C4140u;
    static constexpr ::std::uintptr_t kRva_NFCPJPGJEEN = 0x1F2C41B0u;
    static constexpr ::std::uintptr_t kRva_BIKJCHLIMFL = 0x1F2BF4C0u;
    static constexpr ::std::uintptr_t kRva_BBJNHNNCLLP = 0x1F2C41E0u;
    static constexpr ::std::uintptr_t kRva_IPBIMEHNBPA = 0x1F2C4220u;
    static constexpr ::std::uintptr_t kRva_OBPCANCCGME = 0x1F2C4360u;
    static constexpr ::std::uintptr_t kRva_IAIDCNEKBDH = 0x1F2C44B0u;
    static constexpr ::std::uintptr_t kRva_HNJPLEIHKNF = 0x1F2C4540u;
    static constexpr ::std::uintptr_t kRva_KGGHCAJIJAJ = 0x1F2C4640u;
    static constexpr ::std::uintptr_t kRva_KGGHCAJIJAJ_2 = 0x1F2C4790u;
    static constexpr ::std::uintptr_t kRva_FDGCBCEILLK = 0x1F2C48C0u;
    static constexpr ::std::uintptr_t kRva_BFDCBLEDPIH = 0x1F2C4990u;
    static constexpr ::std::uintptr_t kRva_LICJBIMKBGN = 0x1F2C4E00u;
    static constexpr ::std::uintptr_t kRva_FNPNGNDOAGO = 0x1F2C4F80u;
    static constexpr ::std::uintptr_t kRva_EHAOKPEMLIJ = 0x1F2C5100u;
    static constexpr ::std::uintptr_t kRva_ACJNGLHFJGI = 0x1F2C5280u;
    static constexpr ::std::uintptr_t kRva_EDOEBDAGDJJ = 0x1F2C5350u;
    static constexpr ::std::uintptr_t kRva_JFPDOOIJIPL = 0x1F2C5410u;
    static constexpr ::std::uintptr_t kRva_BAOMJDKOCNN = 0x1F2B1420u;
    static constexpr ::std::uintptr_t kRva_HOBOHCLJOEH = 0x1F2C54C0u;
    static constexpr ::std::uintptr_t kRva_BAGPBDFPKOJ = 0x1F2C4300u;
    static constexpr ::std::uintptr_t kRva_GKANABOHLIK = 0x1F2C5500u;
    static constexpr ::std::uintptr_t kRva_MLPMMIAMOIE = 0x1F2C55A0u;
    static constexpr ::std::uintptr_t kRva_HFHBMCJENIG = 0x1F2C5630u;
    static constexpr ::std::uintptr_t kRva_PHAHDBNOMOF = 0x1F2C56A0u;
    static constexpr ::std::uintptr_t kRva_PBDNPCKCJDF = 0x1F2C5700u;
    static constexpr ::std::uintptr_t kRva_KEOPFOKLJME = 0x1F2C5760u;
    static constexpr ::std::uintptr_t kRva_BGDOFJKMNGD = 0x1F2C57C0u;
    static constexpr ::std::uintptr_t kRva_APGFGOLICDO = 0x1F2C6130u;
    static constexpr ::std::uintptr_t kRva_GJIJDNFJEPK = 0x1F2C6170u;
    static constexpr ::std::uintptr_t kRva_GEBHFIJADFO = 0x1F2C61B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_2 = 0x1F2C6200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_3 = 0x1F2C6270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_4 = 0x1F2C62E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_5 = 0x1F2C6340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_6 = 0x1F2C6380u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_7 = 0x1F2C63E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_8 = 0x1F2C6420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_9 = 0x1F2C6480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_10 = 0x1F2C64C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_11 = 0x1F2C6550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_12 = 0x1F2C65E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_13 = 0x1F2C6640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_14 = 0x1F2B0E10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_15 = 0x1F2C6680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_16 = 0x1F2C66E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_17 = 0x1F2C6770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_18 = 0x1F2C67D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_19 = 0x1F2C6810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_20 = 0x1F2C6850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_21 = 0x1F2C6890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_22 = 0x1F2C68D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_23 = 0x1F2C6910u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_24 = 0x1F2C6950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_25 = 0x1F2C6990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_26 = 0x1F2C69F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_27 = 0x1F2C6A60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_28 = 0x1F2C6B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_29 = 0x1F2C6BD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_30 = 0x1F2C6C50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ_31 = 0x1F2C6CC0u;
    static constexpr ::std::uintptr_t kRva_ANLHGPHKHEN = 0x1F2C6D00u;
    static constexpr ::std::uintptr_t kRva_JNJEHNIHJLI = 0x1F2C6D50u;
    static constexpr ::std::uintptr_t kRva_EFABBNKMAPK = 0x1F2C6DA0u;
    static constexpr ::std::uintptr_t kRva_EGBJCDIEIHC = 0x1F2C6E00u;
    static constexpr ::std::uintptr_t kRva_PPGKNPOOEGH = 0x1F2C6E40u;
    static constexpr ::std::uintptr_t kRva_BPKDFHJOANF = 0x1F2C6E80u;
    static constexpr ::std::uintptr_t kRva_LBIAGPBGJDL = 0x1F2C6EC0u;
    static constexpr ::std::uintptr_t kRva_HHFEOIKHDFI = 0x1F2C6ED0u;
    static constexpr ::std::uintptr_t kRva_CBIBBHPNEGK = 0x1F2C6F10u;
    static constexpr ::std::uintptr_t kRva_DCLCHDNPIEE = 0x1F2C6F20u;
    static constexpr ::std::uintptr_t kRva_PHDLPLCDDNP = 0x1F2C6D40u;
    static constexpr ::std::uintptr_t kRva_ADFCBBKJBON = 0x1F2C6F70u;
    static constexpr ::std::uintptr_t kRva_JKOAODCGDCP = 0x1F2C6FB0u;
    static constexpr ::std::uintptr_t kRva_ONDFBFPFNMD = 0x1F2C6FF0u;
    static constexpr ::std::uintptr_t kRva_EDLDNLJKCOK = 0x1F2C7030u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND = 0x1F2C71E0u;
    static constexpr ::std::uintptr_t kRva_LPGDLIGDADE = 0x1F2C7250u;
    static constexpr ::std::uintptr_t kRva_JPECDCFJDDL = 0x1F2C7280u;
    static constexpr ::std::uintptr_t kRva_DNMFGBOKDMH = 0x1F2C72C0u;
    static constexpr ::std::uintptr_t kRva_LAMGFMPNJMM = 0x1F2C7300u;
    static constexpr ::std::uintptr_t kRva_EADHOIENGDI = 0x1F2C7360u;
    static constexpr ::std::uintptr_t kRva_IKFADDINMNI = 0x1F2C7480u;
    static constexpr ::std::uintptr_t kRva_DAFIIIELHCL = 0x1F2C75A0u;
    static constexpr ::std::uintptr_t kRva_PPKGKFIHOJL = 0x1F2C7620u;
    static constexpr ::std::uintptr_t kRva_LEKAIIPBELG = 0x1F2C76E0u;
    static constexpr ::std::uintptr_t kRva_JNKFOFBKJNM = 0x1F2C77D0u;
    static constexpr ::std::uintptr_t kRva_NFEDPNPHJNF = 0x1F2C7870u;
    static constexpr ::std::uintptr_t kRva_GAMEMFIGHDH = 0x1F2C7BE0u;
    static constexpr ::std::uintptr_t kRva_NFAFICEOIIB = 0x1F2C7D00u;
    static constexpr ::std::uintptr_t kRva_NMDCMMAJAHH = 0x1F2C7E20u;
    static constexpr ::std::uintptr_t kRva_HMGKEKMECHF = 0x1F2C7F40u;
    static constexpr ::std::uintptr_t kRva_HCJNOHPHBBF = 0x1F2C7FE0u;
    static constexpr ::std::uintptr_t kRva_EGGDEAFOLMN = 0x1F2C8080u;
    static constexpr ::std::uintptr_t kRva_AEIBFHFPJNM = 0x1F2C8130u;
    static constexpr ::std::uintptr_t kRva_BNEIPMGLALJ = 0x1F2C8160u;
    static constexpr ::std::uintptr_t kRva_OPNCMNGKEPB = 0x1F2C7420u;
    static constexpr ::std::uintptr_t kRva_JFGIHMAPLAK = 0x1F2C8190u;
    static constexpr ::std::uintptr_t kRva_APMHIFLJHPP = 0x1F2C81E0u;
    static constexpr ::std::uintptr_t kRva_ABPJCAHJDEJ = 0x1F2C8240u;
    static constexpr ::std::uintptr_t kRva_AJCGAILPMIA = 0x1F2C82A0u;
    static constexpr ::std::uintptr_t kRva_ABBMFBBHHIG = 0x1F2C82E0u;
    static constexpr ::std::uintptr_t kRva_ABBMFBBHHIG_2 = 0x1F2C8510u;
    static constexpr ::std::uintptr_t kRva_GLOGKANGABO = 0x1F2C8720u;
    static constexpr ::std::uintptr_t kRva_GLOGKANGABO_2 = 0x1F2C88E0u;
    static constexpr ::std::uintptr_t kRva_FCNIIMKHBLJ = 0x1F2C8A70u;
    static constexpr ::std::uintptr_t kRva_CCKBPDJIKPF = 0x1F2C8AE0u;
    static constexpr ::std::uintptr_t kRva_CJNOOEHJMEH = 0x1F2C8B50u;
    static constexpr ::std::uintptr_t kRva_JKONHGOBBJB = 0x1F2C8BC0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_3 = 0x1F2C8C00u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_4 = 0x1F2C8C50u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_5 = 0x1F2C8CB0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_6 = 0x1F2C8D30u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_7 = 0x1F2C8DA0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_8 = 0x1F2C8E10u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_9 = 0x1F2C8E70u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_10 = 0x1F2C8EB0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_11 = 0x1F2C8F10u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_12 = 0x1F2C8F50u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_13 = 0x1F2C8FB0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_14 = 0x1F2C8FF0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_15 = 0x1F2C9060u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_16 = 0x1F2C90D0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_17 = 0x1F2C9140u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_18 = 0x1F2C9180u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_19 = 0x1F2C91E0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_20 = 0x1F2C9290u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_21 = 0x1F2C9320u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_22 = 0x1F2C9370u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_23 = 0x1F2C9420u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_24 = 0x1F2C9500u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_25 = 0x1F2C95C0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_26 = 0x1F2C9610u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_27 = 0x1F2C9680u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_28 = 0x1F2C96F0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_29 = 0x1F2C9760u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_30 = 0x1F2C97D0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND_31 = 0x1F2C9830u;
    static constexpr ::std::uintptr_t kRva_m_FromBinary_DynamicValueLookup_g_u_GetReadInfo_54_0 = 0x1F2C6020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJLMNDLDGNF_TypeDefinitionIndex = 11125u;
#pragma pack(push, 1)
class NJLMNDLDGNF : public ::Il2CppObject {
public:
    using DelegateParseBinary_1 = ::NJLMNDLDGNF__DelegateParseBinary_1;
    using DelegateToBinary_1 = ::NJLMNDLDGNF__DelegateToBinary_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GOHHNHECJOD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NJLMNDLDGNF_TypeDefinitionIndex, 0x4AD20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F2C98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HFAFKJHIBMB = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HFAFKJHIBMB { static constexpr ::std::uintptr_t rva = 0x1F2C3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFAFKJHIBMB"; using Fn = Fn_HFAFKJHIBMB; };
    static ::System::String* HFAFKJHIBMB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_HFAFKJHIBMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_HFAFKJHIBMB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBJGLGDMOPK = ::System::Void (*)(::FCOEMCEDLNL*, ::System::SByte*, const ::MethodInfo*);
    struct Hook_CBJGLGDMOPK { static constexpr ::std::uintptr_t rva = 0x1F2C3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJGLGDMOPK"; using Fn = Fn_CBJGLGDMOPK; };
    static ::System::Void CBJGLGDMOPK(::FCOEMCEDLNL* a1, ::System::SByte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_CBJGLGDMOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::SByte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_CBJGLGDMOPK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FPJEDADBLOK = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_FPJEDADBLOK { static constexpr ::std::uintptr_t rva = 0x1F2C3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJEDADBLOK"; using Fn = Fn_FPJEDADBLOK; };
    static ::System::Void FPJEDADBLOK(::FCOEMCEDLNL* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_FPJEDADBLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_FPJEDADBLOK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PBCBNEFAOAJ = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int16*, const ::MethodInfo*);
    struct Hook_PBCBNEFAOAJ { static constexpr ::std::uintptr_t rva = 0x1F2C3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBCBNEFAOAJ"; using Fn = Fn_PBCBNEFAOAJ; };
    static ::System::Void PBCBNEFAOAJ(::FCOEMCEDLNL* a1, ::System::Int16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_PBCBNEFAOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_PBCBNEFAOAJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MNFANLNIGHA = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt16*, const ::MethodInfo*);
    struct Hook_MNFANLNIGHA { static constexpr ::std::uintptr_t rva = 0x1F2C3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFANLNIGHA"; using Fn = Fn_MNFANLNIGHA; };
    static ::System::Void MNFANLNIGHA(::FCOEMCEDLNL* a1, ::System::UInt16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_MNFANLNIGHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_MNFANLNIGHA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DBBEODOHAOE = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_DBBEODOHAOE { static constexpr ::std::uintptr_t rva = 0x1F2C1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBEODOHAOE"; using Fn = Fn_DBBEODOHAOE; };
    static ::System::Void DBBEODOHAOE(::FCOEMCEDLNL* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_DBBEODOHAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_DBBEODOHAOE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALCOEAHPFHK = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_ALCOEAHPFHK { static constexpr ::std::uintptr_t rva = 0x1F2B0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALCOEAHPFHK"; using Fn = Fn_ALCOEAHPFHK; };
    static ::System::Void ALCOEAHPFHK(::FCOEMCEDLNL* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_ALCOEAHPFHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_ALCOEAHPFHK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JGKDFKEPMGC = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_JGKDFKEPMGC { static constexpr ::std::uintptr_t rva = 0x1F2C3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKDFKEPMGC"; using Fn = Fn_JGKDFKEPMGC; };
    static ::System::Void JGKDFKEPMGC(::FCOEMCEDLNL* a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_JGKDFKEPMGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_JGKDFKEPMGC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BKCELOCFLII = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_BKCELOCFLII { static constexpr ::std::uintptr_t rva = 0x1F2C4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCELOCFLII"; using Fn = Fn_BKCELOCFLII; };
    static ::System::Void BKCELOCFLII(::FCOEMCEDLNL* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BKCELOCFLII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BKCELOCFLII_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJAEDAIAOEK = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Single*, const ::MethodInfo*);
    struct Hook_BJAEDAIAOEK { static constexpr ::std::uintptr_t rva = 0x1F2C3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAEDAIAOEK"; using Fn = Fn_BJAEDAIAOEK; };
    static ::System::Void BJAEDAIAOEK(::FCOEMCEDLNL* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BJAEDAIAOEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BJAEDAIAOEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LDMHOBHCNLC = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Double*, const ::MethodInfo*);
    struct Hook_LDMHOBHCNLC { static constexpr ::std::uintptr_t rva = 0x1F2C4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDMHOBHCNLC"; using Fn = Fn_LDMHOBHCNLC; };
    static ::System::Void LDMHOBHCNLC(::FCOEMCEDLNL* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_LDMHOBHCNLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_LDMHOBHCNLC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JMCOGCHLBPG = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_JMCOGCHLBPG { static constexpr ::std::uintptr_t rva = 0x1F2B0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCOGCHLBPG"; using Fn = Fn_JMCOGCHLBPG; };
    static ::System::Void JMCOGCHLBPG(::FCOEMCEDLNL* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_JMCOGCHLBPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_JMCOGCHLBPG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HLECIAGGJGH = ::System::Void (*)(::FCOEMCEDLNL*, ::System::String**, const ::MethodInfo*);
    struct Hook_HLECIAGGJGH { static constexpr ::std::uintptr_t rva = 0x1F2B30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLECIAGGJGH"; using Fn = Fn_HLECIAGGJGH; };
    static ::System::Void HLECIAGGJGH(::FCOEMCEDLNL* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_HLECIAGGJGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_HLECIAGGJGH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MIGJFDFFEAC = ::System::Void (*)(::FCOEMCEDLNL*, ::IMOBOOHNHAM*, const ::MethodInfo*);
    struct Hook_MIGJFDFFEAC { static constexpr ::std::uintptr_t rva = 0x1F2C40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIGJFDFFEAC"; using Fn = Fn_MIGJFDFFEAC; };
    static ::System::Void MIGJFDFFEAC(::FCOEMCEDLNL* a1, ::IMOBOOHNHAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_MIGJFDFFEAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IMOBOOHNHAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_MIGJFDFFEAC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BDJDAJCHKLH = ::System::Void (*)(::FCOEMCEDLNL*, ::ABIMIPAIIEH*, const ::MethodInfo*);
    struct Hook_BDJDAJCHKLH { static constexpr ::std::uintptr_t rva = 0x1F2C40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJDAJCHKLH"; using Fn = Fn_BDJDAJCHKLH; };
    static ::System::Void BDJDAJCHKLH(::FCOEMCEDLNL* a1, ::ABIMIPAIIEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BDJDAJCHKLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ABIMIPAIIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BDJDAJCHKLH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OIIFBPEGJJP = ::System::Void (*)(::FCOEMCEDLNL*, ::NEHCCAFEBNL*, const ::MethodInfo*);
    struct Hook_OIIFBPEGJJP { static constexpr ::std::uintptr_t rva = 0x1F2C4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIIFBPEGJJP"; using Fn = Fn_OIIFBPEGJJP; };
    static ::System::Void OIIFBPEGJJP(::FCOEMCEDLNL* a1, ::NEHCCAFEBNL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OIIFBPEGJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NEHCCAFEBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OIIFBPEGJJP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NFCPJPGJEEN = ::System::UInt32 (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_NFCPJPGJEEN { static constexpr ::std::uintptr_t rva = 0x1F2C41B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCPJPGJEEN"; using Fn = Fn_NFCPJPGJEEN; };
    static ::System::UInt32 NFCPJPGJEEN(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_NFCPJPGJEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_NFCPJPGJEEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIKJCHLIMFL = ::System::UInt32 (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_BIKJCHLIMFL { static constexpr ::std::uintptr_t rva = 0x1F2BF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKJCHLIMFL"; using Fn = Fn_BIKJCHLIMFL; };
    static ::System::UInt32 BIKJCHLIMFL(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BIKJCHLIMFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BIKJCHLIMFL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBJNHNNCLLP = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue**, const ::MethodInfo*);
    struct Hook_BBJNHNNCLLP { static constexpr ::std::uintptr_t rva = 0x1F2C41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJNHNNCLLP"; using Fn = Fn_BBJNHNNCLLP; };
    static ::System::Void BBJNHNNCLLP(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BBJNHNNCLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BBJNHNNCLLP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IPBIMEHNBPA = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec2*, const ::MethodInfo*);
    struct Hook_IPBIMEHNBPA { static constexpr ::std::uintptr_t rva = 0x1F2C4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPBIMEHNBPA"; using Fn = Fn_IPBIMEHNBPA; };
    static ::System::Void IPBIMEHNBPA(::FCOEMCEDLNL* a1, ::RPG::GameCore::FixVec2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_IPBIMEHNBPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_IPBIMEHNBPA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OBPCANCCGME = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec3*, const ::MethodInfo*);
    struct Hook_OBPCANCCGME { static constexpr ::std::uintptr_t rva = 0x1F2C4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBPCANCCGME"; using Fn = Fn_OBPCANCCGME; };
    static ::System::Void OBPCANCCGME(::FCOEMCEDLNL* a1, ::RPG::GameCore::FixVec3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OBPCANCCGME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OBPCANCCGME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IAIDCNEKBDH = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IVec2*, const ::MethodInfo*);
    struct Hook_IAIDCNEKBDH { static constexpr ::std::uintptr_t rva = 0x1F2C44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIDCNEKBDH"; using Fn = Fn_IAIDCNEKBDH; };
    static ::System::Void IAIDCNEKBDH(::FCOEMCEDLNL* a1, ::RPG::GameCore::IVec2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_IAIDCNEKBDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IVec2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_IAIDCNEKBDH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HNJPLEIHKNF = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::IVec3*, const ::MethodInfo*);
    struct Hook_HNJPLEIHKNF { static constexpr ::std::uintptr_t rva = 0x1F2C4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJPLEIHKNF"; using Fn = Fn_HNJPLEIHKNF; };
    static ::System::Void HNJPLEIHKNF(::FCOEMCEDLNL* a1, ::RPG::IVec3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_HNJPLEIHKNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::IVec3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_HNJPLEIHKNF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KGGHCAJIJAJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec3*, const ::MethodInfo*);
    struct Hook_KGGHCAJIJAJ { static constexpr ::std::uintptr_t rva = 0x1F2C4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGGHCAJIJAJ"; using Fn = Fn_KGGHCAJIJAJ; };
    static ::System::Void KGGHCAJIJAJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FixVec3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_KGGHCAJIJAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_KGGHCAJIJAJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KGGHCAJIJAJ_2 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_KGGHCAJIJAJ_2 { static constexpr ::std::uintptr_t rva = 0x1F2C4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGGHCAJIJAJ"; using Fn = Fn_KGGHCAJIJAJ_2; };
    static ::System::Void KGGHCAJIJAJ_2(::FCOEMCEDLNL* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_KGGHCAJIJAJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_KGGHCAJIJAJ_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FDGCBCEILLK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_FDGCBCEILLK { static constexpr ::std::uintptr_t rva = 0x1F2C48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDGCBCEILLK"; using Fn = Fn_FDGCBCEILLK; };
    static ::System::Void FDGCBCEILLK(::FCOEMCEDLNL* a1, ::RPG::MVector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_FDGCBCEILLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_FDGCBCEILLK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BFDCBLEDPIH = ::System::Void (*)(::FCOEMCEDLNL*, ::CNHKFCHOEHK*, const ::MethodInfo*);
    struct Hook_BFDCBLEDPIH { static constexpr ::std::uintptr_t rva = 0x1F2C4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFDCBLEDPIH"; using Fn = Fn_BFDCBLEDPIH; };
    static ::System::Void BFDCBLEDPIH(::FCOEMCEDLNL* a1, ::CNHKFCHOEHK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BFDCBLEDPIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CNHKFCHOEHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BFDCBLEDPIH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LICJBIMKBGN = ::System::Void (*)(::FCOEMCEDLNL*, ::BMAGJGLPIIF*, const ::MethodInfo*);
    struct Hook_LICJBIMKBGN { static constexpr ::std::uintptr_t rva = 0x1F2C4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICJBIMKBGN"; using Fn = Fn_LICJBIMKBGN; };
    static ::System::Void LICJBIMKBGN(::FCOEMCEDLNL* a1, ::BMAGJGLPIIF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_LICJBIMKBGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BMAGJGLPIIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_LICJBIMKBGN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FNPNGNDOAGO = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MColor*, const ::MethodInfo*);
    struct Hook_FNPNGNDOAGO { static constexpr ::std::uintptr_t rva = 0x1F2C4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPNGNDOAGO"; using Fn = Fn_FNPNGNDOAGO; };
    static ::System::Void FNPNGNDOAGO(::FCOEMCEDLNL* a1, ::RPG::MColor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_FNPNGNDOAGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MColor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_FNPNGNDOAGO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EHAOKPEMLIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MRect*, const ::MethodInfo*);
    struct Hook_EHAOKPEMLIJ { static constexpr ::std::uintptr_t rva = 0x1F2C5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAOKPEMLIJ"; using Fn = Fn_EHAOKPEMLIJ; };
    static ::System::Void EHAOKPEMLIJ(::FCOEMCEDLNL* a1, ::RPG::MRect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_EHAOKPEMLIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_EHAOKPEMLIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ACJNGLHFJGI = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::FloatCurveFrame*, const ::MethodInfo*);
    struct Hook_ACJNGLHFJGI { static constexpr ::std::uintptr_t rva = 0x1F2C5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJNGLHFJGI"; using Fn = Fn_ACJNGLHFJGI; };
    static ::System::Void ACJNGLHFJGI(::FCOEMCEDLNL* a1, ::RPG::FloatCurveFrame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_ACJNGLHFJGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::FloatCurveFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_ACJNGLHFJGI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDOEBDAGDJJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector3CurveFrame*, const ::MethodInfo*);
    struct Hook_EDOEBDAGDJJ { static constexpr ::std::uintptr_t rva = 0x1F2C5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOEBDAGDJJ"; using Fn = Fn_EDOEBDAGDJJ; };
    static ::System::Void EDOEBDAGDJJ(::FCOEMCEDLNL* a1, ::RPG::Vector3CurveFrame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_EDOEBDAGDJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector3CurveFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_EDOEBDAGDJJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFPDOOIJIPL = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector4CurveFrame*, const ::MethodInfo*);
    struct Hook_JFPDOOIJIPL { static constexpr ::std::uintptr_t rva = 0x1F2C5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFPDOOIJIPL"; using Fn = Fn_JFPDOOIJIPL; };
    static ::System::Void JFPDOOIJIPL(::FCOEMCEDLNL* a1, ::RPG::Vector4CurveFrame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_JFPDOOIJIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector4CurveFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_JFPDOOIJIPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAOMJDKOCNN = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicFloat**, const ::MethodInfo*);
    struct Hook_BAOMJDKOCNN { static constexpr ::std::uintptr_t rva = 0x1F2B1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAOMJDKOCNN"; using Fn = Fn_BAOMJDKOCNN; };
    static ::System::Void BAOMJDKOCNN(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicFloat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BAOMJDKOCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicFloat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BAOMJDKOCNN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HOBOHCLJOEH = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonEnum**, const ::MethodInfo*);
    struct Hook_HOBOHCLJOEH { static constexpr ::std::uintptr_t rva = 0x1F2C54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBOHCLJOEH"; using Fn = Fn_HOBOHCLJOEH; };
    static ::System::Void HOBOHCLJOEH(::FCOEMCEDLNL* a1, ::RPG::GameCore::JsonEnum** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_HOBOHCLJOEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonEnum**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_HOBOHCLJOEH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAGPBDFPKOJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_BAGPBDFPKOJ { static constexpr ::std::uintptr_t rva = 0x1F2C4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGPBDFPKOJ"; using Fn = Fn_BAGPBDFPKOJ; };
    static ::System::Void BAGPBDFPKOJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BAGPBDFPKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BAGPBDFPKOJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GKANABOHLIK = ::System::Void (*)(::FCOEMCEDLNL*, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_GKANABOHLIK { static constexpr ::std::uintptr_t rva = 0x1F2C5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKANABOHLIK"; using Fn = Fn_GKANABOHLIK; };
    static ::System::Void GKANABOHLIK(::FCOEMCEDLNL* a1, ::System::DateTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GKANABOHLIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GKANABOHLIK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MLPMMIAMOIE = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilePath**, const ::MethodInfo*);
    struct Hook_MLPMMIAMOIE { static constexpr ::std::uintptr_t rva = 0x1F2C55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLPMMIAMOIE"; using Fn = Fn_MLPMMIAMOIE; };
    static ::System::Void MLPMMIAMOIE(::FCOEMCEDLNL* a1, ::RPG::GameCore::FilePath** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_MLPMMIAMOIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilePath**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_MLPMMIAMOIE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HFHBMCJENIG = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID*, const ::MethodInfo*);
    struct Hook_HFHBMCJENIG { static constexpr ::std::uintptr_t rva = 0x1F2C5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFHBMCJENIG"; using Fn = Fn_HFHBMCJENIG; };
    static ::System::Void HFHBMCJENIG(::FCOEMCEDLNL* a1, ::RPG::Client::TextID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_HFHBMCJENIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_HFHBMCJENIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PHAHDBNOMOF = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormatString*, const ::MethodInfo*);
    struct Hook_PHAHDBNOMOF { static constexpr ::std::uintptr_t rva = 0x1F2C56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHAHDBNOMOF"; using Fn = Fn_PHAHDBNOMOF; };
    static ::System::Void PHAHDBNOMOF(::FCOEMCEDLNL* a1, ::RPG::GameCore::FormatString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_PHAHDBNOMOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormatString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_PHAHDBNOMOF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PBDNPCKCJDF = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID*, const ::MethodInfo*);
    struct Hook_PBDNPCKCJDF { static constexpr ::std::uintptr_t rva = 0x1F2C5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDNPCKCJDF"; using Fn = Fn_PBDNPCKCJDF; };
    static ::System::Void PBDNPCKCJDF(::FCOEMCEDLNL* a1, ::RPG::Client::TextID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_PBDNPCKCJDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_PBDNPCKCJDF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KEOPFOKLJME = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StringHash*, const ::MethodInfo*);
    struct Hook_KEOPFOKLJME { static constexpr ::std::uintptr_t rva = 0x1F2C5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEOPFOKLJME"; using Fn = Fn_KEOPFOKLJME; };
    static ::System::Void KEOPFOKLJME(::FCOEMCEDLNL* a1, ::RPG::GameCore::StringHash* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_KEOPFOKLJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StringHash*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_KEOPFOKLJME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BGDOFJKMNGD = ::System::Void (*)(::FCOEMCEDLNL*, ::ENEIHJJPNPI**, const ::MethodInfo*);
    struct Hook_BGDOFJKMNGD { static constexpr ::std::uintptr_t rva = 0x1F2C57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDOFJKMNGD"; using Fn = Fn_BGDOFJKMNGD; };
    static ::System::Void BGDOFJKMNGD(::FCOEMCEDLNL* a1, ::ENEIHJJPNPI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BGDOFJKMNGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ENEIHJJPNPI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BGDOFJKMNGD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_APGFGOLICDO = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SurfaceType*, const ::MethodInfo*);
    struct Hook_APGFGOLICDO { static constexpr ::std::uintptr_t rva = 0x1F2C6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGFGOLICDO"; using Fn = Fn_APGFGOLICDO; };
    static ::System::Void APGFGOLICDO(::FCOEMCEDLNL* a1, ::RPG::GameCore::SurfaceType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_APGFGOLICDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SurfaceType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_APGFGOLICDO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GJIJDNFJEPK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ThreadTaskType*, const ::MethodInfo*);
    struct Hook_GJIJDNFJEPK { static constexpr ::std::uintptr_t rva = 0x1F2C6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIJDNFJEPK"; using Fn = Fn_GJIJDNFJEPK; };
    static ::System::Void GJIJDNFJEPK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ThreadTaskType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GJIJDNFJEPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ThreadTaskType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GJIJDNFJEPK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GEBHFIJADFO = ::System::Int32 (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_GEBHFIJADFO { static constexpr ::std::uintptr_t rva = 0x1F2C61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEBHFIJADFO"; using Fn = Fn_GEBHFIJADFO; };
    static ::System::Int32 GEBHFIJADFO(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GEBHFIJADFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GEBHFIJADFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_2 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::SByte*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_2 { static constexpr ::std::uintptr_t rva = 0x1F2C6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_2; };
    static ::System::Void OJNNBEJLDIJ_2(::FCOEMCEDLNL* a1, ::System::SByte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::SByte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_3 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_3 { static constexpr ::std::uintptr_t rva = 0x1F2C6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_3; };
    static ::System::Void OJNNBEJLDIJ_3(::FCOEMCEDLNL* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_4 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int16*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_4 { static constexpr ::std::uintptr_t rva = 0x1F2C62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_4; };
    static ::System::Void OJNNBEJLDIJ_4(::FCOEMCEDLNL* a1, ::System::Int16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_5 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt16*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_5 { static constexpr ::std::uintptr_t rva = 0x1F2C6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_5; };
    static ::System::Void OJNNBEJLDIJ_5(::FCOEMCEDLNL* a1, ::System::UInt16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_5);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_6 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_6 { static constexpr ::std::uintptr_t rva = 0x1F2C6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_6; };
    static ::System::Void OJNNBEJLDIJ_6(::FCOEMCEDLNL* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_6);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_7 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_7 { static constexpr ::std::uintptr_t rva = 0x1F2C63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_7; };
    static ::System::Void OJNNBEJLDIJ_7(::FCOEMCEDLNL* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_7);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_8 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_8 { static constexpr ::std::uintptr_t rva = 0x1F2C6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_8; };
    static ::System::Void OJNNBEJLDIJ_8(::FCOEMCEDLNL* a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_8);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_9 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_9 { static constexpr ::std::uintptr_t rva = 0x1F2C6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_9; };
    static ::System::Void OJNNBEJLDIJ_9(::FCOEMCEDLNL* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_9);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_10 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Single*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_10 { static constexpr ::std::uintptr_t rva = 0x1F2C64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_10; };
    static ::System::Void OJNNBEJLDIJ_10(::FCOEMCEDLNL* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_10);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_11 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Double*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_11 { static constexpr ::std::uintptr_t rva = 0x1F2C6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_11; };
    static ::System::Void OJNNBEJLDIJ_11(::FCOEMCEDLNL* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_11);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_12 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_12 { static constexpr ::std::uintptr_t rva = 0x1F2C65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_12; };
    static ::System::Void OJNNBEJLDIJ_12(::FCOEMCEDLNL* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_12);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_13 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::String**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_13 { static constexpr ::std::uintptr_t rva = 0x1F2C6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_13; };
    static ::System::Void OJNNBEJLDIJ_13(::FCOEMCEDLNL* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_13);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_14 = ::System::Void (*)(::FCOEMCEDLNL*, ::IMOBOOHNHAM*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_14 { static constexpr ::std::uintptr_t rva = 0x1F2B0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_14; };
    static ::System::Void OJNNBEJLDIJ_14(::FCOEMCEDLNL* a1, ::IMOBOOHNHAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IMOBOOHNHAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_14);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_15 = ::System::Void (*)(::FCOEMCEDLNL*, ::ABIMIPAIIEH*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_15 { static constexpr ::std::uintptr_t rva = 0x1F2C6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_15; };
    static ::System::Void OJNNBEJLDIJ_15(::FCOEMCEDLNL* a1, ::ABIMIPAIIEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ABIMIPAIIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_15);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_16 = ::System::Void (*)(::FCOEMCEDLNL*, ::NEHCCAFEBNL*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_16 { static constexpr ::std::uintptr_t rva = 0x1F2C66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_16; };
    static ::System::Void OJNNBEJLDIJ_16(::FCOEMCEDLNL* a1, ::NEHCCAFEBNL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NEHCCAFEBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_16);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_17 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_17 { static constexpr ::std::uintptr_t rva = 0x1F2C6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_17; };
    static ::System::Void OJNNBEJLDIJ_17(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_17 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_17);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_18 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_18 { static constexpr ::std::uintptr_t rva = 0x1F2C67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_18; };
    static ::System::Void OJNNBEJLDIJ_18(::FCOEMCEDLNL* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_18 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_18);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_19 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_19 { static constexpr ::std::uintptr_t rva = 0x1F2C6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_19; };
    static ::System::Void OJNNBEJLDIJ_19(::FCOEMCEDLNL* a1, ::RPG::MVector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_19 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_19);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_20 = ::System::Void (*)(::FCOEMCEDLNL*, ::CNHKFCHOEHK*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_20 { static constexpr ::std::uintptr_t rva = 0x1F2C6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_20; };
    static ::System::Void OJNNBEJLDIJ_20(::FCOEMCEDLNL* a1, ::CNHKFCHOEHK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_20 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CNHKFCHOEHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_20);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_21 = ::System::Void (*)(::FCOEMCEDLNL*, ::BMAGJGLPIIF*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_21 { static constexpr ::std::uintptr_t rva = 0x1F2C6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_21; };
    static ::System::Void OJNNBEJLDIJ_21(::FCOEMCEDLNL* a1, ::BMAGJGLPIIF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_21 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BMAGJGLPIIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_21);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_22 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::FloatCurveFrame*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_22 { static constexpr ::std::uintptr_t rva = 0x1F2C68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_22; };
    static ::System::Void OJNNBEJLDIJ_22(::FCOEMCEDLNL* a1, ::RPG::FloatCurveFrame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_22 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::FloatCurveFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_22);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_23 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector3CurveFrame*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_23 { static constexpr ::std::uintptr_t rva = 0x1F2C6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_23; };
    static ::System::Void OJNNBEJLDIJ_23(::FCOEMCEDLNL* a1, ::RPG::Vector3CurveFrame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_23 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector3CurveFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_23);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_24 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector4CurveFrame*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_24 { static constexpr ::std::uintptr_t rva = 0x1F2C6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_24; };
    static ::System::Void OJNNBEJLDIJ_24(::FCOEMCEDLNL* a1, ::RPG::Vector4CurveFrame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_24 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector4CurveFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_24);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_25 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicFloat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_25 { static constexpr ::std::uintptr_t rva = 0x1F2C6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_25; };
    static ::System::Void OJNNBEJLDIJ_25(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicFloat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_25 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicFloat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_25);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_26 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_26 { static constexpr ::std::uintptr_t rva = 0x1F2C69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_26; };
    static ::System::Void OJNNBEJLDIJ_26(::FCOEMCEDLNL* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_26 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_26);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_27 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_27 { static constexpr ::std::uintptr_t rva = 0x1F2C6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_27; };
    static ::System::Void OJNNBEJLDIJ_27(::FCOEMCEDLNL* a1, ::System::DateTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_27 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_27);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_28 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilePath**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_28 { static constexpr ::std::uintptr_t rva = 0x1F2C6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_28; };
    static ::System::Void OJNNBEJLDIJ_28(::FCOEMCEDLNL* a1, ::RPG::GameCore::FilePath** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_28 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilePath**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_28);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_29 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_29 { static constexpr ::std::uintptr_t rva = 0x1F2C6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_29; };
    static ::System::Void OJNNBEJLDIJ_29(::FCOEMCEDLNL* a1, ::RPG::Client::TextID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_29 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_29);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_30 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StringHash*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_30 { static constexpr ::std::uintptr_t rva = 0x1F2C6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_30; };
    static ::System::Void OJNNBEJLDIJ_30(::FCOEMCEDLNL* a1, ::RPG::GameCore::StringHash* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_30 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StringHash*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_30);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ_31 = ::System::Void (*)(::FCOEMCEDLNL*, ::ENEIHJJPNPI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ_31 { static constexpr ::std::uintptr_t rva = 0x1F2C6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ_31; };
    static ::System::Void OJNNBEJLDIJ_31(::FCOEMCEDLNL* a1, ::ENEIHJJPNPI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_31 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ENEIHJJPNPI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OJNNBEJLDIJ_OFFSET_31);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ANLHGPHKHEN = ::System::Void (*)(::FCOEMCEDLNL*, ::IMOBOOHNHAM, const ::MethodInfo*);
    struct Hook_ANLHGPHKHEN { static constexpr ::std::uintptr_t rva = 0x1F2C6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANLHGPHKHEN"; using Fn = Fn_ANLHGPHKHEN; };
    static ::System::Void ANLHGPHKHEN(::FCOEMCEDLNL* a1, ::IMOBOOHNHAM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_ANLHGPHKHEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IMOBOOHNHAM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_ANLHGPHKHEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JNJEHNIHJLI = ::System::Void (*)(::FCOEMCEDLNL*, ::ABIMIPAIIEH, const ::MethodInfo*);
    struct Hook_JNJEHNIHJLI { static constexpr ::std::uintptr_t rva = 0x1F2C6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJEHNIHJLI"; using Fn = Fn_JNJEHNIHJLI; };
    static ::System::Void JNJEHNIHJLI(::FCOEMCEDLNL* a1, ::ABIMIPAIIEH a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_JNJEHNIHJLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ABIMIPAIIEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_JNJEHNIHJLI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EFABBNKMAPK = ::System::Void (*)(::FCOEMCEDLNL*, ::NEHCCAFEBNL, const ::MethodInfo*);
    struct Hook_EFABBNKMAPK { static constexpr ::std::uintptr_t rva = 0x1F2C6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFABBNKMAPK"; using Fn = Fn_EFABBNKMAPK; };
    static ::System::Void EFABBNKMAPK(::FCOEMCEDLNL* a1, ::NEHCCAFEBNL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_EFABBNKMAPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NEHCCAFEBNL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_EFABBNKMAPK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EGBJCDIEIHC = ::System::Void (*)(::FCOEMCEDLNL*, ::System::SByte, const ::MethodInfo*);
    struct Hook_EGBJCDIEIHC { static constexpr ::std::uintptr_t rva = 0x1F2C6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBJCDIEIHC"; using Fn = Fn_EGBJCDIEIHC; };
    static ::System::Void EGBJCDIEIHC(::FCOEMCEDLNL* a1, ::System::SByte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_EGBJCDIEIHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_EGBJCDIEIHC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PPGKNPOOEGH = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Byte, const ::MethodInfo*);
    struct Hook_PPGKNPOOEGH { static constexpr ::std::uintptr_t rva = 0x1F2C6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPGKNPOOEGH"; using Fn = Fn_PPGKNPOOEGH; };
    static ::System::Void PPGKNPOOEGH(::FCOEMCEDLNL* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_PPGKNPOOEGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_PPGKNPOOEGH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPKDFHJOANF = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int16, const ::MethodInfo*);
    struct Hook_BPKDFHJOANF { static constexpr ::std::uintptr_t rva = 0x1F2C6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPKDFHJOANF"; using Fn = Fn_BPKDFHJOANF; };
    static ::System::Void BPKDFHJOANF(::FCOEMCEDLNL* a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BPKDFHJOANF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BPKDFHJOANF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBIAGPBGJDL = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_LBIAGPBGJDL { static constexpr ::std::uintptr_t rva = 0x1F2C6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBIAGPBGJDL"; using Fn = Fn_LBIAGPBGJDL; };
    static ::System::Void LBIAGPBGJDL(::FCOEMCEDLNL* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_LBIAGPBGJDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_LBIAGPBGJDL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HHFEOIKHDFI = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HHFEOIKHDFI { static constexpr ::std::uintptr_t rva = 0x1F2C6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFEOIKHDFI"; using Fn = Fn_HHFEOIKHDFI; };
    static ::System::Void HHFEOIKHDFI(::FCOEMCEDLNL* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_HHFEOIKHDFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_HHFEOIKHDFI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CBIBBHPNEGK = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CBIBBHPNEGK { static constexpr ::std::uintptr_t rva = 0x1F2C6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIBBHPNEGK"; using Fn = Fn_CBIBBHPNEGK; };
    static ::System::Void CBIBBHPNEGK(::FCOEMCEDLNL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_CBIBBHPNEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_CBIBBHPNEGK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCLCHDNPIEE = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int64, const ::MethodInfo*);
    struct Hook_DCLCHDNPIEE { static constexpr ::std::uintptr_t rva = 0x1F2C6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCLCHDNPIEE"; using Fn = Fn_DCLCHDNPIEE; };
    static ::System::Void DCLCHDNPIEE(::FCOEMCEDLNL* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_DCLCHDNPIEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_DCLCHDNPIEE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PHDLPLCDDNP = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PHDLPLCDDNP { static constexpr ::std::uintptr_t rva = 0x1F2C6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHDLPLCDDNP"; using Fn = Fn_PHDLPLCDDNP; };
    static ::System::Void PHDLPLCDDNP(::FCOEMCEDLNL* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_PHDLPLCDDNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_PHDLPLCDDNP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ADFCBBKJBON = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADFCBBKJBON { static constexpr ::std::uintptr_t rva = 0x1F2C6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFCBBKJBON"; using Fn = Fn_ADFCBBKJBON; };
    static ::System::Void ADFCBBKJBON(::FCOEMCEDLNL* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_ADFCBBKJBON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_ADFCBBKJBON_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JKOAODCGDCP = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Double, const ::MethodInfo*);
    struct Hook_JKOAODCGDCP { static constexpr ::std::uintptr_t rva = 0x1F2C6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOAODCGDCP"; using Fn = Fn_JKOAODCGDCP; };
    static ::System::Void JKOAODCGDCP(::FCOEMCEDLNL* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_JKOAODCGDCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_JKOAODCGDCP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ONDFBFPFNMD = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONDFBFPFNMD { static constexpr ::std::uintptr_t rva = 0x1F2C6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDFBFPFNMD"; using Fn = Fn_ONDFBFPFNMD; };
    static ::System::Void ONDFBFPFNMD(::FCOEMCEDLNL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_ONDFBFPFNMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_ONDFBFPFNMD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDLDNLJKCOK = ::System::Void (*)(::FCOEMCEDLNL*, ::System::String*, const ::MethodInfo*);
    struct Hook_EDLDNLJKCOK { static constexpr ::std::uintptr_t rva = 0x1F2C7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLDNLJKCOK"; using Fn = Fn_EDLDNLJKCOK; };
    static ::System::Void EDLDNLJKCOK(::FCOEMCEDLNL* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_EDLDNLJKCOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_EDLDNLJKCOK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND = ::System::Void (*)(::FCOEMCEDLNL*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND { static constexpr ::std::uintptr_t rva = 0x1F2C71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND; };
    static ::System::Void GFLDBPJEKND(::FCOEMCEDLNL* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LPGDLIGDADE = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LPGDLIGDADE { static constexpr ::std::uintptr_t rva = 0x1F2C7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPGDLIGDADE"; using Fn = Fn_LPGDLIGDADE; };
    static ::System::String* LPGDLIGDADE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_LPGDLIGDADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_LPGDLIGDADE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JPECDCFJDDL = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JPECDCFJDDL { static constexpr ::std::uintptr_t rva = 0x1F2C7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPECDCFJDDL"; using Fn = Fn_JPECDCFJDDL; };
    static ::System::Void JPECDCFJDDL(::FCOEMCEDLNL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_JPECDCFJDDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_JPECDCFJDDL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DNMFGBOKDMH = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNMFGBOKDMH { static constexpr ::std::uintptr_t rva = 0x1F2C72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNMFGBOKDMH"; using Fn = Fn_DNMFGBOKDMH; };
    static ::System::Void DNMFGBOKDMH(::FCOEMCEDLNL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_DNMFGBOKDMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_DNMFGBOKDMH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LAMGFMPNJMM = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LAMGFMPNJMM { static constexpr ::std::uintptr_t rva = 0x1F2C7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMGFMPNJMM"; using Fn = Fn_LAMGFMPNJMM; };
    static ::System::Void LAMGFMPNJMM(::FCOEMCEDLNL* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_LAMGFMPNJMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_LAMGFMPNJMM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EADHOIENGDI = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_EADHOIENGDI { static constexpr ::std::uintptr_t rva = 0x1F2C7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EADHOIENGDI"; using Fn = Fn_EADHOIENGDI; };
    static ::System::Void EADHOIENGDI(::FCOEMCEDLNL* a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_EADHOIENGDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_EADHOIENGDI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IKFADDINMNI = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_IKFADDINMNI { static constexpr ::std::uintptr_t rva = 0x1F2C7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKFADDINMNI"; using Fn = Fn_IKFADDINMNI; };
    static ::System::Void IKFADDINMNI(::FCOEMCEDLNL* a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_IKFADDINMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_IKFADDINMNI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DAFIIIELHCL = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_DAFIIIELHCL { static constexpr ::std::uintptr_t rva = 0x1F2C75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFIIIELHCL"; using Fn = Fn_DAFIIIELHCL; };
    static ::System::Void DAFIIIELHCL(::FCOEMCEDLNL* a1, ::RPG::GameCore::IVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_DAFIIIELHCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_DAFIIIELHCL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PPKGKFIHOJL = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::IVec3, const ::MethodInfo*);
    struct Hook_PPKGKFIHOJL { static constexpr ::std::uintptr_t rva = 0x1F2C7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPKGKFIHOJL"; using Fn = Fn_PPKGKFIHOJL; };
    static ::System::Void PPKGKFIHOJL(::FCOEMCEDLNL* a1, ::RPG::IVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_PPKGKFIHOJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_PPKGKFIHOJL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LEKAIIPBELG = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LEKAIIPBELG { static constexpr ::std::uintptr_t rva = 0x1F2C76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEKAIIPBELG"; using Fn = Fn_LEKAIIPBELG; };
    static ::System::Void LEKAIIPBELG(::FCOEMCEDLNL* a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_LEKAIIPBELG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_LEKAIIPBELG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JNKFOFBKJNM = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_JNKFOFBKJNM { static constexpr ::std::uintptr_t rva = 0x1F2C77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKFOFBKJNM"; using Fn = Fn_JNKFOFBKJNM; };
    static ::System::Void JNKFOFBKJNM(::FCOEMCEDLNL* a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_JNKFOFBKJNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_JNKFOFBKJNM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NFEDPNPHJNF = ::System::Void (*)(::FCOEMCEDLNL*, ::CNHKFCHOEHK, const ::MethodInfo*);
    struct Hook_NFEDPNPHJNF { static constexpr ::std::uintptr_t rva = 0x1F2C7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFEDPNPHJNF"; using Fn = Fn_NFEDPNPHJNF; };
    static ::System::Void NFEDPNPHJNF(::FCOEMCEDLNL* a1, ::CNHKFCHOEHK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_NFEDPNPHJNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CNHKFCHOEHK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_NFEDPNPHJNF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAMEMFIGHDH = ::System::Void (*)(::FCOEMCEDLNL*, ::BMAGJGLPIIF, const ::MethodInfo*);
    struct Hook_GAMEMFIGHDH { static constexpr ::std::uintptr_t rva = 0x1F2C7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMEMFIGHDH"; using Fn = Fn_GAMEMFIGHDH; };
    static ::System::Void GAMEMFIGHDH(::FCOEMCEDLNL* a1, ::BMAGJGLPIIF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GAMEMFIGHDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BMAGJGLPIIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GAMEMFIGHDH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NFAFICEOIIB = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MColor, const ::MethodInfo*);
    struct Hook_NFAFICEOIIB { static constexpr ::std::uintptr_t rva = 0x1F2C7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFAFICEOIIB"; using Fn = Fn_NFAFICEOIIB; };
    static ::System::Void NFAFICEOIIB(::FCOEMCEDLNL* a1, ::RPG::MColor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_NFAFICEOIIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_NFAFICEOIIB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NMDCMMAJAHH = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MRect, const ::MethodInfo*);
    struct Hook_NMDCMMAJAHH { static constexpr ::std::uintptr_t rva = 0x1F2C7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMDCMMAJAHH"; using Fn = Fn_NMDCMMAJAHH; };
    static ::System::Void NMDCMMAJAHH(::FCOEMCEDLNL* a1, ::RPG::MRect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_NMDCMMAJAHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_NMDCMMAJAHH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HMGKEKMECHF = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::FloatCurveFrame, const ::MethodInfo*);
    struct Hook_HMGKEKMECHF { static constexpr ::std::uintptr_t rva = 0x1F2C7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGKEKMECHF"; using Fn = Fn_HMGKEKMECHF; };
    static ::System::Void HMGKEKMECHF(::FCOEMCEDLNL* a1, ::RPG::FloatCurveFrame a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_HMGKEKMECHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::FloatCurveFrame, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_HMGKEKMECHF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCJNOHPHBBF = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector3CurveFrame, const ::MethodInfo*);
    struct Hook_HCJNOHPHBBF { static constexpr ::std::uintptr_t rva = 0x1F2C7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJNOHPHBBF"; using Fn = Fn_HCJNOHPHBBF; };
    static ::System::Void HCJNOHPHBBF(::FCOEMCEDLNL* a1, ::RPG::Vector3CurveFrame a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_HCJNOHPHBBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector3CurveFrame, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_HCJNOHPHBBF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EGGDEAFOLMN = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector4CurveFrame, const ::MethodInfo*);
    struct Hook_EGGDEAFOLMN { static constexpr ::std::uintptr_t rva = 0x1F2C8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGGDEAFOLMN"; using Fn = Fn_EGGDEAFOLMN; };
    static ::System::Void EGGDEAFOLMN(::FCOEMCEDLNL* a1, ::RPG::Vector4CurveFrame a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_EGGDEAFOLMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector4CurveFrame, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_EGGDEAFOLMN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AEIBFHFPJNM = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_AEIBFHFPJNM { static constexpr ::std::uintptr_t rva = 0x1F2C8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIBFHFPJNM"; using Fn = Fn_AEIBFHFPJNM; };
    static ::System::Void AEIBFHFPJNM(::FCOEMCEDLNL* a1, ::RPG::GameCore::JsonEnum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_AEIBFHFPJNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_AEIBFHFPJNM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BNEIPMGLALJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_BNEIPMGLALJ { static constexpr ::std::uintptr_t rva = 0x1F2C8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNEIPMGLALJ"; using Fn = Fn_BNEIPMGLALJ; };
    static ::System::Void BNEIPMGLALJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicFloat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_BNEIPMGLALJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_BNEIPMGLALJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPNCMNGKEPB = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OPNCMNGKEPB { static constexpr ::std::uintptr_t rva = 0x1F2C7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPNCMNGKEPB"; using Fn = Fn_OPNCMNGKEPB; };
    static ::System::Void OPNCMNGKEPB(::FCOEMCEDLNL* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_OPNCMNGKEPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_OPNCMNGKEPB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFGIHMAPLAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilePath*, const ::MethodInfo*);
    struct Hook_JFGIHMAPLAK { static constexpr ::std::uintptr_t rva = 0x1F2C8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFGIHMAPLAK"; using Fn = Fn_JFGIHMAPLAK; };
    static ::System::Void JFGIHMAPLAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FilePath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_JFGIHMAPLAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilePath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_JFGIHMAPLAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_APMHIFLJHPP = ::System::Void (*)(::FCOEMCEDLNL*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_APMHIFLJHPP { static constexpr ::std::uintptr_t rva = 0x1F2C81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APMHIFLJHPP"; using Fn = Fn_APMHIFLJHPP; };
    static ::System::Void APMHIFLJHPP(::FCOEMCEDLNL* a1, ::System::DateTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_APMHIFLJHPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_APMHIFLJHPP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ABPJCAHJDEJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_ABPJCAHJDEJ { static constexpr ::std::uintptr_t rva = 0x1F2C8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPJCAHJDEJ"; using Fn = Fn_ABPJCAHJDEJ; };
    static ::System::Void ABPJCAHJDEJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StringHash a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_ABPJCAHJDEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_ABPJCAHJDEJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AJCGAILPMIA = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_AJCGAILPMIA { static constexpr ::std::uintptr_t rva = 0x1F2C82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCGAILPMIA"; using Fn = Fn_AJCGAILPMIA; };
    static ::System::Void AJCGAILPMIA(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_AJCGAILPMIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_AJCGAILPMIA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ABBMFBBHHIG = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_ABBMFBBHHIG { static constexpr ::std::uintptr_t rva = 0x1F2C82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABBMFBBHHIG"; using Fn = Fn_ABBMFBBHHIG; };
    static ::System::Void ABBMFBBHHIG(::FCOEMCEDLNL* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Byte* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_ABBMFBBHHIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_ABBMFBBHHIG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ABBMFBBHHIG_2 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64*, ::System::Int32*, ::System::Int32*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_ABBMFBBHHIG_2 { static constexpr ::std::uintptr_t rva = 0x1F2C8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABBMFBBHHIG"; using Fn = Fn_ABBMFBBHHIG_2; };
    static ::System::Void ABBMFBBHHIG_2(::FCOEMCEDLNL* a1, ::System::UInt64* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Byte* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_ABBMFBBHHIG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64*, ::System::Int32*, ::System::Int32*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_ABBMFBBHHIG_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GLOGKANGABO = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte, const ::MethodInfo*);
    struct Hook_GLOGKANGABO { static constexpr ::std::uintptr_t rva = 0x1F2C8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOGKANGABO"; using Fn = Fn_GLOGKANGABO; };
    static ::System::Void GLOGKANGABO(::FCOEMCEDLNL* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Byte a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GLOGKANGABO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GLOGKANGABO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GLOGKANGABO_2 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64, ::System::Int32, ::System::Int32, ::System::Byte, const ::MethodInfo*);
    struct Hook_GLOGKANGABO_2 { static constexpr ::std::uintptr_t rva = 0x1F2C88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOGKANGABO"; using Fn = Fn_GLOGKANGABO_2; };
    static ::System::Void GLOGKANGABO_2(::FCOEMCEDLNL* a1, ::System::UInt64 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Byte a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GLOGKANGABO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64, ::System::Int32, ::System::Int32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GLOGKANGABO_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FCNIIMKHBLJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SurfaceType, const ::MethodInfo*);
    struct Hook_FCNIIMKHBLJ { static constexpr ::std::uintptr_t rva = 0x1F2C8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCNIIMKHBLJ"; using Fn = Fn_FCNIIMKHBLJ; };
    static ::System::Void FCNIIMKHBLJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SurfaceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_FCNIIMKHBLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SurfaceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_FCNIIMKHBLJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CCKBPDJIKPF = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ThreadTaskType, const ::MethodInfo*);
    struct Hook_CCKBPDJIKPF { static constexpr ::std::uintptr_t rva = 0x1F2C8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKBPDJIKPF"; using Fn = Fn_CCKBPDJIKPF; };
    static ::System::Void CCKBPDJIKPF(::FCOEMCEDLNL* a1, ::RPG::GameCore::ThreadTaskType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_CCKBPDJIKPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ThreadTaskType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_CCKBPDJIKPF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJNOOEHJMEH = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_CJNOOEHJMEH { static constexpr ::std::uintptr_t rva = 0x1F2C8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJNOOEHJMEH"; using Fn = Fn_CJNOOEHJMEH; };
    static ::System::Void CJNOOEHJMEH(::FCOEMCEDLNL* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_CJNOOEHJMEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_CJNOOEHJMEH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JKONHGOBBJB = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormatString, const ::MethodInfo*);
    struct Hook_JKONHGOBBJB { static constexpr ::std::uintptr_t rva = 0x1F2C8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKONHGOBBJB"; using Fn = Fn_JKONHGOBBJB; };
    static ::System::Void JKONHGOBBJB(::FCOEMCEDLNL* a1, ::RPG::GameCore::FormatString a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_JKONHGOBBJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormatString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_JKONHGOBBJB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_3 = ::System::Void (*)(::FCOEMCEDLNL*, ::IMOBOOHNHAM, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_3 { static constexpr ::std::uintptr_t rva = 0x1F2C8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_3; };
    static ::System::Void GFLDBPJEKND_3(::FCOEMCEDLNL* a1, ::IMOBOOHNHAM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IMOBOOHNHAM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_4 = ::System::Void (*)(::FCOEMCEDLNL*, ::ABIMIPAIIEH, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_4 { static constexpr ::std::uintptr_t rva = 0x1F2C8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_4; };
    static ::System::Void GFLDBPJEKND_4(::FCOEMCEDLNL* a1, ::ABIMIPAIIEH a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ABIMIPAIIEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_5 = ::System::Void (*)(::FCOEMCEDLNL*, ::NEHCCAFEBNL, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_5 { static constexpr ::std::uintptr_t rva = 0x1F2C8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_5; };
    static ::System::Void GFLDBPJEKND_5(::FCOEMCEDLNL* a1, ::NEHCCAFEBNL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NEHCCAFEBNL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_5);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_6 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::SByte, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_6 { static constexpr ::std::uintptr_t rva = 0x1F2C8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_6; };
    static ::System::Void GFLDBPJEKND_6(::FCOEMCEDLNL* a1, ::System::SByte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_6);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_7 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Byte, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_7 { static constexpr ::std::uintptr_t rva = 0x1F2C8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_7; };
    static ::System::Void GFLDBPJEKND_7(::FCOEMCEDLNL* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_7);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_8 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_8 { static constexpr ::std::uintptr_t rva = 0x1F2C8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_8; };
    static ::System::Void GFLDBPJEKND_8(::FCOEMCEDLNL* a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_8);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_9 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_9 { static constexpr ::std::uintptr_t rva = 0x1F2C8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_9; };
    static ::System::Void GFLDBPJEKND_9(::FCOEMCEDLNL* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_9);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_10 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_10 { static constexpr ::std::uintptr_t rva = 0x1F2C8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_10; };
    static ::System::Void GFLDBPJEKND_10(::FCOEMCEDLNL* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_10);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_11 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_11 { static constexpr ::std::uintptr_t rva = 0x1F2C8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_11; };
    static ::System::Void GFLDBPJEKND_11(::FCOEMCEDLNL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_11);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_12 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_12 { static constexpr ::std::uintptr_t rva = 0x1F2C8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_12; };
    static ::System::Void GFLDBPJEKND_12(::FCOEMCEDLNL* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_12);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_13 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_13 { static constexpr ::std::uintptr_t rva = 0x1F2C8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_13; };
    static ::System::Void GFLDBPJEKND_13(::FCOEMCEDLNL* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_13);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_14 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Single, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_14 { static constexpr ::std::uintptr_t rva = 0x1F2C8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_14; };
    static ::System::Void GFLDBPJEKND_14(::FCOEMCEDLNL* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_14);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_15 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Double, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_15 { static constexpr ::std::uintptr_t rva = 0x1F2C9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_15; };
    static ::System::Void GFLDBPJEKND_15(::FCOEMCEDLNL* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_15);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_16 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_16 { static constexpr ::std::uintptr_t rva = 0x1F2C90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_16; };
    static ::System::Void GFLDBPJEKND_16(::FCOEMCEDLNL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_16);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_17 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::String*, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_17 { static constexpr ::std::uintptr_t rva = 0x1F2C9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_17; };
    static ::System::Void GFLDBPJEKND_17(::FCOEMCEDLNL* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_17 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_17);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_18 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_18 { static constexpr ::std::uintptr_t rva = 0x1F2C9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_18; };
    static ::System::Void GFLDBPJEKND_18(::FCOEMCEDLNL* a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_18 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_18);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_19 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_19 { static constexpr ::std::uintptr_t rva = 0x1F2C91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_19; };
    static ::System::Void GFLDBPJEKND_19(::FCOEMCEDLNL* a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_19 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_19);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_20 = ::System::Void (*)(::FCOEMCEDLNL*, ::CNHKFCHOEHK, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_20 { static constexpr ::std::uintptr_t rva = 0x1F2C9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_20; };
    static ::System::Void GFLDBPJEKND_20(::FCOEMCEDLNL* a1, ::CNHKFCHOEHK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_20 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CNHKFCHOEHK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_20);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_21 = ::System::Void (*)(::FCOEMCEDLNL*, ::BMAGJGLPIIF, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_21 { static constexpr ::std::uintptr_t rva = 0x1F2C9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_21; };
    static ::System::Void GFLDBPJEKND_21(::FCOEMCEDLNL* a1, ::BMAGJGLPIIF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_21 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BMAGJGLPIIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_21);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_22 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::FloatCurveFrame, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_22 { static constexpr ::std::uintptr_t rva = 0x1F2C9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_22; };
    static ::System::Void GFLDBPJEKND_22(::FCOEMCEDLNL* a1, ::RPG::FloatCurveFrame a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_22 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::FloatCurveFrame, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_22);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_23 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector3CurveFrame, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_23 { static constexpr ::std::uintptr_t rva = 0x1F2C9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_23; };
    static ::System::Void GFLDBPJEKND_23(::FCOEMCEDLNL* a1, ::RPG::Vector3CurveFrame a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_23 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector3CurveFrame, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_23);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_24 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector4CurveFrame, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_24 { static constexpr ::std::uintptr_t rva = 0x1F2C9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_24; };
    static ::System::Void GFLDBPJEKND_24(::FCOEMCEDLNL* a1, ::RPG::Vector4CurveFrame a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_24 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Vector4CurveFrame, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_24);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_25 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_25 { static constexpr ::std::uintptr_t rva = 0x1F2C95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_25; };
    static ::System::Void GFLDBPJEKND_25(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicFloat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_25 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_25);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_26 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_26 { static constexpr ::std::uintptr_t rva = 0x1F2C9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_26; };
    static ::System::Void GFLDBPJEKND_26(::FCOEMCEDLNL* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_26 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_26);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_27 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilePath*, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_27 { static constexpr ::std::uintptr_t rva = 0x1F2C9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_27; };
    static ::System::Void GFLDBPJEKND_27(::FCOEMCEDLNL* a1, ::RPG::GameCore::FilePath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_27 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilePath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_27);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_28 = ::System::Void (*)(::FCOEMCEDLNL*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_28 { static constexpr ::std::uintptr_t rva = 0x1F2C96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_28; };
    static ::System::Void GFLDBPJEKND_28(::FCOEMCEDLNL* a1, ::System::DateTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_28 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_28);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_29 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_29 { static constexpr ::std::uintptr_t rva = 0x1F2C9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_29; };
    static ::System::Void GFLDBPJEKND_29(::FCOEMCEDLNL* a1, ::RPG::GameCore::StringHash a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_29 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_29);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_30 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_30 { static constexpr ::std::uintptr_t rva = 0x1F2C97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_30; };
    static ::System::Void GFLDBPJEKND_30(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_30 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_30);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFLDBPJEKND_31 = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND_31 { static constexpr ::std::uintptr_t rva = 0x1F2C9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND_31; };
    static ::System::Void GFLDBPJEKND_31(::FCOEMCEDLNL* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_GFLDBPJEKND_OFFSET_31 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_GFLDBPJEKND_OFFSET_31);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FromBinary_DynamicValueLookup_g_u_GetReadInfo_54_0 = ::MFDEBKGHEIO (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_m_FromBinary_DynamicValueLookup_g_u_GetReadInfo_54_0 { static constexpr ::std::uintptr_t rva = 0x1F2C6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FromBinary_DynamicValueLookup>g___GetReadInfo|54_0"; using Fn = Fn_m_FromBinary_DynamicValueLookup_g_u_GetReadInfo_54_0; };
    static ::MFDEBKGHEIO m_FromBinary_DynamicValueLookup_g_u_GetReadInfo_54_0(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJLMNDLDGNF_FROMBINARY_DYNAMICVALUELOOKUP_G_GETREADINFO_54_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MFDEBKGHEIO (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJLMNDLDGNF_FROMBINARY_DYNAMICVALUELOOKUP_G_GETREADINFO_54_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJLMNDLDGNF) == 0x10, "NJLMNDLDGNF size mismatch");
UNITYSDK_DIAG_POP
