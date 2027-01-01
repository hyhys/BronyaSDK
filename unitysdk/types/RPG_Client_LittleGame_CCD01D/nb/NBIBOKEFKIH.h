#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/MarbleActionSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleItemFeature.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleShapeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define NBIBOKEFKIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E948EF0)
#define NBIBOKEFKIH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E9494E0)
#define NBIBOKEFKIH_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E9496E0)
#define NBIBOKEFKIH_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E949920)
#define NBIBOKEFKIH_AGIBIFOOFMB_OFFSET UNITYSDK_OFFSET(0x1E949B50)
#define NBIBOKEFKIH_EALPDOMAKEO_OFFSET UNITYSDK_OFFSET(0x1E9493C0)
#define NBIBOKEFKIH_NELLAEEMILM_OFFSET UNITYSDK_OFFSET(0x1E949EF0)
#define NBIBOKEFKIH_HJLJHLHOOOO_OFFSET UNITYSDK_OFFSET(0x1E949F50)
#define NBIBOKEFKIH_HJLJHLHOOOO_OFFSET_2 UNITYSDK_OFFSET(0x1E94A050)
#define NBIBOKEFKIH_HJLJHLHOOOO_OFFSET_3 UNITYSDK_OFFSET(0x1E94A1A0)
#define NBIBOKEFKIH_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E94A280)
#define NBIBOKEFKIH_SET_ID_OFFSET UNITYSDK_OFFSET(0x1E94A290)
#define NBIBOKEFKIH_GET_SEALID_OFFSET UNITYSDK_OFFSET(0x1E94A2A0)
#define NBIBOKEFKIH_SET_SEALID_OFFSET UNITYSDK_OFFSET(0x1E94A2B0)
#define NBIBOKEFKIH_GET_CHROMAID_OFFSET UNITYSDK_OFFSET(0x1E94A2C0)
#define NBIBOKEFKIH_SET_CHROMAID_OFFSET UNITYSDK_OFFSET(0x1E94A2D0)
#define NBIBOKEFKIH_GET_SUBSEALID_OFFSET UNITYSDK_OFFSET(0x1E94A2E0)
#define NBIBOKEFKIH_SET_SUBSEALID_OFFSET UNITYSDK_OFFSET(0x1E94A2F0)
#define NBIBOKEFKIH_GET_TEAM_OFFSET UNITYSDK_OFFSET(0x1E94A300)
#define NBIBOKEFKIH_SET_TEAM_OFFSET UNITYSDK_OFFSET(0x1E94A310)
#define NBIBOKEFKIH_GET_ISTEAMA_OFFSET UNITYSDK_OFFSET(0x1E94A320)
#define NBIBOKEFKIH_SET_ISTEAMA_OFFSET UNITYSDK_OFFSET(0x1E94A330)
#define NBIBOKEFKIH_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E94A340)
#define NBIBOKEFKIH_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E94A350)
#define NBIBOKEFKIH_GET_FEATURE_OFFSET UNITYSDK_OFFSET(0x1E94A360)
#define NBIBOKEFKIH_SET_FEATURE_OFFSET UNITYSDK_OFFSET(0x1E94A370)
#define NBIBOKEFKIH_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x1E94A380)
#define NBIBOKEFKIH_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0x1E94A390)
#define NBIBOKEFKIH_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x1E94A3A0)
#define NBIBOKEFKIH_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x1E94A3B0)
#define NBIBOKEFKIH_GET_INITPOSITION_OFFSET UNITYSDK_OFFSET(0x1E94A3C0)
#define NBIBOKEFKIH_SET_INITPOSITION_OFFSET UNITYSDK_OFFSET(0x1E94A3D0)
#define NBIBOKEFKIH_GET_INITFORWARD_OFFSET UNITYSDK_OFFSET(0x1E94A3E0)
#define NBIBOKEFKIH_SET_INITFORWARD_OFFSET UNITYSDK_OFFSET(0x1E94A3F0)
#define NBIBOKEFKIH_OEGGCNKNCDJ_OFFSET UNITYSDK_OFFSET(0x1E94A400)
#define NBIBOKEFKIH_OLDGMPCLDJD_OFFSET UNITYSDK_OFFSET(0x1E94A420)
#define NBIBOKEFKIH_DFNEFIFNDOE_OFFSET UNITYSDK_OFFSET(0x1E94A4E0)
#define NBIBOKEFKIH_COFECKNHBJH_OFFSET UNITYSDK_OFFSET(0x1E94A500)
#define NBIBOKEFKIH_FMOLJEMMNFF_OFFSET UNITYSDK_OFFSET(0x1E94A570)
#define NBIBOKEFKIH_BMPOEDJFHKO_OFFSET UNITYSDK_OFFSET(0x1E94A590)
#define NBIBOKEFKIH_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E94A5A0)
#define NBIBOKEFKIH_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E94A5B0)
#define NBIBOKEFKIH_LMIEABFHDDO_OFFSET UNITYSDK_OFFSET(0x1E94A5C0)
#define NBIBOKEFKIH_KIICBOFJBGJ_OFFSET UNITYSDK_OFFSET(0x1E94A740)
#define NBIBOKEFKIH_MCNBCHKJKDP_OFFSET UNITYSDK_OFFSET(0x1E94A910)
#define NBIBOKEFKIH_PPAIJKBBJJE_OFFSET UNITYSDK_OFFSET(0x1E94AAD0)
#define NBIBOKEFKIH_AAKDGCAPKKB_OFFSET UNITYSDK_OFFSET(0x1E94AC90)
#define NBIBOKEFKIH_INBGFEJJNHH_OFFSET UNITYSDK_OFFSET(0x1E94AE50)
#define NBIBOKEFKIH_ENLJFEPPIGH_OFFSET UNITYSDK_OFFSET(0x1E94B010)
#define NBIBOKEFKIH_MDGNOFJBPDA_OFFSET UNITYSDK_OFFSET(0x1E94B180)
#define NBIBOKEFKIH_KJIPDNHFBGL_OFFSET UNITYSDK_OFFSET(0x1E94B2F0)
#define NBIBOKEFKIH_CGNGEEKGJEB_OFFSET UNITYSDK_OFFSET(0x1E94B6B0)
#define NBIBOKEFKIH_MBBAKKMHFAN_OFFSET UNITYSDK_OFFSET(0x1E94B820)
#define NBIBOKEFKIH_IBIFHIAPPFG_OFFSET UNITYSDK_OFFSET(0x1E94B9F0)
#define NBIBOKEFKIH_NIEJLOICAEC_OFFSET UNITYSDK_OFFSET(0x1E94BC10)
#define NBIBOKEFKIH_LDFGCOIOKLD_OFFSET UNITYSDK_OFFSET(0x1E94C030)
#define NBIBOKEFKIH_MODBPEPAGBO_OFFSET UNITYSDK_OFFSET(0x1E94C580)
#define NBIBOKEFKIH_HLFAPFCOBGJ_OFFSET UNITYSDK_OFFSET(0x1E94C740)
#define NBIBOKEFKIH_OPDBOINFMCA_OFFSET UNITYSDK_OFFSET(0x1E94C8B0)
#define NBIBOKEFKIH_OIFAPNBDGLA_OFFSET UNITYSDK_OFFSET(0x1E94C3C0)
#define NBIBOKEFKIH_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1E94CA20)
#define NBIBOKEFKIH_IFLBAAABKAI_OFFSET UNITYSDK_OFFSET(0x1E94CBC0)
#define NBIBOKEFKIH_EGELKAMKMOK_OFFSET UNITYSDK_OFFSET(0x1E94E4A0)
#define NBIBOKEFKIH_DPICNGBHFAC_OFFSET UNITYSDK_OFFSET(0x1E94E610)
#define NBIBOKEFKIH_IDJPAAKFCKI_OFFSET UNITYSDK_OFFSET(0x1E94EAB0)
#define NBIBOKEFKIH_IFOOEPKGGAG_OFFSET UNITYSDK_OFFSET(0x1E94EC40)
#define NBIBOKEFKIH_CMPNCFCJCNE_OFFSET UNITYSDK_OFFSET(0x1E94F200)
#define NBIBOKEFKIH_POKICHGJLJA_OFFSET UNITYSDK_OFFSET(0x1E94F710)
#define NBIBOKEFKIH_IAKLKAFFNBC_OFFSET UNITYSDK_OFFSET(0x1E94FAA0)
#define NBIBOKEFKIH_NHMGFHDBDLN_OFFSET UNITYSDK_OFFSET(0x1E94FB00)
#define NBIBOKEFKIH_NOKEHEMIDGL_OFFSET UNITYSDK_OFFSET(0x1E94FD50)
#define NBIBOKEFKIH_DDADIFMFGBA_OFFSET UNITYSDK_OFFSET(0x1E94FDD0)
#define NBIBOKEFKIH_ABGGMOBCOPF_OFFSET UNITYSDK_OFFSET(0x1E94FE50)
#define NBIBOKEFKIH_JBBJBDMMODL_OFFSET UNITYSDK_OFFSET(0x1E94FEF0)
#define NBIBOKEFKIH_MNDCJGALGCN_OFFSET UNITYSDK_OFFSET(0x1E950280)
#define NBIBOKEFKIH_KCJAHDOHDFF_OFFSET UNITYSDK_OFFSET(0x1E950760)
#define NBIBOKEFKIH_NJKPCFOCDLI_OFFSET UNITYSDK_OFFSET(0x1E9508D0)
#define NBIBOKEFKIH_BOEMEMBGLLO_OFFSET UNITYSDK_OFFSET(0x1E950560)
#define NBIBOKEFKIH_LAEJDKMFGJJ_OFFSET UNITYSDK_OFFSET(0x1E950970)
#define NBIBOKEFKIH_MINLEAAIEPC_OFFSET UNITYSDK_OFFSET(0x1E950B90)
#define NBIBOKEFKIH_OKNFFOLGNKJ_OFFSET UNITYSDK_OFFSET(0x1E950BE0)
#define NBIBOKEFKIH_PGCGDKIDLED_OFFSET UNITYSDK_OFFSET(0x1E950C30)
#define NBIBOKEFKIH_EJGFBHEHDBK_OFFSET UNITYSDK_OFFSET(0x1E950C90)
#define NBIBOKEFKIH_KFOCEOKIJFC_OFFSET UNITYSDK_OFFSET(0x1E950DD0)
#define NBIBOKEFKIH_DEPECPCJCKA_OFFSET UNITYSDK_OFFSET(0x1E94FF60)
#define NBIBOKEFKIH_CMNGIBCAEGA_OFFSET UNITYSDK_OFFSET(0x1E94FA40)
#define NBIBOKEFKIH_ECHADDFICPO_OFFSET UNITYSDK_OFFSET(0x1E950EF0)
#define NBIBOKEFKIH_KEOIKHKHGII_OFFSET UNITYSDK_OFFSET(0x1E9515B0)
#define NBIBOKEFKIH_DPKCLLOGKPK_OFFSET UNITYSDK_OFFSET(0x1E951870)
#define NBIBOKEFKIH_DPHDGMCEDLK_OFFSET UNITYSDK_OFFSET(0x1E951BD0)
#define NBIBOKEFKIH_DIIJKKDCECD_OFFSET UNITYSDK_OFFSET(0x1E951CE0)
#define NBIBOKEFKIH_LJHMPIKLGAF_OFFSET UNITYSDK_OFFSET(0x1E951FB0)
#define NBIBOKEFKIH_GET_ATTACKER_OFFSET UNITYSDK_OFFSET(0x1E952020)
#define NBIBOKEFKIH_SET_ATTACKER_OFFSET UNITYSDK_OFFSET(0x1E952030)
#define NBIBOKEFKIH_GET_DEFENDER_OFFSET UNITYSDK_OFFSET(0x1E952040)
#define NBIBOKEFKIH_SET_DEFENDER_OFFSET UNITYSDK_OFFSET(0x1E952050)
#define NBIBOKEFKIH_GET_ISATTACKER_OFFSET UNITYSDK_OFFSET(0x1E952060)
#define NBIBOKEFKIH_SET_ISATTACKER_OFFSET UNITYSDK_OFFSET(0x1E952070)
#define NBIBOKEFKIH_GET_ISDAMAGEMAKER_OFFSET UNITYSDK_OFFSET(0x1E952080)
#define NBIBOKEFKIH_SET_ISDAMAGEMAKER_OFFSET UNITYSDK_OFFSET(0x1E952090)
#define NBIBOKEFKIH_GET_LASTMAKEDAMAGE_OFFSET UNITYSDK_OFFSET(0x1E9520A0)
#define NBIBOKEFKIH_SET_LASTMAKEDAMAGE_OFFSET UNITYSDK_OFFSET(0x1E9520B0)
#define NBIBOKEFKIH_GET_LAUNCHVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E9520C0)
#define NBIBOKEFKIH_SET_LAUNCHVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E9520D0)
#define NBIBOKEFKIH_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E9520E0)
#define NBIBOKEFKIH_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E9520F0)
#define NBIBOKEFKIH_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0x1E952100)
#define NBIBOKEFKIH_SET_ISDEAD_OFFSET UNITYSDK_OFFSET(0x1E952110)
#define NBIBOKEFKIH_GET_ISREALDEAD_OFFSET UNITYSDK_OFFSET(0x1E952120)
#define NBIBOKEFKIH_SET_ISREALDEAD_OFFSET UNITYSDK_OFFSET(0x1E952130)
#define NBIBOKEFKIH_GET_ONFIELD_OFFSET UNITYSDK_OFFSET(0x1E952140)
#define NBIBOKEFKIH_SET_ONFIELD_OFFSET UNITYSDK_OFFSET(0x1E952150)
#define NBIBOKEFKIH_GET_WAITONFIELD_OFFSET UNITYSDK_OFFSET(0x1E952160)
#define NBIBOKEFKIH_SET_WAITONFIELD_OFFSET UNITYSDK_OFFSET(0x1E952170)
#define NBIBOKEFKIH_GET_HP_OFFSET UNITYSDK_OFFSET(0x1E952180)
#define NBIBOKEFKIH_SET_HP_OFFSET UNITYSDK_OFFSET(0x1E952190)
#define NBIBOKEFKIH_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0x1E9521A0)
#define NBIBOKEFKIH_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0x1E9521B0)
#define NBIBOKEFKIH_GET_WHITEATTACK_OFFSET UNITYSDK_OFFSET(0x1E9521C0)
#define NBIBOKEFKIH_SET_WHITEATTACK_OFFSET UNITYSDK_OFFSET(0x1E9521D0)
#define NBIBOKEFKIH_GET_ATTACK_OFFSET UNITYSDK_OFFSET(0x1E9521E0)
#define NBIBOKEFKIH_SET_ATTACK_OFFSET UNITYSDK_OFFSET(0x1E9521F0)
#define NBIBOKEFKIH_GET_BASEDAMAGEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952200)
#define NBIBOKEFKIH_SET_BASEDAMAGEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952210)
#define NBIBOKEFKIH_GET_DAMAGEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952220)
#define NBIBOKEFKIH_SET_DAMAGEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952230)
#define NBIBOKEFKIH_GET_SPINEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952240)
#define NBIBOKEFKIH_SET_SPINEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952250)
#define NBIBOKEFKIH_GET_ACTIONATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952260)
#define NBIBOKEFKIH_SET_ACTIONATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952270)
#define NBIBOKEFKIH_GET_BASEATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952280)
#define NBIBOKEFKIH_SET_BASEATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952290)
#define NBIBOKEFKIH_GET_ATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522A0)
#define NBIBOKEFKIH_SET_ATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522B0)
#define NBIBOKEFKIH_GET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522C0)
#define NBIBOKEFKIH_SET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522D0)
#define NBIBOKEFKIH_GET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522E0)
#define NBIBOKEFKIH_SET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522F0)
#define NBIBOKEFKIH_GET_IMMUNEATTACKBACK_OFFSET UNITYSDK_OFFSET(0x1E952300)
#define NBIBOKEFKIH_SET_IMMUNEATTACKBACK_OFFSET UNITYSDK_OFFSET(0x1E952310)
#define NBIBOKEFKIH_GET_IMMUNEDAMAGE_OFFSET UNITYSDK_OFFSET(0x1E952320)
#define NBIBOKEFKIH_SET_IMMUNEDAMAGE_OFFSET UNITYSDK_OFFSET(0x1E952330)
#define NBIBOKEFKIH_GET_CRITICALRATE_OFFSET UNITYSDK_OFFSET(0x1E952340)
#define NBIBOKEFKIH_SET_CRITICALRATE_OFFSET UNITYSDK_OFFSET(0x1E952350)
#define NBIBOKEFKIH_GET_CRITICALFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952360)
#define NBIBOKEFKIH_SET_CRITICALFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952370)
#define NBIBOKEFKIH_GET_HASSHIELD_OFFSET UNITYSDK_OFFSET(0x1E952380)
#define NBIBOKEFKIH_SET_HASSHIELD_OFFSET UNITYSDK_OFFSET(0x1E952390)
#define NBIBOKEFKIH_GET_HASIMMUNESHIELD_OFFSET UNITYSDK_OFFSET(0x1E9523A0)
#define NBIBOKEFKIH_SET_HASIMMUNESHIELD_OFFSET UNITYSDK_OFFSET(0x1E9523B0)
#define NBIBOKEFKIH_NBFELBKOOCN_OFFSET UNITYSDK_OFFSET(0x1E9523C0)
#define NBIBOKEFKIH_COPDEMMPDKG_OFFSET UNITYSDK_OFFSET(0x1E952480)
#define NBIBOKEFKIH_AOCKFBJLPMI_OFFSET UNITYSDK_OFFSET(0x1E952500)
#define NBIBOKEFKIH_OKCOJOFCBFA_OFFSET UNITYSDK_OFFSET(0x1E952550)
#define NBIBOKEFKIH_ACOIEHKMKCC_OFFSET UNITYSDK_OFFSET(0x1E9525A0)
#define NBIBOKEFKIH_HKHICEIPEEL_OFFSET UNITYSDK_OFFSET(0x1E9525F0)
#define NBIBOKEFKIH_FOHJKMFFCHM_OFFSET UNITYSDK_OFFSET(0x1E9527E0)
#define NBIBOKEFKIH_DPLFACBGKIB_OFFSET UNITYSDK_OFFSET(0x1E953020)
#define NBIBOKEFKIH_GDPCOCEOBBP_OFFSET UNITYSDK_OFFSET(0x1E9536B0)
#define NBIBOKEFKIH_AAABMEJNIEE_OFFSET UNITYSDK_OFFSET(0x1E953A70)
#define NBIBOKEFKIH_IOMDBOGAMBN_OFFSET UNITYSDK_OFFSET(0x1E953AC0)
#define NBIBOKEFKIH_HJHDOBENHLM_OFFSET UNITYSDK_OFFSET(0x1E953B50)
#define NBIBOKEFKIH_DBBHPHFHCME_OFFSET UNITYSDK_OFFSET(0x1E953BE0)
#define NBIBOKEFKIH_MKJFPJCCLKE_OFFSET UNITYSDK_OFFSET(0x1E953EB0)
#define NBIBOKEFKIH_IOKDMGGLMEP_OFFSET UNITYSDK_OFFSET(0x1E953FD0)
#define NBIBOKEFKIH_COGELOCEBIN_OFFSET UNITYSDK_OFFSET(0x1E9541F0)
#define NBIBOKEFKIH_IBIOPOKGBFB_OFFSET UNITYSDK_OFFSET(0x1E9547B0)
#define NBIBOKEFKIH_DDLAAHMEFAI_OFFSET UNITYSDK_OFFSET(0x1E9547F0)
#define NBIBOKEFKIH_FOKHLHPADMC_OFFSET UNITYSDK_OFFSET(0x1E954920)
#define NBIBOKEFKIH_OFOFICGMGJF_OFFSET UNITYSDK_OFFSET(0x1E954AC0)
#define NBIBOKEFKIH_CPFLDOFIHAL_OFFSET UNITYSDK_OFFSET(0x1E9545C0)
#define NBIBOKEFKIH_JJELIOEPIHG_OFFSET UNITYSDK_OFFSET(0x1E954C40)
#define NBIBOKEFKIH_ACDIIFBMMBD_OFFSET UNITYSDK_OFFSET(0x1E953740)
#define NBIBOKEFKIH_KAGDEFKDENG_OFFSET UNITYSDK_OFFSET(0x1E954DF0)
#define NBIBOKEFKIH_BPADPNEBHIE_OFFSET UNITYSDK_OFFSET(0x1E954FC0)
#define NBIBOKEFKIH_GICKFEFIHJK_OFFSET UNITYSDK_OFFSET(0x1E9552F0)
#define NBIBOKEFKIH_MGIPKHHDFMJ_OFFSET UNITYSDK_OFFSET(0x1E955850)
#define NBIBOKEFKIH_ILKPCONCNIG_OFFSET UNITYSDK_OFFSET(0x1E955C10)
#define NBIBOKEFKIH_DMMILDBCHHD_OFFSET UNITYSDK_OFFSET(0x1E955E30)
#define NBIBOKEFKIH_PAECBMBALEP_OFFSET UNITYSDK_OFFSET(0x1E955F90)
#define NBIBOKEFKIH_ICFOECHKEEG_OFFSET UNITYSDK_OFFSET(0x1E9560F0)
#define NBIBOKEFKIH_GOLMAPJDLBD_OFFSET UNITYSDK_OFFSET(0x1E94FB60)
#define NBIBOKEFKIH_HINOFPAJGGN_OFFSET UNITYSDK_OFFSET(0x1E956250)
#define NBIBOKEFKIH_NEDMEFNNENN_OFFSET UNITYSDK_OFFSET(0x1E9562D0)
#define NBIBOKEFKIH_ANFKOFPIJBF_OFFSET UNITYSDK_OFFSET(0x1E956410)
#define NBIBOKEFKIH_KEACICAMLJM_OFFSET UNITYSDK_OFFSET(0x1E9566C0)
#define NBIBOKEFKIH_LKLEMIEDPKE_OFFSET UNITYSDK_OFFSET(0x1E956C70)
#define NBIBOKEFKIH_GET_AISTRATEGYID_OFFSET UNITYSDK_OFFSET(0x1E956D30)
#define NBIBOKEFKIH_SET_AISTRATEGYID_OFFSET UNITYSDK_OFFSET(0x1E956D40)
#define NBIBOKEFKIH_GET_LEVELUPPRIORITY_OFFSET UNITYSDK_OFFSET(0x1E956D50)
#define NBIBOKEFKIH_SET_LEVELUPPRIORITY_OFFSET UNITYSDK_OFFSET(0x1E956D60)
#define NBIBOKEFKIH_GET_ACTIONPRIORITY_OFFSET UNITYSDK_OFFSET(0x1E956D70)
#define NBIBOKEFKIH_SET_ACTIONPRIORITY_OFFSET UNITYSDK_OFFSET(0x1E956D80)
#define NBIBOKEFKIH_JLNKLBPKDPB_OFFSET UNITYSDK_OFFSET(0x1E956D90)
#define NBIBOKEFKIH_CJKNKDBALDK_OFFSET UNITYSDK_OFFSET(0x1E956E50)
#define NBIBOKEFKIH_PLPHIIMLNLD_OFFSET UNITYSDK_OFFSET(0x1E956ED0)
#define NBIBOKEFKIH_MIKJEGODBLA_OFFSET UNITYSDK_OFFSET(0x1E956F50)
#define NBIBOKEFKIH_BJALMGHBFBB_OFFSET UNITYSDK_OFFSET(0x1E956FD0)
#define NBIBOKEFKIH_HIFLPPBFLBN_OFFSET UNITYSDK_OFFSET(0x1E957050)
#define NBIBOKEFKIH_NDBCLOOJBKC_OFFSET UNITYSDK_OFFSET(0x1E9570D0)
#define NBIBOKEFKIH_PKNCAEOLICH_OFFSET UNITYSDK_OFFSET(0x1E957140)
#define NBIBOKEFKIH_PFEMMKDADIN_OFFSET UNITYSDK_OFFSET(0x1E9571C0)
#define NBIBOKEFKIH_GALFCDCBKLG_OFFSET UNITYSDK_OFFSET(0x1E957230)
#define NBIBOKEFKIH_JGDNDNGNEMC_OFFSET UNITYSDK_OFFSET(0x1E9573B0)
#define NBIBOKEFKIH_IICLMKCAEBH_OFFSET UNITYSDK_OFFSET(0x1E957450)
#define NBIBOKEFKIH_IHNMMLPAHMB_OFFSET UNITYSDK_OFFSET(0x1E9575A0)

namespace offsets {
struct NBIBOKEFKIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44721u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFKFBLIBKG = 0x10u;
    static constexpr ::std::size_t kField_MMHNHOHIODC = 0x18u;
    static constexpr ::std::size_t kField_m_Defender_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Instance_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_LHFLHJADJCH = 0x30u;
    static constexpr ::std::size_t kField_LNMLGFLELAE = 0x38u;
    static constexpr ::std::size_t kField_m_Team_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_JIILNFBDFDK = 0x48u;
    static constexpr ::std::size_t kField_BCEFDINCEMD = 0x50u;
    static constexpr ::std::size_t kField_GCIHCJPLLIN = 0x58u;
    static constexpr ::std::size_t kField_m_Attacker_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_CFGEEIGDHLH = 0x68u;
    static constexpr ::std::size_t kField_JJBMDMBJPDH = 0x70u;
    static constexpr ::std::size_t kField_MDKFLGDEJCN = 0x74u;
    static constexpr ::std::size_t kField_PDEMOPHANLA = 0x78u;
    static constexpr ::std::size_t kField_GKKIPIMCBAD = 0x7Cu;
    static constexpr ::std::size_t kField_m_LastMakeDamage_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_SubSealId_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_NHDFLELAOLM = 0x88u;
    static constexpr ::std::size_t kField_HODNPDPDFDO = 0x8Cu;
    static constexpr ::std::size_t kField_m_Attack_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_SpineFactor_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_Feature_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_JGAEMBFOOJO = 0x9Cu;
    static constexpr ::std::size_t kField_m_Hp_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_LCAGMAJBMHF = 0xA4u;
    static constexpr ::std::size_t kField_m_Radius_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_EOBEBJDJEBJ = 0xACu;
    static constexpr ::std::size_t kField_m_ImmuneDamage_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_IsDamageMaker_k_u_BackingField = 0xB1u;
    static constexpr ::std::size_t kField_FBFMAMCDIOI = 0xB2u;
    static constexpr ::std::size_t kField_OBKJNIFAFJK = 0xB3u;
    static constexpr ::std::size_t kField_PGFBFDJIDLM = 0xB4u;
    static constexpr ::std::size_t kField_BALKKBGOKMJ = 0xB8u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_FKLOIKNNNNM = 0xC0u;
    static constexpr ::std::size_t kField_HIAABIICDNJ = 0xC4u;
    static constexpr ::std::size_t kField_m_IsTeamA_k_u_BackingField = 0xC5u;
    static constexpr ::std::size_t kField_m_ImmuneAttackBack_k_u_BackingField = 0xC6u;
    static constexpr ::std::size_t kField_AEGFKBDCHDH = 0xC7u;
    static constexpr ::std::size_t kField_HJEPLCAOMKL = 0xC8u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_GNAFGGAAKDF = 0xD0u;
    static constexpr ::std::size_t kField_m_ActionPriority_k_u_BackingField = 0xD4u;
    static constexpr ::std::size_t kField_m_BaseAttackFactor_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_EDGNGCFCNID = 0xDCu;
    static constexpr ::std::size_t kField_m_ChromaId_k_u_BackingField = 0xE4u;
    static constexpr ::std::size_t kField_m_InitPosition_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_Shape_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_EHHEJCLMFPD = 0xF4u;
    static constexpr ::std::size_t kField_m_AttackFactor_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_CriticalRate_k_u_BackingField = 0xFCu;
    static constexpr ::std::size_t kField_LPEKDDPLGAB = 0x100u;
    static constexpr ::std::size_t kField_NBLFAKIGNFN = 0x104u;
    static constexpr ::std::size_t kField_FCNGODBIBNC = 0x108u;
    static constexpr ::std::size_t kField_PGBAAEBGHCN = 0x10Cu;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_m_InitForward_k_u_BackingField = 0x114u;
    static constexpr ::std::size_t kField_m_SealId_k_u_BackingField = 0x11Cu;
    static constexpr ::std::size_t kField_m_AllyCollisionImpulseFactor_k_u_BackingField = 0x120u;
    static constexpr ::std::size_t kField_m_LaunchVelocity_k_u_BackingField = 0x124u;
    static constexpr ::std::size_t kField_LDBMDDKCNAJ = 0x12Cu;
    static constexpr ::std::size_t kField_GGADMHMOGMI = 0x130u;
    static constexpr ::std::size_t kField_MPFODHPHDAK = 0x134u;
    static constexpr ::std::size_t kField_m_ActionAttackFactor_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField_m_CriticalFactor_k_u_BackingField = 0x13Cu;
    static constexpr ::std::size_t kField_EDMKJDNECNE = 0x140u;
    static constexpr ::std::size_t kField_m_BaseDamageFactor_k_u_BackingField = 0x144u;
    static constexpr ::std::size_t kField_m_IsAttacker_k_u_BackingField = 0x148u;
    static constexpr ::std::size_t kField_MKAKPEAHBDH = 0x149u;
    static constexpr ::std::size_t kField_m_IsRealDead_k_u_BackingField = 0x14Au;
    static constexpr ::std::size_t kField_m_IsDead_k_u_BackingField = 0x14Bu;
    static constexpr ::std::size_t kField_KOJHGKLDGKB = 0x14Cu;
    static constexpr ::std::size_t kField_FNCNIJOMLJD = 0x150u;
    static constexpr ::std::size_t kField_OEGILHECMHI = 0x154u;
    static constexpr ::std::size_t kField_m_HasImmuneShield_k_u_BackingField = 0x158u;
    static constexpr ::std::size_t kField_m_OnField_k_u_BackingField = 0x159u;
    static constexpr ::std::size_t kField_m_HasShield_k_u_BackingField = 0x15Au;
    static constexpr ::std::size_t kField_m_WaitOnField_k_u_BackingField = 0x15Bu;
    static constexpr ::std::size_t kField_HOOPIIAFPMJ = 0x15Cu;
    static constexpr ::std::size_t kField_ALMOJACJHFH = 0x160u;
    static constexpr ::std::size_t kField_OPDGFFEPEHG = 0x164u;
    static constexpr ::std::size_t kField_m_MaxHp_k_u_BackingField = 0x168u;
    static constexpr ::std::size_t kField_KAANGICPCFJ = 0x16Cu;
    static constexpr ::std::size_t kField_m_EnemyCollisionImpulseFactor_k_u_BackingField = 0x170u;
    static constexpr ::std::size_t kField_NKKFGAPJCIJ = 0x174u;
    static constexpr ::std::size_t kField_CHHDAKCOACO = 0x178u;
    static constexpr ::std::size_t kField_NNFJPKPBAHO = 0x17Cu;
    static constexpr ::std::size_t kField_NCIIBAGFPAN = 0x180u;
    static constexpr ::std::size_t kField_m_LevelUpPriority_k_u_BackingField = 0x184u;
    static constexpr ::std::size_t kField_m_DamageFactor_k_u_BackingField = 0x188u;
    static constexpr ::std::size_t kField_BKPBGNPDICC = 0x18Cu;
    static constexpr ::std::size_t kField_m_WhiteAttack_k_u_BackingField = 0x190u;
    static constexpr ::std::size_t kField_PGDKIGEIBAA = 0x194u;
    static constexpr ::std::size_t kField_OLOIDCBDNFF = 0x198u;
    static constexpr ::std::size_t kField_m_AIStrategyId_k_u_BackingField = 0x19Cu;
    static constexpr ::std::size_t kField_KDMPKIPAIDJ = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E948EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E9494E0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E9496E0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E949920u;
    static constexpr ::std::uintptr_t kRva_AGIBIFOOFMB = 0x1E949B50u;
    static constexpr ::std::uintptr_t kRva_EALPDOMAKEO = 0x1E9493C0u;
    static constexpr ::std::uintptr_t kRva_NELLAEEMILM = 0x1E949EF0u;
    static constexpr ::std::uintptr_t kRva_HJLJHLHOOOO = 0x1E949F50u;
    static constexpr ::std::uintptr_t kRva_HJLJHLHOOOO_2 = 0x1E94A050u;
    static constexpr ::std::uintptr_t kRva_HJLJHLHOOOO_3 = 0x1E94A1A0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1E94A280u;
    static constexpr ::std::uintptr_t kRva_set_Id = 0x1E94A290u;
    static constexpr ::std::uintptr_t kRva_get_SealId = 0x1E94A2A0u;
    static constexpr ::std::uintptr_t kRva_set_SealId = 0x1E94A2B0u;
    static constexpr ::std::uintptr_t kRva_get_ChromaId = 0x1E94A2C0u;
    static constexpr ::std::uintptr_t kRva_set_ChromaId = 0x1E94A2D0u;
    static constexpr ::std::uintptr_t kRva_get_SubSealId = 0x1E94A2E0u;
    static constexpr ::std::uintptr_t kRva_set_SubSealId = 0x1E94A2F0u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0x1E94A300u;
    static constexpr ::std::uintptr_t kRva_set_Team = 0x1E94A310u;
    static constexpr ::std::uintptr_t kRva_get_IsTeamA = 0x1E94A320u;
    static constexpr ::std::uintptr_t kRva_set_IsTeamA = 0x1E94A330u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1E94A340u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x1E94A350u;
    static constexpr ::std::uintptr_t kRva_get_Feature = 0x1E94A360u;
    static constexpr ::std::uintptr_t kRva_set_Feature = 0x1E94A370u;
    static constexpr ::std::uintptr_t kRva_get_Shape = 0x1E94A380u;
    static constexpr ::std::uintptr_t kRva_set_Shape = 0x1E94A390u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0x1E94A3A0u;
    static constexpr ::std::uintptr_t kRva_set_Radius = 0x1E94A3B0u;
    static constexpr ::std::uintptr_t kRva_get_InitPosition = 0x1E94A3C0u;
    static constexpr ::std::uintptr_t kRva_set_InitPosition = 0x1E94A3D0u;
    static constexpr ::std::uintptr_t kRva_get_InitForward = 0x1E94A3E0u;
    static constexpr ::std::uintptr_t kRva_set_InitForward = 0x1E94A3F0u;
    static constexpr ::std::uintptr_t kRva_OEGGCNKNCDJ = 0x1E94A400u;
    static constexpr ::std::uintptr_t kRva_OLDGMPCLDJD = 0x1E94A420u;
    static constexpr ::std::uintptr_t kRva_DFNEFIFNDOE = 0x1E94A4E0u;
    static constexpr ::std::uintptr_t kRva_COFECKNHBJH = 0x1E94A500u;
    static constexpr ::std::uintptr_t kRva_FMOLJEMMNFF = 0x1E94A570u;
    static constexpr ::std::uintptr_t kRva_BMPOEDJFHKO = 0x1E94A590u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1E94A5A0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1E94A5B0u;
    static constexpr ::std::uintptr_t kRva_LMIEABFHDDO = 0x1E94A5C0u;
    static constexpr ::std::uintptr_t kRva_KIICBOFJBGJ = 0x1E94A740u;
    static constexpr ::std::uintptr_t kRva_MCNBCHKJKDP = 0x1E94A910u;
    static constexpr ::std::uintptr_t kRva_PPAIJKBBJJE = 0x1E94AAD0u;
    static constexpr ::std::uintptr_t kRva_AAKDGCAPKKB = 0x1E94AC90u;
    static constexpr ::std::uintptr_t kRva_INBGFEJJNHH = 0x1E94AE50u;
    static constexpr ::std::uintptr_t kRva_ENLJFEPPIGH = 0x1E94B010u;
    static constexpr ::std::uintptr_t kRva_MDGNOFJBPDA = 0x1E94B180u;
    static constexpr ::std::uintptr_t kRva_KJIPDNHFBGL = 0x1E94B2F0u;
    static constexpr ::std::uintptr_t kRva_CGNGEEKGJEB = 0x1E94B6B0u;
    static constexpr ::std::uintptr_t kRva_MBBAKKMHFAN = 0x1E94B820u;
    static constexpr ::std::uintptr_t kRva_IBIFHIAPPFG = 0x1E94B9F0u;
    static constexpr ::std::uintptr_t kRva_NIEJLOICAEC = 0x1E94BC10u;
    static constexpr ::std::uintptr_t kRva_LDFGCOIOKLD = 0x1E94C030u;
    static constexpr ::std::uintptr_t kRva_MODBPEPAGBO = 0x1E94C580u;
    static constexpr ::std::uintptr_t kRva_HLFAPFCOBGJ = 0x1E94C740u;
    static constexpr ::std::uintptr_t kRva_OPDBOINFMCA = 0x1E94C8B0u;
    static constexpr ::std::uintptr_t kRva_OIFAPNBDGLA = 0x1E94C3C0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1E94CA20u;
    static constexpr ::std::uintptr_t kRva_IFLBAAABKAI = 0x1E94CBC0u;
    static constexpr ::std::uintptr_t kRva_EGELKAMKMOK = 0x1E94E4A0u;
    static constexpr ::std::uintptr_t kRva_DPICNGBHFAC = 0x1E94E610u;
    static constexpr ::std::uintptr_t kRva_IDJPAAKFCKI = 0x1E94EAB0u;
    static constexpr ::std::uintptr_t kRva_IFOOEPKGGAG = 0x1E94EC40u;
    static constexpr ::std::uintptr_t kRva_CMPNCFCJCNE = 0x1E94F200u;
    static constexpr ::std::uintptr_t kRva_POKICHGJLJA = 0x1E94F710u;
    static constexpr ::std::uintptr_t kRva_IAKLKAFFNBC = 0x1E94FAA0u;
    static constexpr ::std::uintptr_t kRva_NHMGFHDBDLN = 0x1E94FB00u;
    static constexpr ::std::uintptr_t kRva_NOKEHEMIDGL = 0x1E94FD50u;
    static constexpr ::std::uintptr_t kRva_DDADIFMFGBA = 0x1E94FDD0u;
    static constexpr ::std::uintptr_t kRva_ABGGMOBCOPF = 0x1E94FE50u;
    static constexpr ::std::uintptr_t kRva_JBBJBDMMODL = 0x1E94FEF0u;
    static constexpr ::std::uintptr_t kRva_MNDCJGALGCN = 0x1E950280u;
    static constexpr ::std::uintptr_t kRva_KCJAHDOHDFF = 0x1E950760u;
    static constexpr ::std::uintptr_t kRva_NJKPCFOCDLI = 0x1E9508D0u;
    static constexpr ::std::uintptr_t kRva_BOEMEMBGLLO = 0x1E950560u;
    static constexpr ::std::uintptr_t kRva_LAEJDKMFGJJ = 0x1E950970u;
    static constexpr ::std::uintptr_t kRva_MINLEAAIEPC = 0x1E950B90u;
    static constexpr ::std::uintptr_t kRva_OKNFFOLGNKJ = 0x1E950BE0u;
    static constexpr ::std::uintptr_t kRva_PGCGDKIDLED = 0x1E950C30u;
    static constexpr ::std::uintptr_t kRva_EJGFBHEHDBK = 0x1E950C90u;
    static constexpr ::std::uintptr_t kRva_KFOCEOKIJFC = 0x1E950DD0u;
    static constexpr ::std::uintptr_t kRva_DEPECPCJCKA = 0x1E94FF60u;
    static constexpr ::std::uintptr_t kRva_CMNGIBCAEGA = 0x1E94FA40u;
    static constexpr ::std::uintptr_t kRva_ECHADDFICPO = 0x1E950EF0u;
    static constexpr ::std::uintptr_t kRva_KEOIKHKHGII = 0x1E9515B0u;
    static constexpr ::std::uintptr_t kRva_DPKCLLOGKPK = 0x1E951870u;
    static constexpr ::std::uintptr_t kRva_DPHDGMCEDLK = 0x1E951BD0u;
    static constexpr ::std::uintptr_t kRva_DIIJKKDCECD = 0x1E951CE0u;
    static constexpr ::std::uintptr_t kRva_LJHMPIKLGAF = 0x1E951FB0u;
    static constexpr ::std::uintptr_t kRva_get_Attacker = 0x1E952020u;
    static constexpr ::std::uintptr_t kRva_set_Attacker = 0x1E952030u;
    static constexpr ::std::uintptr_t kRva_get_Defender = 0x1E952040u;
    static constexpr ::std::uintptr_t kRva_set_Defender = 0x1E952050u;
    static constexpr ::std::uintptr_t kRva_get_IsAttacker = 0x1E952060u;
    static constexpr ::std::uintptr_t kRva_set_IsAttacker = 0x1E952070u;
    static constexpr ::std::uintptr_t kRva_get_IsDamageMaker = 0x1E952080u;
    static constexpr ::std::uintptr_t kRva_set_IsDamageMaker = 0x1E952090u;
    static constexpr ::std::uintptr_t kRva_get_LastMakeDamage = 0x1E9520A0u;
    static constexpr ::std::uintptr_t kRva_set_LastMakeDamage = 0x1E9520B0u;
    static constexpr ::std::uintptr_t kRva_get_LaunchVelocity = 0x1E9520C0u;
    static constexpr ::std::uintptr_t kRva_set_LaunchVelocity = 0x1E9520D0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1E9520E0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x1E9520F0u;
    static constexpr ::std::uintptr_t kRva_get_IsDead = 0x1E952100u;
    static constexpr ::std::uintptr_t kRva_set_IsDead = 0x1E952110u;
    static constexpr ::std::uintptr_t kRva_get_IsRealDead = 0x1E952120u;
    static constexpr ::std::uintptr_t kRva_set_IsRealDead = 0x1E952130u;
    static constexpr ::std::uintptr_t kRva_get_OnField = 0x1E952140u;
    static constexpr ::std::uintptr_t kRva_set_OnField = 0x1E952150u;
    static constexpr ::std::uintptr_t kRva_get_WaitOnField = 0x1E952160u;
    static constexpr ::std::uintptr_t kRva_set_WaitOnField = 0x1E952170u;
    static constexpr ::std::uintptr_t kRva_get_Hp = 0x1E952180u;
    static constexpr ::std::uintptr_t kRva_set_Hp = 0x1E952190u;
    static constexpr ::std::uintptr_t kRva_get_MaxHp = 0x1E9521A0u;
    static constexpr ::std::uintptr_t kRva_set_MaxHp = 0x1E9521B0u;
    static constexpr ::std::uintptr_t kRva_get_WhiteAttack = 0x1E9521C0u;
    static constexpr ::std::uintptr_t kRva_set_WhiteAttack = 0x1E9521D0u;
    static constexpr ::std::uintptr_t kRva_get_Attack = 0x1E9521E0u;
    static constexpr ::std::uintptr_t kRva_set_Attack = 0x1E9521F0u;
    static constexpr ::std::uintptr_t kRva_get_BaseDamageFactor = 0x1E952200u;
    static constexpr ::std::uintptr_t kRva_set_BaseDamageFactor = 0x1E952210u;
    static constexpr ::std::uintptr_t kRva_get_DamageFactor = 0x1E952220u;
    static constexpr ::std::uintptr_t kRva_set_DamageFactor = 0x1E952230u;
    static constexpr ::std::uintptr_t kRva_get_SpineFactor = 0x1E952240u;
    static constexpr ::std::uintptr_t kRva_set_SpineFactor = 0x1E952250u;
    static constexpr ::std::uintptr_t kRva_get_ActionAttackFactor = 0x1E952260u;
    static constexpr ::std::uintptr_t kRva_set_ActionAttackFactor = 0x1E952270u;
    static constexpr ::std::uintptr_t kRva_get_BaseAttackFactor = 0x1E952280u;
    static constexpr ::std::uintptr_t kRva_set_BaseAttackFactor = 0x1E952290u;
    static constexpr ::std::uintptr_t kRva_get_AttackFactor = 0x1E9522A0u;
    static constexpr ::std::uintptr_t kRva_set_AttackFactor = 0x1E9522B0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyCollisionImpulseFactor = 0x1E9522C0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyCollisionImpulseFactor = 0x1E9522D0u;
    static constexpr ::std::uintptr_t kRva_get_AllyCollisionImpulseFactor = 0x1E9522E0u;
    static constexpr ::std::uintptr_t kRva_set_AllyCollisionImpulseFactor = 0x1E9522F0u;
    static constexpr ::std::uintptr_t kRva_get_ImmuneAttackBack = 0x1E952300u;
    static constexpr ::std::uintptr_t kRva_set_ImmuneAttackBack = 0x1E952310u;
    static constexpr ::std::uintptr_t kRva_get_ImmuneDamage = 0x1E952320u;
    static constexpr ::std::uintptr_t kRva_set_ImmuneDamage = 0x1E952330u;
    static constexpr ::std::uintptr_t kRva_get_CriticalRate = 0x1E952340u;
    static constexpr ::std::uintptr_t kRva_set_CriticalRate = 0x1E952350u;
    static constexpr ::std::uintptr_t kRva_get_CriticalFactor = 0x1E952360u;
    static constexpr ::std::uintptr_t kRva_set_CriticalFactor = 0x1E952370u;
    static constexpr ::std::uintptr_t kRva_get_HasShield = 0x1E952380u;
    static constexpr ::std::uintptr_t kRva_set_HasShield = 0x1E952390u;
    static constexpr ::std::uintptr_t kRva_get_HasImmuneShield = 0x1E9523A0u;
    static constexpr ::std::uintptr_t kRva_set_HasImmuneShield = 0x1E9523B0u;
    static constexpr ::std::uintptr_t kRva_NBFELBKOOCN = 0x1E9523C0u;
    static constexpr ::std::uintptr_t kRva_COPDEMMPDKG = 0x1E952480u;
    static constexpr ::std::uintptr_t kRva_AOCKFBJLPMI = 0x1E952500u;
    static constexpr ::std::uintptr_t kRva_OKCOJOFCBFA = 0x1E952550u;
    static constexpr ::std::uintptr_t kRva_ACOIEHKMKCC = 0x1E9525A0u;
    static constexpr ::std::uintptr_t kRva_HKHICEIPEEL = 0x1E9525F0u;
    static constexpr ::std::uintptr_t kRva_FOHJKMFFCHM = 0x1E9527E0u;
    static constexpr ::std::uintptr_t kRva_DPLFACBGKIB = 0x1E953020u;
    static constexpr ::std::uintptr_t kRva_GDPCOCEOBBP = 0x1E9536B0u;
    static constexpr ::std::uintptr_t kRva_AAABMEJNIEE = 0x1E953A70u;
    static constexpr ::std::uintptr_t kRva_IOMDBOGAMBN = 0x1E953AC0u;
    static constexpr ::std::uintptr_t kRva_HJHDOBENHLM = 0x1E953B50u;
    static constexpr ::std::uintptr_t kRva_DBBHPHFHCME = 0x1E953BE0u;
    static constexpr ::std::uintptr_t kRva_MKJFPJCCLKE = 0x1E953EB0u;
    static constexpr ::std::uintptr_t kRva_IOKDMGGLMEP = 0x1E953FD0u;
    static constexpr ::std::uintptr_t kRva_COGELOCEBIN = 0x1E9541F0u;
    static constexpr ::std::uintptr_t kRva_IBIOPOKGBFB = 0x1E9547B0u;
    static constexpr ::std::uintptr_t kRva_DDLAAHMEFAI = 0x1E9547F0u;
    static constexpr ::std::uintptr_t kRva_FOKHLHPADMC = 0x1E954920u;
    static constexpr ::std::uintptr_t kRva_OFOFICGMGJF = 0x1E954AC0u;
    static constexpr ::std::uintptr_t kRva_CPFLDOFIHAL = 0x1E9545C0u;
    static constexpr ::std::uintptr_t kRva_JJELIOEPIHG = 0x1E954C40u;
    static constexpr ::std::uintptr_t kRva_ACDIIFBMMBD = 0x1E953740u;
    static constexpr ::std::uintptr_t kRva_KAGDEFKDENG = 0x1E954DF0u;
    static constexpr ::std::uintptr_t kRva_BPADPNEBHIE = 0x1E954FC0u;
    static constexpr ::std::uintptr_t kRva_GICKFEFIHJK = 0x1E9552F0u;
    static constexpr ::std::uintptr_t kRva_MGIPKHHDFMJ = 0x1E955850u;
    static constexpr ::std::uintptr_t kRva_ILKPCONCNIG = 0x1E955C10u;
    static constexpr ::std::uintptr_t kRva_DMMILDBCHHD = 0x1E955E30u;
    static constexpr ::std::uintptr_t kRva_PAECBMBALEP = 0x1E955F90u;
    static constexpr ::std::uintptr_t kRva_ICFOECHKEEG = 0x1E9560F0u;
    static constexpr ::std::uintptr_t kRva_GOLMAPJDLBD = 0x1E94FB60u;
    static constexpr ::std::uintptr_t kRva_HINOFPAJGGN = 0x1E956250u;
    static constexpr ::std::uintptr_t kRva_NEDMEFNNENN = 0x1E9562D0u;
    static constexpr ::std::uintptr_t kRva_ANFKOFPIJBF = 0x1E956410u;
    static constexpr ::std::uintptr_t kRva_KEACICAMLJM = 0x1E9566C0u;
    static constexpr ::std::uintptr_t kRva_LKLEMIEDPKE = 0x1E956C70u;
    static constexpr ::std::uintptr_t kRva_get_AIStrategyId = 0x1E956D30u;
    static constexpr ::std::uintptr_t kRva_set_AIStrategyId = 0x1E956D40u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpPriority = 0x1E956D50u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpPriority = 0x1E956D60u;
    static constexpr ::std::uintptr_t kRva_get_ActionPriority = 0x1E956D70u;
    static constexpr ::std::uintptr_t kRva_set_ActionPriority = 0x1E956D80u;
    static constexpr ::std::uintptr_t kRva_JLNKLBPKDPB = 0x1E956D90u;
    static constexpr ::std::uintptr_t kRva_CJKNKDBALDK = 0x1E956E50u;
    static constexpr ::std::uintptr_t kRva_PLPHIIMLNLD = 0x1E956ED0u;
    static constexpr ::std::uintptr_t kRva_MIKJEGODBLA = 0x1E956F50u;
    static constexpr ::std::uintptr_t kRva_BJALMGHBFBB = 0x1E956FD0u;
    static constexpr ::std::uintptr_t kRva_HIFLPPBFLBN = 0x1E957050u;
    static constexpr ::std::uintptr_t kRva_NDBCLOOJBKC = 0x1E9570D0u;
    static constexpr ::std::uintptr_t kRva_PKNCAEOLICH = 0x1E957140u;
    static constexpr ::std::uintptr_t kRva_PFEMMKDADIN = 0x1E9571C0u;
    static constexpr ::std::uintptr_t kRva_GALFCDCBKLG = 0x1E957230u;
    static constexpr ::std::uintptr_t kRva_JGDNDNGNEMC = 0x1E9573B0u;
    static constexpr ::std::uintptr_t kRva_IICLMKCAEBH = 0x1E957450u;
    static constexpr ::std::uintptr_t kRva_IHNMMLPAHMB = 0x1E9575A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBIBOKEFKIH_TypeDefinitionIndex = 44721u;
#pragma pack(push, 1)
class NBIBOKEFKIH : public ::Il2CppObject {
public:
    ::MIBEBGCMPOL* PHFKFBLIBKG; // 0x10
    ::DHFLEJMNGDL* MMHNHOHIODC; // 0x18
    ::NBIBOKEFKIH* m_Defender_k_u_BackingField; // 0x20
    ::KHLDHMFKOCP* m_Instance_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* LHFLHJADJCH; // 0x30
    ::Il2CppArray<::System::UInt32>* LNMLGFLELAE; // 0x38
    ::FBDPOPBPHKP* m_Team_k_u_BackingField; // 0x40
    ::Il2CppList<::AOMMEMBHKKG*>* JIILNFBDFDK; // 0x48
    ::Il2CppList<::NDEAGEPIBKK*>* BCEFDINCEMD; // 0x50
    ::Il2CppArray<::System::UInt32>* GCIHCJPLLIN; // 0x58
    ::NBIBOKEFKIH* m_Attacker_k_u_BackingField; // 0x60
    ::Il2CppList<::System::UInt32>* CFGEEIGDHLH; // 0x68
    ::System::Int32 JJBMDMBJPDH; // 0x70
    ::System::UInt32 MDKFLGDEJCN; // 0x74
    ::System::Int32 PDEMOPHANLA; // 0x78
    ::System::Int32 GKKIPIMCBAD; // 0x7C
    ::System::Int32 m_LastMakeDamage_k_u_BackingField; // 0x80
    ::System::UInt32 m_SubSealId_k_u_BackingField; // 0x84
    ::System::Int32 NHDFLELAOLM; // 0x88
    ::System::Int32 HODNPDPDFDO; // 0x8C
    ::System::Int32 m_Attack_k_u_BackingField; // 0x90
    ::System::Single m_SpineFactor_k_u_BackingField; // 0x94
    ::RPG::GameCore::MarbleItemFeature m_Feature_k_u_BackingField; // 0x98
    ::System::Int32 JGAEMBFOOJO; // 0x9C
    ::System::Int32 m_Hp_k_u_BackingField; // 0xA0
    ::System::Single LCAGMAJBMHF; // 0xA4
    ::System::Single m_Radius_k_u_BackingField; // 0xA8
    ::System::Single EOBEBJDJEBJ; // 0xAC
    ::System::Boolean m_ImmuneDamage_k_u_BackingField; // 0xB0
    ::System::Boolean m_IsDamageMaker_k_u_BackingField; // 0xB1
    ::System::Boolean FBFMAMCDIOI; // 0xB2
    ::System::Boolean OBKJNIFAFJK; // 0xB3
    ::System::Single PGFBFDJIDLM; // 0xB4
    ::System::Int32 BALKKBGOKMJ; // 0xB8
    ::System::UInt32 m_Level_k_u_BackingField; // 0xBC
    ::System::Int32 FKLOIKNNNNM; // 0xC0
    ::System::Boolean HIAABIICDNJ; // 0xC4
    ::System::Boolean m_IsTeamA_k_u_BackingField; // 0xC5
    ::System::Boolean m_ImmuneAttackBack_k_u_BackingField; // 0xC6
    ::System::Boolean AEGFKBDCHDH; // 0xC7
    ::System::Int32 HJEPLCAOMKL; // 0xC8
    ::RPG::GameCore::MarbleItemType m_Type_k_u_BackingField; // 0xCC
    ::System::Int32 GNAFGGAAKDF; // 0xD0
    ::System::UInt32 m_ActionPriority_k_u_BackingField; // 0xD4
    ::System::Single m_BaseAttackFactor_k_u_BackingField; // 0xD8
    ::RPG::MVector2 EDGNGCFCNID; // 0xDC
    ::System::UInt32 m_ChromaId_k_u_BackingField; // 0xE4
    ::RPG::MVector2 m_InitPosition_k_u_BackingField; // 0xE8
    ::RPG::GameCore::MarbleShapeType m_Shape_k_u_BackingField; // 0xF0
    ::System::Int32 EHHEJCLMFPD; // 0xF4
    ::System::Single m_AttackFactor_k_u_BackingField; // 0xF8
    ::System::Single m_CriticalRate_k_u_BackingField; // 0xFC
    ::System::Int32 LPEKDDPLGAB; // 0x100
    ::RPG::Client::LittleGame::Marble::MarbleActionSource NBLFAKIGNFN; // 0x104
    ::System::Int32 FCNGODBIBNC; // 0x108
    ::System::UInt32 PGBAAEBGHCN; // 0x10C
    ::System::UInt32 m_Id_k_u_BackingField; // 0x110
    ::RPG::MVector2 m_InitForward_k_u_BackingField; // 0x114
    ::System::UInt32 m_SealId_k_u_BackingField; // 0x11C
    ::System::Single m_AllyCollisionImpulseFactor_k_u_BackingField; // 0x120
    ::RPG::MVector2 m_LaunchVelocity_k_u_BackingField; // 0x124
    ::System::Int32 LDBMDDKCNAJ; // 0x12C
    ::System::Int32 GGADMHMOGMI; // 0x130
    ::System::Single MPFODHPHDAK; // 0x134
    ::System::Single m_ActionAttackFactor_k_u_BackingField; // 0x138
    ::System::Single m_CriticalFactor_k_u_BackingField; // 0x13C
    ::System::Int32 EDMKJDNECNE; // 0x140
    ::System::Single m_BaseDamageFactor_k_u_BackingField; // 0x144
    ::System::Boolean m_IsAttacker_k_u_BackingField; // 0x148
    ::System::Boolean MKAKPEAHBDH; // 0x149
    ::System::Boolean m_IsRealDead_k_u_BackingField; // 0x14A
    ::System::Boolean m_IsDead_k_u_BackingField; // 0x14B
    ::System::Int32 KOJHGKLDGKB; // 0x14C
    ::System::Int32 FNCNIJOMLJD; // 0x150
    ::System::Single OEGILHECMHI; // 0x154
    ::System::Boolean m_HasImmuneShield_k_u_BackingField; // 0x158
    ::System::Boolean m_OnField_k_u_BackingField; // 0x159
    ::System::Boolean m_HasShield_k_u_BackingField; // 0x15A
    ::System::Boolean m_WaitOnField_k_u_BackingField; // 0x15B
    ::System::Single HOOPIIAFPMJ; // 0x15C
    ::System::UInt32 ALMOJACJHFH; // 0x160
    ::System::Int32 OPDGFFEPEHG; // 0x164
    ::System::Int32 m_MaxHp_k_u_BackingField; // 0x168
    ::System::Int32 KAANGICPCFJ; // 0x16C
    ::System::Single m_EnemyCollisionImpulseFactor_k_u_BackingField; // 0x170
    ::System::Int32 NKKFGAPJCIJ; // 0x174
    ::System::Int32 CHHDAKCOACO; // 0x178
    ::System::Single NNFJPKPBAHO; // 0x17C
    ::System::Int32 NCIIBAGFPAN; // 0x180
    ::System::UInt32 m_LevelUpPriority_k_u_BackingField; // 0x184
    ::System::Single m_DamageFactor_k_u_BackingField; // 0x188
    ::System::Int32 BKPBGNPDICC; // 0x18C
    ::System::Int32 m_WhiteAttack_k_u_BackingField; // 0x190
    ::System::Single PGDKIGEIBAA; // 0x194
    ::System::Int32 OLOIDCBDNFF; // 0x198
    ::System::UInt32 m_AIStrategyId_k_u_BackingField; // 0x19C
    ::System::Int32 KDMPKIPAIDJ; // 0x1A0
    ::std::uint8_t _tail_pad_0x1A4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KHLDHMFKOCP*, ::FBDPOPBPHKP*, ::System::UInt32, ::System::Boolean, ::RPG::MVector2, ::RPG::MVector2, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E948EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KHLDHMFKOCP* a1, ::FBDPOPBPHKP* a2, ::System::UInt32 a3, ::System::Boolean a4, ::RPG::MVector2 a5, ::RPG::MVector2 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHLDHMFKOCP*, ::FBDPOPBPHKP*, ::System::UInt32, ::System::Boolean, ::RPG::MVector2, ::RPG::MVector2, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KHLDHMFKOCP*, ::System::UInt32, ::RPG::MVector2, ::System::Single, ::System::UInt32, ::RPG::GameCore::MarbleItemFeature, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E9494E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KHLDHMFKOCP* a1, ::System::UInt32 a2, ::RPG::MVector2 a3, ::System::Single a4, ::System::UInt32 a5, ::RPG::GameCore::MarbleItemFeature a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHLDHMFKOCP*, ::System::UInt32, ::RPG::MVector2, ::System::Single, ::System::UInt32, ::RPG::GameCore::MarbleItemFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::KHLDHMFKOCP*, ::System::UInt32, ::RPG::MVector2, ::System::Single, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::MarbleItemFeature, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E9496E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::KHLDHMFKOCP* a1, ::System::UInt32 a2, ::RPG::MVector2 a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6, ::Il2CppArray<::System::UInt32>* a7, ::System::UInt32 a8, ::RPG::GameCore::MarbleItemFeature a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHLDHMFKOCP*, ::System::UInt32, ::RPG::MVector2, ::System::Single, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::MarbleItemFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::KHLDHMFKOCP*, ::System::UInt32, ::RPG::MVector2, ::System::Single, ::RPG::MVector2, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::MarbleItemFeature, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E949920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::KHLDHMFKOCP* a1, ::System::UInt32 a2, ::RPG::MVector2 a3, ::System::Single a4, ::RPG::MVector2 a5, ::System::Boolean a6, ::System::UInt32 a7, ::RPG::GameCore::MarbleItemFeature a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHLDHMFKOCP*, ::System::UInt32, ::RPG::MVector2, ::System::Single, ::RPG::MVector2, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::MarbleItemFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_AGIBIFOOFMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGIBIFOOFMB { static constexpr ::std::uintptr_t rva = 0x1E949B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGIBIFOOFMB"; using Fn = Fn_AGIBIFOOFMB; };
    ::System::Void AGIBIFOOFMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_AGIBIFOOFMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_AGIBIFOOFMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EALPDOMAKEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EALPDOMAKEO { static constexpr ::std::uintptr_t rva = 0x1E9493C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALPDOMAKEO"; using Fn = Fn_EALPDOMAKEO; };
    ::System::Void EALPDOMAKEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_EALPDOMAKEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_EALPDOMAKEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NELLAEEMILM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NELLAEEMILM { static constexpr ::std::uintptr_t rva = 0x1E949EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELLAEEMILM"; using Fn = Fn_NELLAEEMILM; };
    ::System::Boolean NELLAEEMILM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_NELLAEEMILM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_NELLAEEMILM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJLJHLHOOOO = ::System::Void (*)(void*, ::System::Boolean, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_HJLJHLHOOOO { static constexpr ::std::uintptr_t rva = 0x1E949F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLJHLHOOOO"; using Fn = Fn_HJLJHLHOOOO; };
    ::System::Void HJLJHLHOOOO(::System::Boolean a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_HJLJHLHOOOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_HJLJHLHOOOO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HJLJHLHOOOO_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_HJLJHLHOOOO_2 { static constexpr ::std::uintptr_t rva = 0x1E94A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLJHLHOOOO"; using Fn = Fn_HJLJHLHOOOO_2; };
    ::System::Void HJLJHLHOOOO_2(::System::Boolean a1, ::System::Single a2, ::RPG::MVector2 a3, ::RPG::MVector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_HJLJHLHOOOO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_HJLJHLHOOOO_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HJLJHLHOOOO_3 = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_HJLJHLHOOOO_3 { static constexpr ::std::uintptr_t rva = 0x1E94A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLJHLHOOOO"; using Fn = Fn_HJLJHLHOOOO_3; };
    ::System::Void HJLJHLHOOOO_3(::System::Boolean a1, ::System::Single a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_HJLJHLHOOOO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_HJLJHLHOOOO_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Id = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1E94A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::UInt32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Id = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Id { static constexpr ::std::uintptr_t rva = 0x1E94A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Id"; using Fn = Fn_set_Id; };
    ::System::Void set_Id(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SealId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SealId { static constexpr ::std::uintptr_t rva = 0x1E94A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SealId"; using Fn = Fn_get_SealId; };
    ::System::UInt32 get_SealId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_SEALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_SEALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SealId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SealId { static constexpr ::std::uintptr_t rva = 0x1E94A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SealId"; using Fn = Fn_set_SealId; };
    ::System::Void set_SealId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_SEALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_SEALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChromaId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChromaId { static constexpr ::std::uintptr_t rva = 0x1E94A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChromaId"; using Fn = Fn_get_ChromaId; };
    ::System::UInt32 get_ChromaId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_CHROMAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_CHROMAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChromaId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChromaId { static constexpr ::std::uintptr_t rva = 0x1E94A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChromaId"; using Fn = Fn_set_ChromaId; };
    ::System::Void set_ChromaId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_CHROMAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_CHROMAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubSealId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubSealId { static constexpr ::std::uintptr_t rva = 0x1E94A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubSealId"; using Fn = Fn_get_SubSealId; };
    ::System::UInt32 get_SubSealId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_SUBSEALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_SUBSEALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubSealId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubSealId { static constexpr ::std::uintptr_t rva = 0x1E94A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubSealId"; using Fn = Fn_set_SubSealId; };
    ::System::Void set_SubSealId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_SUBSEALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_SUBSEALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Team = ::FBDPOPBPHKP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0x1E94A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::FBDPOPBPHKP* get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_TEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBDPOPBPHKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Team = ::System::Void (*)(void*, ::FBDPOPBPHKP*, const ::MethodInfo*);
    struct Hook_set_Team { static constexpr ::std::uintptr_t rva = 0x1E94A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Team"; using Fn = Fn_set_Team; };
    ::System::Void set_Team(::FBDPOPBPHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_TEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBDPOPBPHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_TEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTeamA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTeamA { static constexpr ::std::uintptr_t rva = 0x1E94A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTeamA"; using Fn = Fn_get_IsTeamA; };
    ::System::Boolean get_IsTeamA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ISTEAMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ISTEAMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTeamA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTeamA { static constexpr ::std::uintptr_t rva = 0x1E94A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTeamA"; using Fn = Fn_set_IsTeamA; };
    ::System::Void set_IsTeamA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ISTEAMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ISTEAMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::MarbleItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1E94A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::MarbleItemType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::MarbleItemType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x1E94A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::MarbleItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Feature = ::RPG::GameCore::MarbleItemFeature (*)(void*, const ::MethodInfo*);
    struct Hook_get_Feature { static constexpr ::std::uintptr_t rva = 0x1E94A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Feature"; using Fn = Fn_get_Feature; };
    ::RPG::GameCore::MarbleItemFeature get_Feature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_FEATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleItemFeature (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_FEATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Feature = ::System::Void (*)(void*, ::RPG::GameCore::MarbleItemFeature, const ::MethodInfo*);
    struct Hook_set_Feature { static constexpr ::std::uintptr_t rva = 0x1E94A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Feature"; using Fn = Fn_set_Feature; };
    ::System::Void set_Feature(::RPG::GameCore::MarbleItemFeature a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_FEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleItemFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_FEATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Shape = ::RPG::GameCore::MarbleShapeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shape { static constexpr ::std::uintptr_t rva = 0x1E94A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shape"; using Fn = Fn_get_Shape; };
    ::RPG::GameCore::MarbleShapeType get_Shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleShapeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Shape = ::System::Void (*)(void*, ::RPG::GameCore::MarbleShapeType, const ::MethodInfo*);
    struct Hook_set_Shape { static constexpr ::std::uintptr_t rva = 0x1E94A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Shape"; using Fn = Fn_set_Shape; };
    ::System::Void set_Shape(::RPG::GameCore::MarbleShapeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleShapeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0x1E94A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Radius { static constexpr ::std::uintptr_t rva = 0x1E94A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Radius"; using Fn = Fn_set_Radius; };
    ::System::Void set_Radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitPosition = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitPosition { static constexpr ::std::uintptr_t rva = 0x1E94A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitPosition"; using Fn = Fn_get_InitPosition; };
    ::RPG::MVector2 get_InitPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_INITPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_INITPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitPosition = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_InitPosition { static constexpr ::std::uintptr_t rva = 0x1E94A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitPosition"; using Fn = Fn_set_InitPosition; };
    ::System::Void set_InitPosition(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_INITPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_INITPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitForward = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitForward { static constexpr ::std::uintptr_t rva = 0x1E94A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitForward"; using Fn = Fn_get_InitForward; };
    ::RPG::MVector2 get_InitForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_INITFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_INITFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitForward = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_InitForward { static constexpr ::std::uintptr_t rva = 0x1E94A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitForward"; using Fn = Fn_set_InitForward; };
    ::System::Void set_InitForward(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_INITFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_INITFORWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEGGCNKNCDJ = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_OEGGCNKNCDJ { static constexpr ::std::uintptr_t rva = 0x1E94A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEGGCNKNCDJ"; using Fn = Fn_OEGGCNKNCDJ; };
    ::RPG::MVector2 OEGGCNKNCDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_OEGGCNKNCDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_OEGGCNKNCDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLDGMPCLDJD = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_OLDGMPCLDJD { static constexpr ::std::uintptr_t rva = 0x1E94A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLDGMPCLDJD"; using Fn = Fn_OLDGMPCLDJD; };
    ::RPG::MVector2 OLDGMPCLDJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_OLDGMPCLDJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_OLDGMPCLDJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFNEFIFNDOE = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_DFNEFIFNDOE { static constexpr ::std::uintptr_t rva = 0x1E94A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFNEFIFNDOE"; using Fn = Fn_DFNEFIFNDOE; };
    ::RPG::MVector2 DFNEFIFNDOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DFNEFIFNDOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DFNEFIFNDOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COFECKNHBJH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_COFECKNHBJH { static constexpr ::std::uintptr_t rva = 0x1E94A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFECKNHBJH"; using Fn = Fn_COFECKNHBJH; };
    ::System::Single COFECKNHBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_COFECKNHBJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_COFECKNHBJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMOLJEMMNFF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FMOLJEMMNFF { static constexpr ::std::uintptr_t rva = 0x1E94A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOLJEMMNFF"; using Fn = Fn_FMOLJEMMNFF; };
    ::System::UInt32 FMOLJEMMNFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_FMOLJEMMNFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_FMOLJEMMNFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMPOEDJFHKO = ::DHFLEJMNGDL* (*)(void*, const ::MethodInfo*);
    struct Hook_BMPOEDJFHKO { static constexpr ::std::uintptr_t rva = 0x1E94A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMPOEDJFHKO"; using Fn = Fn_BMPOEDJFHKO; };
    ::DHFLEJMNGDL* BMPOEDJFHKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_BMPOEDJFHKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHFLEJMNGDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_BMPOEDJFHKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::KHLDHMFKOCP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1E94A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::KHLDHMFKOCP* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHLDHMFKOCP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(void*, ::KHLDHMFKOCP*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1E94A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    ::System::Void set_Instance(::KHLDHMFKOCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHLDHMFKOCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_INSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMIEABFHDDO = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LMIEABFHDDO { static constexpr ::std::uintptr_t rva = 0x1E94A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMIEABFHDDO"; using Fn = Fn_LMIEABFHDDO; };
    ::System::Void LMIEABFHDDO(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_LMIEABFHDDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_LMIEABFHDDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIICBOFJBGJ = ::System::Void (*)(void*, ::NBIBOKEFKIH*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_KIICBOFJBGJ { static constexpr ::std::uintptr_t rva = 0x1E94A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIICBOFJBGJ"; using Fn = Fn_KIICBOFJBGJ; };
    ::System::Void KIICBOFJBGJ(::NBIBOKEFKIH* a1, ::NBIBOKEFKIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_KIICBOFJBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_KIICBOFJBGJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCNBCHKJKDP = ::System::Void (*)(void*, ::NBIBOKEFKIH*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_MCNBCHKJKDP { static constexpr ::std::uintptr_t rva = 0x1E94A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCNBCHKJKDP"; using Fn = Fn_MCNBCHKJKDP; };
    ::System::Void MCNBCHKJKDP(::NBIBOKEFKIH* a1, ::NBIBOKEFKIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MCNBCHKJKDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MCNBCHKJKDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPAIJKBBJJE = ::System::Void (*)(void*, ::NBIBOKEFKIH*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_PPAIJKBBJJE { static constexpr ::std::uintptr_t rva = 0x1E94AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPAIJKBBJJE"; using Fn = Fn_PPAIJKBBJJE; };
    ::System::Void PPAIJKBBJJE(::NBIBOKEFKIH* a1, ::NBIBOKEFKIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_PPAIJKBBJJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_PPAIJKBBJJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAKDGCAPKKB = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_AAKDGCAPKKB { static constexpr ::std::uintptr_t rva = 0x1E94AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKDGCAPKKB"; using Fn = Fn_AAKDGCAPKKB; };
    ::System::Void AAKDGCAPKKB(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_AAKDGCAPKKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_AAKDGCAPKKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INBGFEJJNHH = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_INBGFEJJNHH { static constexpr ::std::uintptr_t rva = 0x1E94AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INBGFEJJNHH"; using Fn = Fn_INBGFEJJNHH; };
    ::System::Void INBGFEJJNHH(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_INBGFEJJNHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_INBGFEJJNHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENLJFEPPIGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENLJFEPPIGH { static constexpr ::std::uintptr_t rva = 0x1E94B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENLJFEPPIGH"; using Fn = Fn_ENLJFEPPIGH; };
    ::System::Void ENLJFEPPIGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_ENLJFEPPIGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_ENLJFEPPIGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDGNOFJBPDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDGNOFJBPDA { static constexpr ::std::uintptr_t rva = 0x1E94B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGNOFJBPDA"; using Fn = Fn_MDGNOFJBPDA; };
    ::System::Void MDGNOFJBPDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MDGNOFJBPDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MDGNOFJBPDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJIPDNHFBGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJIPDNHFBGL { static constexpr ::std::uintptr_t rva = 0x1E94B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJIPDNHFBGL"; using Fn = Fn_KJIPDNHFBGL; };
    ::System::Void KJIPDNHFBGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_KJIPDNHFBGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_KJIPDNHFBGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGNGEEKGJEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGNGEEKGJEB { static constexpr ::std::uintptr_t rva = 0x1E94B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGNGEEKGJEB"; using Fn = Fn_CGNGEEKGJEB; };
    ::System::Void CGNGEEKGJEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_CGNGEEKGJEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_CGNGEEKGJEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBBAKKMHFAN = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_MBBAKKMHFAN { static constexpr ::std::uintptr_t rva = 0x1E94B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBBAKKMHFAN"; using Fn = Fn_MBBAKKMHFAN; };
    ::System::Void MBBAKKMHFAN(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MBBAKKMHFAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MBBAKKMHFAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBIFHIAPPFG = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_IBIFHIAPPFG { static constexpr ::std::uintptr_t rva = 0x1E94B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBIFHIAPPFG"; using Fn = Fn_IBIFHIAPPFG; };
    ::System::Void IBIFHIAPPFG(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IBIFHIAPPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IBIFHIAPPFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIEJLOICAEC = ::System::Void (*)(void*, ::System::Single, ::NBIBOKEFKIH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIEJLOICAEC { static constexpr ::std::uintptr_t rva = 0x1E94BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIEJLOICAEC"; using Fn = Fn_NIEJLOICAEC; };
    ::System::Void NIEJLOICAEC(::System::Single a1, ::NBIBOKEFKIH* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_NIEJLOICAEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::NBIBOKEFKIH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_NIEJLOICAEC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LDFGCOIOKLD = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LDFGCOIOKLD { static constexpr ::std::uintptr_t rva = 0x1E94C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFGCOIOKLD"; using Fn = Fn_LDFGCOIOKLD; };
    ::System::Void LDFGCOIOKLD(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_LDFGCOIOKLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_LDFGCOIOKLD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MODBPEPAGBO = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_MODBPEPAGBO { static constexpr ::std::uintptr_t rva = 0x1E94C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MODBPEPAGBO"; using Fn = Fn_MODBPEPAGBO; };
    ::System::Void MODBPEPAGBO(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MODBPEPAGBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MODBPEPAGBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLFAPFCOBGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLFAPFCOBGJ { static constexpr ::std::uintptr_t rva = 0x1E94C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLFAPFCOBGJ"; using Fn = Fn_HLFAPFCOBGJ; };
    ::System::Void HLFAPFCOBGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_HLFAPFCOBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_HLFAPFCOBGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPDBOINFMCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPDBOINFMCA { static constexpr ::std::uintptr_t rva = 0x1E94C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDBOINFMCA"; using Fn = Fn_OPDBOINFMCA; };
    ::System::Void OPDBOINFMCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_OPDBOINFMCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_OPDBOINFMCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIFAPNBDGLA = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Marble::MarbleHpType, const ::MethodInfo*);
    struct Hook_OIFAPNBDGLA { static constexpr ::std::uintptr_t rva = 0x1E94C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFAPNBDGLA"; using Fn = Fn_OIFAPNBDGLA; };
    ::System::Void OIFAPNBDGLA(::RPG::Client::LittleGame::Marble::MarbleHpType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_OIFAPNBDGLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Marble::MarbleHpType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_OIFAPNBDGLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::Single (*)(void*, ::RPG::GameCore::MarbleValue, ::System::Single, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1E94CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Single MNGGAOFNGIP(::RPG::GameCore::MarbleValue a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::MarbleValue, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFLBAAABKAI = ::System::Void (*)(void*, ::RPG::GameCore::MarbleValue, ::RPG::GameCore::MarbleOperation, ::System::Single, ::System::UInt32, ::RPG::GameCore::MarbleFloatToInt, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_IFLBAAABKAI { static constexpr ::std::uintptr_t rva = 0x1E94CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFLBAAABKAI"; using Fn = Fn_IFLBAAABKAI; };
    ::System::Void IFLBAAABKAI(::RPG::GameCore::MarbleValue a1, ::RPG::GameCore::MarbleOperation a2, ::System::Single a3, ::System::UInt32 a4, ::RPG::GameCore::MarbleFloatToInt a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IFLBAAABKAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleValue, ::RPG::GameCore::MarbleOperation, ::System::Single, ::System::UInt32, ::RPG::GameCore::MarbleFloatToInt, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IFLBAAABKAI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_EGELKAMKMOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGELKAMKMOK { static constexpr ::std::uintptr_t rva = 0x1E94E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGELKAMKMOK"; using Fn = Fn_EGELKAMKMOK; };
    ::System::Void EGELKAMKMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_EGELKAMKMOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_EGELKAMKMOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPICNGBHFAC = ::System::Boolean (*)(void*, ::RPG::GameCore::MarbleValue, ::RPG::GameCore::MarbleCompare, ::System::Int32, const ::MethodInfo*);
    struct Hook_DPICNGBHFAC { static constexpr ::std::uintptr_t rva = 0x1E94E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPICNGBHFAC"; using Fn = Fn_DPICNGBHFAC; };
    ::System::Boolean DPICNGBHFAC(::RPG::GameCore::MarbleValue a1, ::RPG::GameCore::MarbleCompare a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DPICNGBHFAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MarbleValue, ::RPG::GameCore::MarbleCompare, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DPICNGBHFAC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IDJPAAKFCKI = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDJPAAKFCKI { static constexpr ::std::uintptr_t rva = 0x1E94EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJPAAKFCKI"; using Fn = Fn_IDJPAAKFCKI; };
    ::System::UInt32 IDJPAAKFCKI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IDJPAAKFCKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IDJPAAKFCKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFOOEPKGGAG = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_IFOOEPKGGAG { static constexpr ::std::uintptr_t rva = 0x1E94EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOOEPKGGAG"; using Fn = Fn_IFOOEPKGGAG; };
    ::System::Void IFOOEPKGGAG(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppArray<::System::Single>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IFOOEPKGGAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IFOOEPKGGAG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CMPNCFCJCNE = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMPNCFCJCNE { static constexpr ::std::uintptr_t rva = 0x1E94F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMPNCFCJCNE"; using Fn = Fn_CMPNCFCJCNE; };
    ::System::Void CMPNCFCJCNE(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Single a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_CMPNCFCJCNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_CMPNCFCJCNE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_POKICHGJLJA = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::MarbleBuffConfig**, const ::MethodInfo*);
    struct Hook_POKICHGJLJA { static constexpr ::std::uintptr_t rva = 0x1E94F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POKICHGJLJA"; using Fn = Fn_POKICHGJLJA; };
    ::System::Boolean POKICHGJLJA(::System::UInt32 a1, ::RPG::GameCore::MarbleBuffConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_POKICHGJLJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::MarbleBuffConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_POKICHGJLJA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAKLKAFFNBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IAKLKAFFNBC { static constexpr ::std::uintptr_t rva = 0x1E94FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAKLKAFFNBC"; using Fn = Fn_IAKLKAFFNBC; };
    ::System::Boolean IAKLKAFFNBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IAKLKAFFNBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IAKLKAFFNBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHMGFHDBDLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHMGFHDBDLN { static constexpr ::std::uintptr_t rva = 0x1E94FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMGFHDBDLN"; using Fn = Fn_NHMGFHDBDLN; };
    ::System::Void NHMGFHDBDLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_NHMGFHDBDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_NHMGFHDBDLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOKEHEMIDGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOKEHEMIDGL { static constexpr ::std::uintptr_t rva = 0x1E94FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKEHEMIDGL"; using Fn = Fn_NOKEHEMIDGL; };
    ::System::Void NOKEHEMIDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_NOKEHEMIDGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_NOKEHEMIDGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDADIFMFGBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDADIFMFGBA { static constexpr ::std::uintptr_t rva = 0x1E94FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDADIFMFGBA"; using Fn = Fn_DDADIFMFGBA; };
    ::System::Void DDADIFMFGBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DDADIFMFGBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DDADIFMFGBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABGGMOBCOPF = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ABGGMOBCOPF { static constexpr ::std::uintptr_t rva = 0x1E94FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGGMOBCOPF"; using Fn = Fn_ABGGMOBCOPF; };
    ::System::Void ABGGMOBCOPF(::System::Int32 a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_ABGGMOBCOPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_ABGGMOBCOPF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JBBJBDMMODL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBBJBDMMODL { static constexpr ::std::uintptr_t rva = 0x1E94FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBBJBDMMODL"; using Fn = Fn_JBBJBDMMODL; };
    ::System::Void JBBJBDMMODL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_JBBJBDMMODL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_JBBJBDMMODL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNDCJGALGCN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNDCJGALGCN { static constexpr ::std::uintptr_t rva = 0x1E950280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDCJGALGCN"; using Fn = Fn_MNDCJGALGCN; };
    ::System::Void MNDCJGALGCN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MNDCJGALGCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MNDCJGALGCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCJAHDOHDFF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KCJAHDOHDFF { static constexpr ::std::uintptr_t rva = 0x1E950760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCJAHDOHDFF"; using Fn = Fn_KCJAHDOHDFF; };
    ::System::Void KCJAHDOHDFF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_KCJAHDOHDFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_KCJAHDOHDFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJKPCFOCDLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJKPCFOCDLI { static constexpr ::std::uintptr_t rva = 0x1E9508D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJKPCFOCDLI"; using Fn = Fn_NJKPCFOCDLI; };
    ::System::Void NJKPCFOCDLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_NJKPCFOCDLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_NJKPCFOCDLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOEMEMBGLLO = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::MarbleSkillConfig**, const ::MethodInfo*);
    struct Hook_BOEMEMBGLLO { static constexpr ::std::uintptr_t rva = 0x1E950560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEMEMBGLLO"; using Fn = Fn_BOEMEMBGLLO; };
    ::System::Boolean BOEMEMBGLLO(::System::UInt32 a1, ::RPG::GameCore::MarbleSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_BOEMEMBGLLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::MarbleSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_BOEMEMBGLLO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAEJDKMFGJJ = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LAEJDKMFGJJ { static constexpr ::std::uintptr_t rva = 0x1E950970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEJDKMFGJJ"; using Fn = Fn_LAEJDKMFGJJ; };
    ::System::Boolean LAEJDKMFGJJ(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_LAEJDKMFGJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_LAEJDKMFGJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MINLEAAIEPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MINLEAAIEPC { static constexpr ::std::uintptr_t rva = 0x1E950B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MINLEAAIEPC"; using Fn = Fn_MINLEAAIEPC; };
    ::System::Void MINLEAAIEPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MINLEAAIEPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MINLEAAIEPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKNFFOLGNKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKNFFOLGNKJ { static constexpr ::std::uintptr_t rva = 0x1E950BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKNFFOLGNKJ"; using Fn = Fn_OKNFFOLGNKJ; };
    ::System::Void OKNFFOLGNKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_OKNFFOLGNKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_OKNFFOLGNKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCGDKIDLED = ::System::Boolean (*)(void*, ::RPG::GameCore::MarbleBuffEffect, const ::MethodInfo*);
    struct Hook_PGCGDKIDLED { static constexpr ::std::uintptr_t rva = 0x1E950C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCGDKIDLED"; using Fn = Fn_PGCGDKIDLED; };
    ::System::Boolean PGCGDKIDLED(::RPG::GameCore::MarbleBuffEffect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_PGCGDKIDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MarbleBuffEffect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_PGCGDKIDLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJGFBHEHDBK = ::NDEAGEPIBKK* (*)(void*, ::RPG::GameCore::MarbleBuffEffect, const ::MethodInfo*);
    struct Hook_EJGFBHEHDBK { static constexpr ::std::uintptr_t rva = 0x1E950C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJGFBHEHDBK"; using Fn = Fn_EJGFBHEHDBK; };
    ::NDEAGEPIBKK* EJGFBHEHDBK(::RPG::GameCore::MarbleBuffEffect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_EJGFBHEHDBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDEAGEPIBKK* (*)(void*, ::RPG::GameCore::MarbleBuffEffect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_EJGFBHEHDBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFOCEOKIJFC = ::NDEAGEPIBKK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KFOCEOKIJFC { static constexpr ::std::uintptr_t rva = 0x1E950DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFOCEOKIJFC"; using Fn = Fn_KFOCEOKIJFC; };
    ::NDEAGEPIBKK* KFOCEOKIJFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_KFOCEOKIJFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDEAGEPIBKK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_KFOCEOKIJFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEPECPCJCKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEPECPCJCKA { static constexpr ::std::uintptr_t rva = 0x1E94FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPECPCJCKA"; using Fn = Fn_DEPECPCJCKA; };
    ::System::Void DEPECPCJCKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DEPECPCJCKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DEPECPCJCKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMNGIBCAEGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMNGIBCAEGA { static constexpr ::std::uintptr_t rva = 0x1E94FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMNGIBCAEGA"; using Fn = Fn_CMNGIBCAEGA; };
    ::System::Void CMNGIBCAEGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_CMNGIBCAEGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_CMNGIBCAEGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECHADDFICPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECHADDFICPO { static constexpr ::std::uintptr_t rva = 0x1E950EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHADDFICPO"; using Fn = Fn_ECHADDFICPO; };
    ::System::Void ECHADDFICPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_ECHADDFICPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_ECHADDFICPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEOIKHKHGII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEOIKHKHGII { static constexpr ::std::uintptr_t rva = 0x1E9515B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEOIKHKHGII"; using Fn = Fn_KEOIKHKHGII; };
    ::System::Void KEOIKHKHGII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_KEOIKHKHGII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_KEOIKHKHGII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPKCLLOGKPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPKCLLOGKPK { static constexpr ::std::uintptr_t rva = 0x1E951870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPKCLLOGKPK"; using Fn = Fn_DPKCLLOGKPK; };
    ::System::Void DPKCLLOGKPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DPKCLLOGKPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DPKCLLOGKPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPHDGMCEDLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPHDGMCEDLK { static constexpr ::std::uintptr_t rva = 0x1E951BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHDGMCEDLK"; using Fn = Fn_DPHDGMCEDLK; };
    ::System::Void DPHDGMCEDLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DPHDGMCEDLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DPHDGMCEDLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIIJKKDCECD = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_DIIJKKDCECD { static constexpr ::std::uintptr_t rva = 0x1E951CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIJKKDCECD"; using Fn = Fn_DIIJKKDCECD; };
    ::System::Void DIIJKKDCECD(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DIIJKKDCECD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DIIJKKDCECD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJHMPIKLGAF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJHMPIKLGAF { static constexpr ::std::uintptr_t rva = 0x1E951FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJHMPIKLGAF"; using Fn = Fn_LJHMPIKLGAF; };
    ::System::Boolean LJHMPIKLGAF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_LJHMPIKLGAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_LJHMPIKLGAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Attacker = ::NBIBOKEFKIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attacker { static constexpr ::std::uintptr_t rva = 0x1E952020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attacker"; using Fn = Fn_get_Attacker; };
    ::NBIBOKEFKIH* get_Attacker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ATTACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBIBOKEFKIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ATTACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attacker = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_set_Attacker { static constexpr ::std::uintptr_t rva = 0x1E952030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attacker"; using Fn = Fn_set_Attacker; };
    ::System::Void set_Attacker(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ATTACKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ATTACKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Defender = ::NBIBOKEFKIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Defender { static constexpr ::std::uintptr_t rva = 0x1E952040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Defender"; using Fn = Fn_get_Defender; };
    ::NBIBOKEFKIH* get_Defender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_DEFENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBIBOKEFKIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_DEFENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Defender = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_set_Defender { static constexpr ::std::uintptr_t rva = 0x1E952050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Defender"; using Fn = Fn_set_Defender; };
    ::System::Void set_Defender(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_DEFENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_DEFENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAttacker = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAttacker { static constexpr ::std::uintptr_t rva = 0x1E952060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAttacker"; using Fn = Fn_get_IsAttacker; };
    ::System::Boolean get_IsAttacker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ISATTACKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ISATTACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAttacker = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAttacker { static constexpr ::std::uintptr_t rva = 0x1E952070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAttacker"; using Fn = Fn_set_IsAttacker; };
    ::System::Void set_IsAttacker(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ISATTACKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ISATTACKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDamageMaker = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDamageMaker { static constexpr ::std::uintptr_t rva = 0x1E952080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDamageMaker"; using Fn = Fn_get_IsDamageMaker; };
    ::System::Boolean get_IsDamageMaker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ISDAMAGEMAKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ISDAMAGEMAKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDamageMaker = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDamageMaker { static constexpr ::std::uintptr_t rva = 0x1E952090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDamageMaker"; using Fn = Fn_set_IsDamageMaker; };
    ::System::Void set_IsDamageMaker(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ISDAMAGEMAKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ISDAMAGEMAKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastMakeDamage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastMakeDamage { static constexpr ::std::uintptr_t rva = 0x1E9520A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastMakeDamage"; using Fn = Fn_get_LastMakeDamage; };
    ::System::Int32 get_LastMakeDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_LASTMAKEDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_LASTMAKEDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastMakeDamage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LastMakeDamage { static constexpr ::std::uintptr_t rva = 0x1E9520B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastMakeDamage"; using Fn = Fn_set_LastMakeDamage; };
    ::System::Void set_LastMakeDamage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_LASTMAKEDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_LASTMAKEDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LaunchVelocity = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaunchVelocity { static constexpr ::std::uintptr_t rva = 0x1E9520C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaunchVelocity"; using Fn = Fn_get_LaunchVelocity; };
    ::RPG::MVector2 get_LaunchVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_LAUNCHVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_LAUNCHVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LaunchVelocity = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_LaunchVelocity { static constexpr ::std::uintptr_t rva = 0x1E9520D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LaunchVelocity"; using Fn = Fn_set_LaunchVelocity; };
    ::System::Void set_LaunchVelocity(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_LAUNCHVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_LAUNCHVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1E9520E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x1E9520F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDead { static constexpr ::std::uintptr_t rva = 0x1E952100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDead"; using Fn = Fn_get_IsDead; };
    ::System::Boolean get_IsDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ISDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDead = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDead { static constexpr ::std::uintptr_t rva = 0x1E952110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDead"; using Fn = Fn_set_IsDead; };
    ::System::Void set_IsDead(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ISDEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ISDEAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRealDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRealDead { static constexpr ::std::uintptr_t rva = 0x1E952120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRealDead"; using Fn = Fn_get_IsRealDead; };
    ::System::Boolean get_IsRealDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ISREALDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ISREALDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRealDead = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRealDead { static constexpr ::std::uintptr_t rva = 0x1E952130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRealDead"; using Fn = Fn_set_IsRealDead; };
    ::System::Void set_IsRealDead(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ISREALDEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ISREALDEAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnField = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnField { static constexpr ::std::uintptr_t rva = 0x1E952140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnField"; using Fn = Fn_get_OnField; };
    ::System::Boolean get_OnField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ONFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ONFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnField = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OnField { static constexpr ::std::uintptr_t rva = 0x1E952150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnField"; using Fn = Fn_set_OnField; };
    ::System::Void set_OnField(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ONFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ONFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitOnField = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitOnField { static constexpr ::std::uintptr_t rva = 0x1E952160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitOnField"; using Fn = Fn_get_WaitOnField; };
    ::System::Boolean get_WaitOnField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_WAITONFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_WAITONFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitOnField = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WaitOnField { static constexpr ::std::uintptr_t rva = 0x1E952170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitOnField"; using Fn = Fn_set_WaitOnField; };
    ::System::Void set_WaitOnField(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_WAITONFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_WAITONFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hp { static constexpr ::std::uintptr_t rva = 0x1E952180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hp"; using Fn = Fn_get_Hp; };
    ::System::Int32 get_Hp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Hp { static constexpr ::std::uintptr_t rva = 0x1E952190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hp"; using Fn = Fn_set_Hp; };
    ::System::Void set_Hp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHp { static constexpr ::std::uintptr_t rva = 0x1E9521A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHp"; using Fn = Fn_get_MaxHp; };
    ::System::Int32 get_MaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxHp { static constexpr ::std::uintptr_t rva = 0x1E9521B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHp"; using Fn = Fn_set_MaxHp; };
    ::System::Void set_MaxHp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WhiteAttack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WhiteAttack { static constexpr ::std::uintptr_t rva = 0x1E9521C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WhiteAttack"; using Fn = Fn_get_WhiteAttack; };
    ::System::Int32 get_WhiteAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_WHITEATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_WHITEATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WhiteAttack = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WhiteAttack { static constexpr ::std::uintptr_t rva = 0x1E9521D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WhiteAttack"; using Fn = Fn_set_WhiteAttack; };
    ::System::Void set_WhiteAttack(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_WHITEATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_WHITEATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Attack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attack { static constexpr ::std::uintptr_t rva = 0x1E9521E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attack"; using Fn = Fn_get_Attack; };
    ::System::Int32 get_Attack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attack = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Attack { static constexpr ::std::uintptr_t rva = 0x1E9521F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attack"; using Fn = Fn_set_Attack; };
    ::System::Void set_Attack(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseDamageFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseDamageFactor { static constexpr ::std::uintptr_t rva = 0x1E952200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseDamageFactor"; using Fn = Fn_get_BaseDamageFactor; };
    ::System::Single get_BaseDamageFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_BASEDAMAGEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_BASEDAMAGEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseDamageFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BaseDamageFactor { static constexpr ::std::uintptr_t rva = 0x1E952210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseDamageFactor"; using Fn = Fn_set_BaseDamageFactor; };
    ::System::Void set_BaseDamageFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_BASEDAMAGEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_BASEDAMAGEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageFactor { static constexpr ::std::uintptr_t rva = 0x1E952220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageFactor"; using Fn = Fn_get_DamageFactor; };
    ::System::Single get_DamageFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_DAMAGEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_DAMAGEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DamageFactor { static constexpr ::std::uintptr_t rva = 0x1E952230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageFactor"; using Fn = Fn_set_DamageFactor; };
    ::System::Void set_DamageFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_DAMAGEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_DAMAGEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpineFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpineFactor { static constexpr ::std::uintptr_t rva = 0x1E952240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpineFactor"; using Fn = Fn_get_SpineFactor; };
    ::System::Single get_SpineFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_SPINEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_SPINEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpineFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SpineFactor { static constexpr ::std::uintptr_t rva = 0x1E952250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpineFactor"; using Fn = Fn_set_SpineFactor; };
    ::System::Void set_SpineFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_SPINEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_SPINEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionAttackFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionAttackFactor { static constexpr ::std::uintptr_t rva = 0x1E952260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionAttackFactor"; using Fn = Fn_get_ActionAttackFactor; };
    ::System::Single get_ActionAttackFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ACTIONATTACKFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ACTIONATTACKFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionAttackFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ActionAttackFactor { static constexpr ::std::uintptr_t rva = 0x1E952270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionAttackFactor"; using Fn = Fn_set_ActionAttackFactor; };
    ::System::Void set_ActionAttackFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ACTIONATTACKFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ACTIONATTACKFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseAttackFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAttackFactor { static constexpr ::std::uintptr_t rva = 0x1E952280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseAttackFactor"; using Fn = Fn_get_BaseAttackFactor; };
    ::System::Single get_BaseAttackFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_BASEATTACKFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_BASEATTACKFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseAttackFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BaseAttackFactor { static constexpr ::std::uintptr_t rva = 0x1E952290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseAttackFactor"; using Fn = Fn_set_BaseAttackFactor; };
    ::System::Void set_BaseAttackFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_BASEATTACKFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_BASEATTACKFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackFactor { static constexpr ::std::uintptr_t rva = 0x1E9522A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackFactor"; using Fn = Fn_get_AttackFactor; };
    ::System::Single get_AttackFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ATTACKFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ATTACKFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AttackFactor { static constexpr ::std::uintptr_t rva = 0x1E9522B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackFactor"; using Fn = Fn_set_AttackFactor; };
    ::System::Void set_AttackFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ATTACKFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ATTACKFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyCollisionImpulseFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyCollisionImpulseFactor { static constexpr ::std::uintptr_t rva = 0x1E9522C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyCollisionImpulseFactor"; using Fn = Fn_get_EnemyCollisionImpulseFactor; };
    ::System::Single get_EnemyCollisionImpulseFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyCollisionImpulseFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EnemyCollisionImpulseFactor { static constexpr ::std::uintptr_t rva = 0x1E9522D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyCollisionImpulseFactor"; using Fn = Fn_set_EnemyCollisionImpulseFactor; };
    ::System::Void set_EnemyCollisionImpulseFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllyCollisionImpulseFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyCollisionImpulseFactor { static constexpr ::std::uintptr_t rva = 0x1E9522E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyCollisionImpulseFactor"; using Fn = Fn_get_AllyCollisionImpulseFactor; };
    ::System::Single get_AllyCollisionImpulseFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyCollisionImpulseFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AllyCollisionImpulseFactor { static constexpr ::std::uintptr_t rva = 0x1E9522F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyCollisionImpulseFactor"; using Fn = Fn_set_AllyCollisionImpulseFactor; };
    ::System::Void set_AllyCollisionImpulseFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImmuneAttackBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImmuneAttackBack { static constexpr ::std::uintptr_t rva = 0x1E952300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImmuneAttackBack"; using Fn = Fn_get_ImmuneAttackBack; };
    ::System::Boolean get_ImmuneAttackBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_IMMUNEATTACKBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_IMMUNEATTACKBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImmuneAttackBack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ImmuneAttackBack { static constexpr ::std::uintptr_t rva = 0x1E952310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImmuneAttackBack"; using Fn = Fn_set_ImmuneAttackBack; };
    ::System::Void set_ImmuneAttackBack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_IMMUNEATTACKBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_IMMUNEATTACKBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImmuneDamage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImmuneDamage { static constexpr ::std::uintptr_t rva = 0x1E952320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImmuneDamage"; using Fn = Fn_get_ImmuneDamage; };
    ::System::Boolean get_ImmuneDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_IMMUNEDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_IMMUNEDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImmuneDamage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ImmuneDamage { static constexpr ::std::uintptr_t rva = 0x1E952330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImmuneDamage"; using Fn = Fn_set_ImmuneDamage; };
    ::System::Void set_ImmuneDamage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_IMMUNEDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_IMMUNEDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CriticalRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CriticalRate { static constexpr ::std::uintptr_t rva = 0x1E952340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CriticalRate"; using Fn = Fn_get_CriticalRate; };
    ::System::Single get_CriticalRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_CRITICALRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_CRITICALRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CriticalRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CriticalRate { static constexpr ::std::uintptr_t rva = 0x1E952350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CriticalRate"; using Fn = Fn_set_CriticalRate; };
    ::System::Void set_CriticalRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_CRITICALRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_CRITICALRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CriticalFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CriticalFactor { static constexpr ::std::uintptr_t rva = 0x1E952360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CriticalFactor"; using Fn = Fn_get_CriticalFactor; };
    ::System::Single get_CriticalFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_CRITICALFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_CRITICALFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CriticalFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CriticalFactor { static constexpr ::std::uintptr_t rva = 0x1E952370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CriticalFactor"; using Fn = Fn_set_CriticalFactor; };
    ::System::Void set_CriticalFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_CRITICALFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_CRITICALFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasShield { static constexpr ::std::uintptr_t rva = 0x1E952380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasShield"; using Fn = Fn_get_HasShield; };
    ::System::Boolean get_HasShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_HASSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_HASSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasShield = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasShield { static constexpr ::std::uintptr_t rva = 0x1E952390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasShield"; using Fn = Fn_set_HasShield; };
    ::System::Void set_HasShield(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_HASSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_HASSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasImmuneShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasImmuneShield { static constexpr ::std::uintptr_t rva = 0x1E9523A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasImmuneShield"; using Fn = Fn_get_HasImmuneShield; };
    ::System::Boolean get_HasImmuneShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_HASIMMUNESHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_HASIMMUNESHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasImmuneShield = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasImmuneShield { static constexpr ::std::uintptr_t rva = 0x1E9523B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasImmuneShield"; using Fn = Fn_set_HasImmuneShield; };
    ::System::Void set_HasImmuneShield(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_HASIMMUNESHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_HASIMMUNESHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBFELBKOOCN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NBFELBKOOCN { static constexpr ::std::uintptr_t rva = 0x1E9523C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBFELBKOOCN"; using Fn = Fn_NBFELBKOOCN; };
    ::System::Int32 NBFELBKOOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_NBFELBKOOCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_NBFELBKOOCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COPDEMMPDKG = ::System::Boolean (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_COPDEMMPDKG { static constexpr ::std::uintptr_t rva = 0x1E952480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPDEMMPDKG"; using Fn = Fn_COPDEMMPDKG; };
    ::System::Boolean COPDEMMPDKG(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_COPDEMMPDKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_COPDEMMPDKG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOCKFBJLPMI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AOCKFBJLPMI { static constexpr ::std::uintptr_t rva = 0x1E952500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCKFBJLPMI"; using Fn = Fn_AOCKFBJLPMI; };
    ::System::Void AOCKFBJLPMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_AOCKFBJLPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_AOCKFBJLPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKCOJOFCBFA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OKCOJOFCBFA { static constexpr ::std::uintptr_t rva = 0x1E952550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKCOJOFCBFA"; using Fn = Fn_OKCOJOFCBFA; };
    ::System::UInt32 OKCOJOFCBFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_OKCOJOFCBFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_OKCOJOFCBFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACOIEHKMKCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACOIEHKMKCC { static constexpr ::std::uintptr_t rva = 0x1E9525A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOIEHKMKCC"; using Fn = Fn_ACOIEHKMKCC; };
    ::System::Void ACOIEHKMKCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_ACOIEHKMKCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_ACOIEHKMKCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKHICEIPEEL = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_HKHICEIPEEL { static constexpr ::std::uintptr_t rva = 0x1E9525F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHICEIPEEL"; using Fn = Fn_HKHICEIPEEL; };
    ::System::Void HKHICEIPEEL(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_HKHICEIPEEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_HKHICEIPEEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FOHJKMFFCHM = ::System::Void (*)(void*, ::PCDPIIHCLNB*, const ::MethodInfo*);
    struct Hook_FOHJKMFFCHM { static constexpr ::std::uintptr_t rva = 0x1E9527E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOHJKMFFCHM"; using Fn = Fn_FOHJKMFFCHM; };
    ::System::Void FOHJKMFFCHM(::PCDPIIHCLNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_FOHJKMFFCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCDPIIHCLNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_FOHJKMFFCHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPLFACBGKIB = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DPLFACBGKIB { static constexpr ::std::uintptr_t rva = 0x1E953020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPLFACBGKIB"; using Fn = Fn_DPLFACBGKIB; };
    ::System::Void DPLFACBGKIB(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DPLFACBGKIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DPLFACBGKIB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GDPCOCEOBBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDPCOCEOBBP { static constexpr ::std::uintptr_t rva = 0x1E9536B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDPCOCEOBBP"; using Fn = Fn_GDPCOCEOBBP; };
    ::System::Void GDPCOCEOBBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GDPCOCEOBBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GDPCOCEOBBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAABMEJNIEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAABMEJNIEE { static constexpr ::std::uintptr_t rva = 0x1E953A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAABMEJNIEE"; using Fn = Fn_AAABMEJNIEE; };
    ::System::Void AAABMEJNIEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_AAABMEJNIEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_AAABMEJNIEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOMDBOGAMBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOMDBOGAMBN { static constexpr ::std::uintptr_t rva = 0x1E953AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOMDBOGAMBN"; using Fn = Fn_IOMDBOGAMBN; };
    ::System::Void IOMDBOGAMBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IOMDBOGAMBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IOMDBOGAMBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJHDOBENHLM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HJHDOBENHLM { static constexpr ::std::uintptr_t rva = 0x1E953B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJHDOBENHLM"; using Fn = Fn_HJHDOBENHLM; };
    ::System::Void HJHDOBENHLM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_HJHDOBENHLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_HJHDOBENHLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBBHPHFHCME = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBBHPHFHCME { static constexpr ::std::uintptr_t rva = 0x1E953BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBHPHFHCME"; using Fn = Fn_DBBHPHFHCME; };
    ::System::Void DBBHPHFHCME(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DBBHPHFHCME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DBBHPHFHCME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKJFPJCCLKE = ::System::Void (*)(void*, ::System::Single, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_MKJFPJCCLKE { static constexpr ::std::uintptr_t rva = 0x1E953EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKJFPJCCLKE"; using Fn = Fn_MKJFPJCCLKE; };
    ::System::Void MKJFPJCCLKE(::System::Single a1, ::NBIBOKEFKIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MKJFPJCCLKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MKJFPJCCLKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOKDMGGLMEP = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IOKDMGGLMEP { static constexpr ::std::uintptr_t rva = 0x1E953FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKDMGGLMEP"; using Fn = Fn_IOKDMGGLMEP; };
    ::System::Void IOKDMGGLMEP(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IOKDMGGLMEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IOKDMGGLMEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COGELOCEBIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COGELOCEBIN { static constexpr ::std::uintptr_t rva = 0x1E9541F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COGELOCEBIN"; using Fn = Fn_COGELOCEBIN; };
    ::System::Void COGELOCEBIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_COGELOCEBIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_COGELOCEBIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBIOPOKGBFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBIOPOKGBFB { static constexpr ::std::uintptr_t rva = 0x1E9547B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBIOPOKGBFB"; using Fn = Fn_IBIOPOKGBFB; };
    ::System::Void IBIOPOKGBFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IBIOPOKGBFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IBIOPOKGBFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDLAAHMEFAI = ::System::Boolean (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_DDLAAHMEFAI { static constexpr ::std::uintptr_t rva = 0x1E9547F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLAAHMEFAI"; using Fn = Fn_DDLAAHMEFAI; };
    ::System::Boolean DDLAAHMEFAI(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DDLAAHMEFAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DDLAAHMEFAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOKHLHPADMC = ::System::Void (*)(void*, ::System::Single, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_FOKHLHPADMC { static constexpr ::std::uintptr_t rva = 0x1E954920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKHLHPADMC"; using Fn = Fn_FOKHLHPADMC; };
    ::System::Void FOKHLHPADMC(::System::Single a1, ::NBIBOKEFKIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_FOKHLHPADMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_FOKHLHPADMC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFOFICGMGJF = ::System::Void (*)(void*, ::System::Single, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_OFOFICGMGJF { static constexpr ::std::uintptr_t rva = 0x1E954AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFOFICGMGJF"; using Fn = Fn_OFOFICGMGJF; };
    ::System::Void OFOFICGMGJF(::System::Single a1, ::NBIBOKEFKIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_OFOFICGMGJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_OFOFICGMGJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPFLDOFIHAL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPFLDOFIHAL { static constexpr ::std::uintptr_t rva = 0x1E9545C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFLDOFIHAL"; using Fn = Fn_CPFLDOFIHAL; };
    ::System::Void CPFLDOFIHAL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_CPFLDOFIHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_CPFLDOFIHAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJELIOEPIHG = ::System::Void (*)(void*, ::System::Single, ::CIHOEEPIBAI, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJELIOEPIHG { static constexpr ::std::uintptr_t rva = 0x1E954C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJELIOEPIHG"; using Fn = Fn_JJELIOEPIHG; };
    ::System::Void JJELIOEPIHG(::System::Single a1, ::CIHOEEPIBAI a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_JJELIOEPIHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::CIHOEEPIBAI, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_JJELIOEPIHG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ACDIIFBMMBD = ::System::Void (*)(void*, ::System::Single, ::CIHOEEPIBAI, const ::MethodInfo*);
    struct Hook_ACDIIFBMMBD { static constexpr ::std::uintptr_t rva = 0x1E953740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDIIFBMMBD"; using Fn = Fn_ACDIIFBMMBD; };
    ::System::Void ACDIIFBMMBD(::System::Single a1, ::CIHOEEPIBAI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_ACDIIFBMMBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::CIHOEEPIBAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_ACDIIFBMMBD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAGDEFKDENG = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::LMGECGDAPEN, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KAGDEFKDENG { static constexpr ::std::uintptr_t rva = 0x1E954DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGDEFKDENG"; using Fn = Fn_KAGDEFKDENG; };
    ::System::Void KAGDEFKDENG(::System::Int32 a1, ::System::Int32 a2, ::LMGECGDAPEN a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_KAGDEFKDENG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::LMGECGDAPEN, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_KAGDEFKDENG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPADPNEBHIE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPADPNEBHIE { static constexpr ::std::uintptr_t rva = 0x1E954FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPADPNEBHIE"; using Fn = Fn_BPADPNEBHIE; };
    ::System::Void BPADPNEBHIE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_BPADPNEBHIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_BPADPNEBHIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GICKFEFIHJK = ::System::Void (*)(void*, ::System::Single, ::RPG::MVector2, ::System::UInt32, ::System::UInt32, ::GPEEFAOIBNB, ::MIBEBGCMPOL*, const ::MethodInfo*);
    struct Hook_GICKFEFIHJK { static constexpr ::std::uintptr_t rva = 0x1E9552F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GICKFEFIHJK"; using Fn = Fn_GICKFEFIHJK; };
    ::System::Void GICKFEFIHJK(::System::Single a1, ::RPG::MVector2 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::GPEEFAOIBNB a5, ::MIBEBGCMPOL* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GICKFEFIHJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::MVector2, ::System::UInt32, ::System::UInt32, ::GPEEFAOIBNB, ::MIBEBGCMPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GICKFEFIHJK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MGIPKHHDFMJ = ::System::Void (*)(void*, ::System::Single, ::CIHOEEPIBAI, const ::MethodInfo*);
    struct Hook_MGIPKHHDFMJ { static constexpr ::std::uintptr_t rva = 0x1E955850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGIPKHHDFMJ"; using Fn = Fn_MGIPKHHDFMJ; };
    ::System::Void MGIPKHHDFMJ(::System::Single a1, ::CIHOEEPIBAI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MGIPKHHDFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::CIHOEEPIBAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MGIPKHHDFMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILKPCONCNIG = ::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ILKPCONCNIG { static constexpr ::std::uintptr_t rva = 0x1E955C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILKPCONCNIG"; using Fn = Fn_ILKPCONCNIG; };
    ::System::Void ILKPCONCNIG(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_ILKPCONCNIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_ILKPCONCNIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMMILDBCHHD = ::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DMMILDBCHHD { static constexpr ::std::uintptr_t rva = 0x1E955E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMMILDBCHHD"; using Fn = Fn_DMMILDBCHHD; };
    ::System::Void DMMILDBCHHD(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_DMMILDBCHHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_DMMILDBCHHD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAECBMBALEP = ::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAECBMBALEP { static constexpr ::std::uintptr_t rva = 0x1E955F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAECBMBALEP"; using Fn = Fn_PAECBMBALEP; };
    ::System::Void PAECBMBALEP(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_PAECBMBALEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_PAECBMBALEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICFOECHKEEG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICFOECHKEEG { static constexpr ::std::uintptr_t rva = 0x1E9560F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICFOECHKEEG"; using Fn = Fn_ICFOECHKEEG; };
    ::System::Void ICFOECHKEEG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_ICFOECHKEEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_ICFOECHKEEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOLMAPJDLBD = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLMAPJDLBD { static constexpr ::std::uintptr_t rva = 0x1E94FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLMAPJDLBD"; using Fn = Fn_GOLMAPJDLBD; };
    ::System::Void GOLMAPJDLBD(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GOLMAPJDLBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GOLMAPJDLBD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HINOFPAJGGN = ::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HINOFPAJGGN { static constexpr ::std::uintptr_t rva = 0x1E956250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINOFPAJGGN"; using Fn = Fn_HINOFPAJGGN; };
    ::System::UInt32 HINOFPAJGGN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_HINOFPAJGGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_HINOFPAJGGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEDMEFNNENN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEDMEFNNENN { static constexpr ::std::uintptr_t rva = 0x1E9562D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDMEFNNENN"; using Fn = Fn_NEDMEFNNENN; };
    ::System::Void NEDMEFNNENN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_NEDMEFNNENN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_NEDMEFNNENN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANFKOFPIJBF = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_ANFKOFPIJBF { static constexpr ::std::uintptr_t rva = 0x1E956410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFKOFPIJBF"; using Fn = Fn_ANFKOFPIJBF; };
    ::System::Void ANFKOFPIJBF(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_ANFKOFPIJBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_ANFKOFPIJBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEACICAMLJM = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_KEACICAMLJM { static constexpr ::std::uintptr_t rva = 0x1E9566C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEACICAMLJM"; using Fn = Fn_KEACICAMLJM; };
    ::System::Void KEACICAMLJM(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_KEACICAMLJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_KEACICAMLJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKLEMIEDPKE = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_LKLEMIEDPKE { static constexpr ::std::uintptr_t rva = 0x1E956C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKLEMIEDPKE"; using Fn = Fn_LKLEMIEDPKE; };
    ::System::Void LKLEMIEDPKE(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_LKLEMIEDPKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_LKLEMIEDPKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AIStrategyId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIStrategyId { static constexpr ::std::uintptr_t rva = 0x1E956D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIStrategyId"; using Fn = Fn_get_AIStrategyId; };
    ::System::UInt32 get_AIStrategyId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_AISTRATEGYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_AISTRATEGYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AIStrategyId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AIStrategyId { static constexpr ::std::uintptr_t rva = 0x1E956D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AIStrategyId"; using Fn = Fn_set_AIStrategyId; };
    ::System::Void set_AIStrategyId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_AISTRATEGYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_AISTRATEGYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUpPriority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpPriority { static constexpr ::std::uintptr_t rva = 0x1E956D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpPriority"; using Fn = Fn_get_LevelUpPriority; };
    ::System::UInt32 get_LevelUpPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_LEVELUPPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_LEVELUPPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpPriority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelUpPriority { static constexpr ::std::uintptr_t rva = 0x1E956D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpPriority"; using Fn = Fn_set_LevelUpPriority; };
    ::System::Void set_LevelUpPriority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_LEVELUPPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_LEVELUPPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionPriority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionPriority { static constexpr ::std::uintptr_t rva = 0x1E956D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionPriority"; using Fn = Fn_get_ActionPriority; };
    ::System::UInt32 get_ActionPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GET_ACTIONPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GET_ACTIONPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionPriority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionPriority { static constexpr ::std::uintptr_t rva = 0x1E956D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionPriority"; using Fn = Fn_set_ActionPriority; };
    ::System::Void set_ActionPriority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_SET_ACTIONPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_SET_ACTIONPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLNKLBPKDPB = ::System::Int32 (*)(void*, ::RPG::GameCore::MarbleTitleValue, const ::MethodInfo*);
    struct Hook_JLNKLBPKDPB { static constexpr ::std::uintptr_t rva = 0x1E956D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNKLBPKDPB"; using Fn = Fn_JLNKLBPKDPB; };
    ::System::Int32 JLNKLBPKDPB(::RPG::GameCore::MarbleTitleValue a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_JLNKLBPKDPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::MarbleTitleValue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_JLNKLBPKDPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJKNKDBALDK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJKNKDBALDK { static constexpr ::std::uintptr_t rva = 0x1E956E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJKNKDBALDK"; using Fn = Fn_CJKNKDBALDK; };
    ::System::Void CJKNKDBALDK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_CJKNKDBALDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_CJKNKDBALDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLPHIIMLNLD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLPHIIMLNLD { static constexpr ::std::uintptr_t rva = 0x1E956ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPHIIMLNLD"; using Fn = Fn_PLPHIIMLNLD; };
    ::System::Void PLPHIIMLNLD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_PLPHIIMLNLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_PLPHIIMLNLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIKJEGODBLA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIKJEGODBLA { static constexpr ::std::uintptr_t rva = 0x1E956F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKJEGODBLA"; using Fn = Fn_MIKJEGODBLA; };
    ::System::Void MIKJEGODBLA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_MIKJEGODBLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_MIKJEGODBLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJALMGHBFBB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BJALMGHBFBB { static constexpr ::std::uintptr_t rva = 0x1E956FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJALMGHBFBB"; using Fn = Fn_BJALMGHBFBB; };
    ::System::Void BJALMGHBFBB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_BJALMGHBFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_BJALMGHBFBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIFLPPBFLBN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HIFLPPBFLBN { static constexpr ::std::uintptr_t rva = 0x1E957050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFLPPBFLBN"; using Fn = Fn_HIFLPPBFLBN; };
    ::System::Void HIFLPPBFLBN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_HIFLPPBFLBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_HIFLPPBFLBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDBCLOOJBKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDBCLOOJBKC { static constexpr ::std::uintptr_t rva = 0x1E9570D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDBCLOOJBKC"; using Fn = Fn_NDBCLOOJBKC; };
    ::System::Void NDBCLOOJBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_NDBCLOOJBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_NDBCLOOJBKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKNCAEOLICH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PKNCAEOLICH { static constexpr ::std::uintptr_t rva = 0x1E957140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNCAEOLICH"; using Fn = Fn_PKNCAEOLICH; };
    ::System::Void PKNCAEOLICH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_PKNCAEOLICH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_PKNCAEOLICH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFEMMKDADIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFEMMKDADIN { static constexpr ::std::uintptr_t rva = 0x1E9571C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFEMMKDADIN"; using Fn = Fn_PFEMMKDADIN; };
    ::System::Void PFEMMKDADIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_PFEMMKDADIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_PFEMMKDADIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GALFCDCBKLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GALFCDCBKLG { static constexpr ::std::uintptr_t rva = 0x1E957230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GALFCDCBKLG"; using Fn = Fn_GALFCDCBKLG; };
    ::System::Void GALFCDCBKLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_GALFCDCBKLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_GALFCDCBKLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGDNDNGNEMC = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JGDNDNGNEMC { static constexpr ::std::uintptr_t rva = 0x1E9573B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDNDNGNEMC"; using Fn = Fn_JGDNDNGNEMC; };
    ::System::Void JGDNDNGNEMC(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_JGDNDNGNEMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_JGDNDNGNEMC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IICLMKCAEBH = ::LIJFHHMGBFE* (*)(void*, const ::MethodInfo*);
    struct Hook_IICLMKCAEBH { static constexpr ::std::uintptr_t rva = 0x1E957450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IICLMKCAEBH"; using Fn = Fn_IICLMKCAEBH; };
    ::LIJFHHMGBFE* IICLMKCAEBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IICLMKCAEBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIJFHHMGBFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IICLMKCAEBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHNMMLPAHMB = ::LIJFHHMGBFE* (*)(void*, const ::MethodInfo*);
    struct Hook_IHNMMLPAHMB { static constexpr ::std::uintptr_t rva = 0x1E9575A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNMMLPAHMB"; using Fn = Fn_IHNMMLPAHMB; };
    ::LIJFHHMGBFE* IHNMMLPAHMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBOKEFKIH_IHNMMLPAHMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIJFHHMGBFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBOKEFKIH_IHNMMLPAHMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBIBOKEFKIH) == 0x1A8, "NBIBOKEFKIH size mismatch");
static_assert(offsetof(NBIBOKEFKIH, PHFKFBLIBKG) == 0x10, "NBIBOKEFKIH.PHFKFBLIBKG offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, MMHNHOHIODC) == 0x18, "NBIBOKEFKIH.MMHNHOHIODC offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Defender_k_u_BackingField) == 0x20, "NBIBOKEFKIH.m_Defender_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Instance_k_u_BackingField) == 0x28, "NBIBOKEFKIH.m_Instance_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, LHFLHJADJCH) == 0x30, "NBIBOKEFKIH.LHFLHJADJCH offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, LNMLGFLELAE) == 0x38, "NBIBOKEFKIH.LNMLGFLELAE offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Team_k_u_BackingField) == 0x40, "NBIBOKEFKIH.m_Team_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, JIILNFBDFDK) == 0x48, "NBIBOKEFKIH.JIILNFBDFDK offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, BCEFDINCEMD) == 0x50, "NBIBOKEFKIH.BCEFDINCEMD offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, GCIHCJPLLIN) == 0x58, "NBIBOKEFKIH.GCIHCJPLLIN offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Attacker_k_u_BackingField) == 0x60, "NBIBOKEFKIH.m_Attacker_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, CFGEEIGDHLH) == 0x68, "NBIBOKEFKIH.CFGEEIGDHLH offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, JJBMDMBJPDH) == 0x70, "NBIBOKEFKIH.JJBMDMBJPDH offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, MDKFLGDEJCN) == 0x74, "NBIBOKEFKIH.MDKFLGDEJCN offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, PDEMOPHANLA) == 0x78, "NBIBOKEFKIH.PDEMOPHANLA offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, GKKIPIMCBAD) == 0x7C, "NBIBOKEFKIH.GKKIPIMCBAD offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_LastMakeDamage_k_u_BackingField) == 0x80, "NBIBOKEFKIH.m_LastMakeDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_SubSealId_k_u_BackingField) == 0x84, "NBIBOKEFKIH.m_SubSealId_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, NHDFLELAOLM) == 0x88, "NBIBOKEFKIH.NHDFLELAOLM offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, HODNPDPDFDO) == 0x8C, "NBIBOKEFKIH.HODNPDPDFDO offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Attack_k_u_BackingField) == 0x90, "NBIBOKEFKIH.m_Attack_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_SpineFactor_k_u_BackingField) == 0x94, "NBIBOKEFKIH.m_SpineFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Feature_k_u_BackingField) == 0x98, "NBIBOKEFKIH.m_Feature_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, JGAEMBFOOJO) == 0x9C, "NBIBOKEFKIH.JGAEMBFOOJO offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Hp_k_u_BackingField) == 0xA0, "NBIBOKEFKIH.m_Hp_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, LCAGMAJBMHF) == 0xA4, "NBIBOKEFKIH.LCAGMAJBMHF offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Radius_k_u_BackingField) == 0xA8, "NBIBOKEFKIH.m_Radius_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, EOBEBJDJEBJ) == 0xAC, "NBIBOKEFKIH.EOBEBJDJEBJ offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_ImmuneDamage_k_u_BackingField) == 0xB0, "NBIBOKEFKIH.m_ImmuneDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_IsDamageMaker_k_u_BackingField) == 0xB1, "NBIBOKEFKIH.m_IsDamageMaker_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, FBFMAMCDIOI) == 0xB2, "NBIBOKEFKIH.FBFMAMCDIOI offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, OBKJNIFAFJK) == 0xB3, "NBIBOKEFKIH.OBKJNIFAFJK offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, PGFBFDJIDLM) == 0xB4, "NBIBOKEFKIH.PGFBFDJIDLM offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, BALKKBGOKMJ) == 0xB8, "NBIBOKEFKIH.BALKKBGOKMJ offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Level_k_u_BackingField) == 0xBC, "NBIBOKEFKIH.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, FKLOIKNNNNM) == 0xC0, "NBIBOKEFKIH.FKLOIKNNNNM offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, HIAABIICDNJ) == 0xC4, "NBIBOKEFKIH.HIAABIICDNJ offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_IsTeamA_k_u_BackingField) == 0xC5, "NBIBOKEFKIH.m_IsTeamA_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_ImmuneAttackBack_k_u_BackingField) == 0xC6, "NBIBOKEFKIH.m_ImmuneAttackBack_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, AEGFKBDCHDH) == 0xC7, "NBIBOKEFKIH.AEGFKBDCHDH offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, HJEPLCAOMKL) == 0xC8, "NBIBOKEFKIH.HJEPLCAOMKL offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Type_k_u_BackingField) == 0xCC, "NBIBOKEFKIH.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, GNAFGGAAKDF) == 0xD0, "NBIBOKEFKIH.GNAFGGAAKDF offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_ActionPriority_k_u_BackingField) == 0xD4, "NBIBOKEFKIH.m_ActionPriority_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_BaseAttackFactor_k_u_BackingField) == 0xD8, "NBIBOKEFKIH.m_BaseAttackFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, EDGNGCFCNID) == 0xDC, "NBIBOKEFKIH.EDGNGCFCNID offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_ChromaId_k_u_BackingField) == 0xE4, "NBIBOKEFKIH.m_ChromaId_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_InitPosition_k_u_BackingField) == 0xE8, "NBIBOKEFKIH.m_InitPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Shape_k_u_BackingField) == 0xF0, "NBIBOKEFKIH.m_Shape_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, EHHEJCLMFPD) == 0xF4, "NBIBOKEFKIH.EHHEJCLMFPD offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_AttackFactor_k_u_BackingField) == 0xF8, "NBIBOKEFKIH.m_AttackFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_CriticalRate_k_u_BackingField) == 0xFC, "NBIBOKEFKIH.m_CriticalRate_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, LPEKDDPLGAB) == 0x100, "NBIBOKEFKIH.LPEKDDPLGAB offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, NBLFAKIGNFN) == 0x104, "NBIBOKEFKIH.NBLFAKIGNFN offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, FCNGODBIBNC) == 0x108, "NBIBOKEFKIH.FCNGODBIBNC offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, PGBAAEBGHCN) == 0x10C, "NBIBOKEFKIH.PGBAAEBGHCN offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_Id_k_u_BackingField) == 0x110, "NBIBOKEFKIH.m_Id_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_InitForward_k_u_BackingField) == 0x114, "NBIBOKEFKIH.m_InitForward_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_SealId_k_u_BackingField) == 0x11C, "NBIBOKEFKIH.m_SealId_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_AllyCollisionImpulseFactor_k_u_BackingField) == 0x120, "NBIBOKEFKIH.m_AllyCollisionImpulseFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_LaunchVelocity_k_u_BackingField) == 0x124, "NBIBOKEFKIH.m_LaunchVelocity_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, LDBMDDKCNAJ) == 0x12C, "NBIBOKEFKIH.LDBMDDKCNAJ offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, GGADMHMOGMI) == 0x130, "NBIBOKEFKIH.GGADMHMOGMI offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, MPFODHPHDAK) == 0x134, "NBIBOKEFKIH.MPFODHPHDAK offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_ActionAttackFactor_k_u_BackingField) == 0x138, "NBIBOKEFKIH.m_ActionAttackFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_CriticalFactor_k_u_BackingField) == 0x13C, "NBIBOKEFKIH.m_CriticalFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, EDMKJDNECNE) == 0x140, "NBIBOKEFKIH.EDMKJDNECNE offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_BaseDamageFactor_k_u_BackingField) == 0x144, "NBIBOKEFKIH.m_BaseDamageFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_IsAttacker_k_u_BackingField) == 0x148, "NBIBOKEFKIH.m_IsAttacker_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, MKAKPEAHBDH) == 0x149, "NBIBOKEFKIH.MKAKPEAHBDH offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_IsRealDead_k_u_BackingField) == 0x14A, "NBIBOKEFKIH.m_IsRealDead_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_IsDead_k_u_BackingField) == 0x14B, "NBIBOKEFKIH.m_IsDead_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, KOJHGKLDGKB) == 0x14C, "NBIBOKEFKIH.KOJHGKLDGKB offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, FNCNIJOMLJD) == 0x150, "NBIBOKEFKIH.FNCNIJOMLJD offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, OEGILHECMHI) == 0x154, "NBIBOKEFKIH.OEGILHECMHI offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_HasImmuneShield_k_u_BackingField) == 0x158, "NBIBOKEFKIH.m_HasImmuneShield_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_OnField_k_u_BackingField) == 0x159, "NBIBOKEFKIH.m_OnField_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_HasShield_k_u_BackingField) == 0x15A, "NBIBOKEFKIH.m_HasShield_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_WaitOnField_k_u_BackingField) == 0x15B, "NBIBOKEFKIH.m_WaitOnField_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, HOOPIIAFPMJ) == 0x15C, "NBIBOKEFKIH.HOOPIIAFPMJ offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, ALMOJACJHFH) == 0x160, "NBIBOKEFKIH.ALMOJACJHFH offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, OPDGFFEPEHG) == 0x164, "NBIBOKEFKIH.OPDGFFEPEHG offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_MaxHp_k_u_BackingField) == 0x168, "NBIBOKEFKIH.m_MaxHp_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, KAANGICPCFJ) == 0x16C, "NBIBOKEFKIH.KAANGICPCFJ offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_EnemyCollisionImpulseFactor_k_u_BackingField) == 0x170, "NBIBOKEFKIH.m_EnemyCollisionImpulseFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, NKKFGAPJCIJ) == 0x174, "NBIBOKEFKIH.NKKFGAPJCIJ offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, CHHDAKCOACO) == 0x178, "NBIBOKEFKIH.CHHDAKCOACO offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, NNFJPKPBAHO) == 0x17C, "NBIBOKEFKIH.NNFJPKPBAHO offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, NCIIBAGFPAN) == 0x180, "NBIBOKEFKIH.NCIIBAGFPAN offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_LevelUpPriority_k_u_BackingField) == 0x184, "NBIBOKEFKIH.m_LevelUpPriority_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_DamageFactor_k_u_BackingField) == 0x188, "NBIBOKEFKIH.m_DamageFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, BKPBGNPDICC) == 0x18C, "NBIBOKEFKIH.BKPBGNPDICC offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_WhiteAttack_k_u_BackingField) == 0x190, "NBIBOKEFKIH.m_WhiteAttack_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, PGDKIGEIBAA) == 0x194, "NBIBOKEFKIH.PGDKIGEIBAA offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, OLOIDCBDNFF) == 0x198, "NBIBOKEFKIH.OLOIDCBDNFF offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, m_AIStrategyId_k_u_BackingField) == 0x19C, "NBIBOKEFKIH.m_AIStrategyId_k_u_BackingField offset mismatch");
static_assert(offsetof(NBIBOKEFKIH, KDMPKIPAIDJ) == 0x1A0, "NBIBOKEFKIH.KDMPKIPAIDJ offset mismatch");
UNITYSDK_DIAG_POP
