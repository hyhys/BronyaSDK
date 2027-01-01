#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Entity.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ai/AICarRuntimeState.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bj/BJHNJIPKPHN.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/en/EngineCurves.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ep/EPCHCFOEJNL.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pr/ProjectileParams.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ro/RoadRashMapStartLine.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GHMGGIHEHJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE0140)
#define GHMGGIHEHJE_KOPEAFNGDAK_OFFSET UNITYSDK_OFFSET(0x1EAD6950)
#define GHMGGIHEHJE_FOKFDENMMGD_OFFSET UNITYSDK_OFFSET(0x1EAD6A00)
#define GHMGGIHEHJE_FKAJOGOHEBG_OFFSET UNITYSDK_OFFSET(0x1EAD6A60)
#define GHMGGIHEHJE_EADAPEMOEPM_OFFSET UNITYSDK_OFFSET(0x1EAD6BD0)
#define GHMGGIHEHJE_LEPBHGNEMKE_OFFSET UNITYSDK_OFFSET(0x1EAD6D40)
#define GHMGGIHEHJE_JAGBDIGGEEM_OFFSET UNITYSDK_OFFSET(0x1EAD6D90)
#define GHMGGIHEHJE_POOOLFMLLOF_OFFSET UNITYSDK_OFFSET(0x1EAD6E40)
#define GHMGGIHEHJE_LFDMDBNDHLF_OFFSET UNITYSDK_OFFSET(0x1EAD6EB0)
#define GHMGGIHEHJE_BBGLOFEAAKP_OFFSET UNITYSDK_OFFSET(0x1EAD7040)
#define GHMGGIHEHJE_GIOILNGEEBB_OFFSET UNITYSDK_OFFSET(0x1EAD71D0)
#define GHMGGIHEHJE_IOALJODLMOF_OFFSET UNITYSDK_OFFSET(0x1EAD7220)
#define GHMGGIHEHJE_CPDFBNHHKDG_OFFSET UNITYSDK_OFFSET(0x1EAD72D0)
#define GHMGGIHEHJE_DNILGBILJDP_OFFSET UNITYSDK_OFFSET(0x1EAD7340)
#define GHMGGIHEHJE_GGPBLAKELPC_OFFSET UNITYSDK_OFFSET(0x1EAD7560)
#define GHMGGIHEHJE_NCPLDDEHHBB_OFFSET UNITYSDK_OFFSET(0x1EAD7780)
#define GHMGGIHEHJE_KNPLOFAONJF_OFFSET UNITYSDK_OFFSET(0x1EAD77D0)
#define GHMGGIHEHJE_DFCMGJJOLBJ_OFFSET UNITYSDK_OFFSET(0x1EAD7880)
#define GHMGGIHEHJE_FFCCDJGICBC_OFFSET UNITYSDK_OFFSET(0x1EAD78F0)
#define GHMGGIHEHJE_IJJGOHDADID_OFFSET UNITYSDK_OFFSET(0x1EAD7B00)
#define GHMGGIHEHJE_LNGKMONNCLC_OFFSET UNITYSDK_OFFSET(0x1EAD7D10)
#define GHMGGIHEHJE_OCKJALFHPFL_OFFSET UNITYSDK_OFFSET(0x1EAD7D60)
#define GHMGGIHEHJE_KLCBIJANMMJ_OFFSET UNITYSDK_OFFSET(0x1EAD7E10)
#define GHMGGIHEHJE_OLNAGDCFKJB_OFFSET UNITYSDK_OFFSET(0x1EAD7E80)
#define GHMGGIHEHJE_EDDNDBKJMFI_OFFSET UNITYSDK_OFFSET(0x1EAD8010)
#define GHMGGIHEHJE_PCOAAJOCHAA_OFFSET UNITYSDK_OFFSET(0x1EAD81A0)
#define GHMGGIHEHJE_LFLKLNGNDED_OFFSET UNITYSDK_OFFSET(0x1EAD81F0)
#define GHMGGIHEHJE_JIOIDGIDBEL_OFFSET UNITYSDK_OFFSET(0x1EAD82A0)
#define GHMGGIHEHJE_BDCPPBOIDHL_OFFSET UNITYSDK_OFFSET(0x1EAD8310)
#define GHMGGIHEHJE_KNLEGBLOJAL_OFFSET UNITYSDK_OFFSET(0x1EAD8400)
#define GHMGGIHEHJE_KALDOAAHFNL_OFFSET UNITYSDK_OFFSET(0x1EAD84F0)
#define GHMGGIHEHJE_CEKPHDEINIO_OFFSET UNITYSDK_OFFSET(0x1EAD8540)
#define GHMGGIHEHJE_IAAPPGPNBDO_OFFSET UNITYSDK_OFFSET(0x1EAD85F0)
#define GHMGGIHEHJE_KMEOMJGLCLN_OFFSET UNITYSDK_OFFSET(0x1EAD8660)
#define GHMGGIHEHJE_KJEPLNLONAL_OFFSET UNITYSDK_OFFSET(0x1EAD8790)
#define GHMGGIHEHJE_BBOHIFAOBAN_OFFSET UNITYSDK_OFFSET(0x1EAD88C0)
#define GHMGGIHEHJE_JBCLHHHGKKD_OFFSET UNITYSDK_OFFSET(0x1EAD8910)
#define GHMGGIHEHJE_IPNHECIFGJL_OFFSET UNITYSDK_OFFSET(0x1EAD89C0)
#define GHMGGIHEHJE_IDBGGIEEODJ_OFFSET UNITYSDK_OFFSET(0x1EAD8A30)
#define GHMGGIHEHJE_MJHHOLPDPCC_OFFSET UNITYSDK_OFFSET(0x1EAD8D70)
#define GHMGGIHEHJE_PNDHODMOGIM_OFFSET UNITYSDK_OFFSET(0x1EAD90B0)
#define GHMGGIHEHJE_EKEFPDFCNOM_OFFSET UNITYSDK_OFFSET(0x1EAD9100)
#define GHMGGIHEHJE_PHEMNJKGMDD_OFFSET UNITYSDK_OFFSET(0x1EAD91B0)
#define GHMGGIHEHJE_MIMJOINHIHI_OFFSET UNITYSDK_OFFSET(0x1EAD9210)
#define GHMGGIHEHJE_OIDFFGECFJF_OFFSET UNITYSDK_OFFSET(0x1EAD92F0)
#define GHMGGIHEHJE_KKKMNFOKPPI_OFFSET UNITYSDK_OFFSET(0x1EAD93D0)
#define GHMGGIHEHJE_GOBHAKFGBFE_OFFSET UNITYSDK_OFFSET(0x1EAD9420)
#define GHMGGIHEHJE_KLDEPKPEFEN_OFFSET UNITYSDK_OFFSET(0x1EAD94D0)
#define GHMGGIHEHJE_FHGGCFKLIDN_OFFSET UNITYSDK_OFFSET(0x1EAD9540)
#define GHMGGIHEHJE_EHINHBPJLCN_OFFSET UNITYSDK_OFFSET(0x1EAD9630)
#define GHMGGIHEHJE_CGEDCIFOJIE_OFFSET UNITYSDK_OFFSET(0x1EAD9720)
#define GHMGGIHEHJE_NAIEOLPOLDG_OFFSET UNITYSDK_OFFSET(0x1EAD9770)
#define GHMGGIHEHJE_GLAEGEKACJG_OFFSET UNITYSDK_OFFSET(0x1EAD9820)
#define GHMGGIHEHJE_BENHPKNNIGE_OFFSET UNITYSDK_OFFSET(0x1EAD9880)
#define GHMGGIHEHJE_JGJABOHGPCM_OFFSET UNITYSDK_OFFSET(0x1EAD9AE0)
#define GHMGGIHEHJE_EHFIOLAILLI_OFFSET UNITYSDK_OFFSET(0x1EAD9D40)
#define GHMGGIHEHJE_KLHOFPLACEP_OFFSET UNITYSDK_OFFSET(0x1EAD9D90)
#define GHMGGIHEHJE_FLMGKDADBBM_OFFSET UNITYSDK_OFFSET(0x1EAD9E40)
#define GHMGGIHEHJE_OJGIDJHLJEH_OFFSET UNITYSDK_OFFSET(0x1EAD9EB0)
#define GHMGGIHEHJE_CJMAMCABEAL_OFFSET UNITYSDK_OFFSET(0x1EADA0A0)
#define GHMGGIHEHJE_KCODNBLGDLG_OFFSET UNITYSDK_OFFSET(0x1EADA290)
#define GHMGGIHEHJE_ICCOIHJGBGJ_OFFSET UNITYSDK_OFFSET(0x1EADA2E0)
#define GHMGGIHEHJE_NJCKOHMFHGB_OFFSET UNITYSDK_OFFSET(0x1EADA390)
#define GHMGGIHEHJE_FNMMMJNHKAC_OFFSET UNITYSDK_OFFSET(0x1EADA3F0)
#define GHMGGIHEHJE_HOGCEGLGJFK_OFFSET UNITYSDK_OFFSET(0x1EADA4D0)
#define GHMGGIHEHJE_OCAHOIPFJNN_OFFSET UNITYSDK_OFFSET(0x1EADA5B0)
#define GHMGGIHEHJE_HKPEMNFCCCP_OFFSET UNITYSDK_OFFSET(0x1EADA600)
#define GHMGGIHEHJE_BBAGJNNGAHL_OFFSET UNITYSDK_OFFSET(0x1EADA6B0)
#define GHMGGIHEHJE_ODNGPALEBLE_OFFSET UNITYSDK_OFFSET(0x1EADA710)
#define GHMGGIHEHJE_PDCOHBHKPMO_OFFSET UNITYSDK_OFFSET(0x1EADA850)
#define GHMGGIHEHJE_DOKJNFOGDGE_OFFSET UNITYSDK_OFFSET(0x1EADA990)
#define GHMGGIHEHJE_CBMMGBFNJOJ_OFFSET UNITYSDK_OFFSET(0x1EADA9E0)
#define GHMGGIHEHJE_OGHPGEGHHOH_OFFSET UNITYSDK_OFFSET(0x1EADAA90)
#define GHMGGIHEHJE_PKIIGKIAPJA_OFFSET UNITYSDK_OFFSET(0x1EADAB00)
#define GHMGGIHEHJE_FFNOCEPGNGE_OFFSET UNITYSDK_OFFSET(0x1EADABF0)
#define GHMGGIHEHJE_JMGFJJMDPKH_OFFSET UNITYSDK_OFFSET(0x1EADACE0)
#define GHMGGIHEHJE_FHBICNMEGMH_OFFSET UNITYSDK_OFFSET(0x1EADAD30)
#define GHMGGIHEHJE_FCBDPLCGCLL_OFFSET UNITYSDK_OFFSET(0x1EADADE0)
#define GHMGGIHEHJE_FAJPNOJBPPA_OFFSET UNITYSDK_OFFSET(0x1EADAE40)
#define GHMGGIHEHJE_PDDEFCNCCFA_OFFSET UNITYSDK_OFFSET(0x1EADB500)
#define GHMGGIHEHJE_AEFIALALGBJ_OFFSET UNITYSDK_OFFSET(0x1EADBBC0)
#define GHMGGIHEHJE_LKHIOAKHGPL_OFFSET UNITYSDK_OFFSET(0x1EADBC10)
#define GHMGGIHEHJE_HKMANABPGJJ_OFFSET UNITYSDK_OFFSET(0x1EADBCC0)
#define GHMGGIHEHJE_EEOLCMOLLGD_OFFSET UNITYSDK_OFFSET(0x1EADBD20)
#define GHMGGIHEHJE_LEODFMGDAJP_OFFSET UNITYSDK_OFFSET(0x1EADC260)
#define GHMGGIHEHJE_PPNKBCFENNP_OFFSET UNITYSDK_OFFSET(0x1EADC7A0)
#define GHMGGIHEHJE_OJNLILHHPLF_OFFSET UNITYSDK_OFFSET(0x1EADC7F0)
#define GHMGGIHEHJE_CKFNHLGBLID_OFFSET UNITYSDK_OFFSET(0x1EADC8A0)
#define GHMGGIHEHJE_AJGCDBJENID_OFFSET UNITYSDK_OFFSET(0x1EADC900)
#define GHMGGIHEHJE_CKIDLDKPGAI_OFFSET UNITYSDK_OFFSET(0x1EADCA50)
#define GHMGGIHEHJE_GBNIBGFNMOG_OFFSET UNITYSDK_OFFSET(0x1EADCBA0)
#define GHMGGIHEHJE_FOAPJMPCCJH_OFFSET UNITYSDK_OFFSET(0x1EADCBF0)
#define GHMGGIHEHJE_LLEAPONKDMJ_OFFSET UNITYSDK_OFFSET(0x1EADCCA0)
#define GHMGGIHEHJE_DLHDMLLFDAC_OFFSET UNITYSDK_OFFSET(0x1EADCD00)
#define GHMGGIHEHJE_OAKNBJCOBBP_OFFSET UNITYSDK_OFFSET(0x1EADD150)
#define GHMGGIHEHJE_CIDBHAMLAFM_OFFSET UNITYSDK_OFFSET(0x1EADD5A0)
#define GHMGGIHEHJE_HFJCIANDEDP_OFFSET UNITYSDK_OFFSET(0x1EADD5F0)
#define GHMGGIHEHJE_FNNCBFOPCFM_OFFSET UNITYSDK_OFFSET(0x1EADD6A0)
#define GHMGGIHEHJE_HNIPMHOOJHN_OFFSET UNITYSDK_OFFSET(0x1EADD710)
#define GHMGGIHEHJE_MOHGOJBAKMH_OFFSET UNITYSDK_OFFSET(0x1EADD830)
#define GHMGGIHEHJE_BPNKFPAEDIP_OFFSET UNITYSDK_OFFSET(0x1EADD950)
#define GHMGGIHEHJE_NLLFKMLDIBB_OFFSET UNITYSDK_OFFSET(0x1EADD9A0)
#define GHMGGIHEHJE_EJIADBHOJGC_OFFSET UNITYSDK_OFFSET(0x1EADDA50)
#define GHMGGIHEHJE_GEAPIDEPDLL_OFFSET UNITYSDK_OFFSET(0x1EADDAC0)
#define GHMGGIHEHJE_LJPPLADKCAM_OFFSET UNITYSDK_OFFSET(0x1EADDC40)
#define GHMGGIHEHJE_KGIFJEBPDFB_OFFSET UNITYSDK_OFFSET(0x1EADDDC0)
#define GHMGGIHEHJE_PEJNMMHENGL_OFFSET UNITYSDK_OFFSET(0x1EADDE10)
#define GHMGGIHEHJE_ENNMMFFFKGJ_OFFSET UNITYSDK_OFFSET(0x1EADDEC0)
#define GHMGGIHEHJE_OJOECCNJDEL_OFFSET UNITYSDK_OFFSET(0x1EADDF30)
#define GHMGGIHEHJE_DGKOPKFJGOF_OFFSET UNITYSDK_OFFSET(0x1EADE0D0)
#define GHMGGIHEHJE_LEPMCOBPFGK_OFFSET UNITYSDK_OFFSET(0x1EADE270)
#define GHMGGIHEHJE_MNABAPBCDPH_OFFSET UNITYSDK_OFFSET(0x1EADE2C0)
#define GHMGGIHEHJE_IEKILMAPPOL_OFFSET UNITYSDK_OFFSET(0x1EADE370)
#define GHMGGIHEHJE_KNKIGINCKOO_OFFSET UNITYSDK_OFFSET(0x1EADE3E0)
#define GHMGGIHEHJE_NOIGALJGGDK_OFFSET UNITYSDK_OFFSET(0x1EADE5C0)
#define GHMGGIHEHJE_GDHBFECOIIM_OFFSET UNITYSDK_OFFSET(0x1EADE7A0)
#define GHMGGIHEHJE_FHKGKMNJBKC_OFFSET UNITYSDK_OFFSET(0x1EADE7F0)
#define GHMGGIHEHJE_INPFLCCJPEJ_OFFSET UNITYSDK_OFFSET(0x1EADE8A0)
#define GHMGGIHEHJE_OAHAMGLOMJO_OFFSET UNITYSDK_OFFSET(0x1EADE900)
#define GHMGGIHEHJE_FEOCEGMKEHN_OFFSET UNITYSDK_OFFSET(0x1EADE9B0)
#define GHMGGIHEHJE_OGKFKDHMPED_OFFSET UNITYSDK_OFFSET(0x1EADEA20)
#define GHMGGIHEHJE_ADPIEAANLEI_OFFSET UNITYSDK_OFFSET(0x1EADEAD0)
#define GHMGGIHEHJE_ELMDOGDIJAM_OFFSET UNITYSDK_OFFSET(0x1EADEB30)
#define GHMGGIHEHJE_PKGBONNOPPO_OFFSET UNITYSDK_OFFSET(0x1EADEBE0)
#define GHMGGIHEHJE_DNHJGKKOJJC_OFFSET UNITYSDK_OFFSET(0x1EADEC50)
#define GHMGGIHEHJE_FMKHDDLPOHB_OFFSET UNITYSDK_OFFSET(0x1EADED00)
#define GHMGGIHEHJE_BEOBOEPOAFO_OFFSET UNITYSDK_OFFSET(0x1EADED60)
#define GHMGGIHEHJE_MIALDCOACIK_OFFSET UNITYSDK_OFFSET(0x1EADEE10)
#define GHMGGIHEHJE_ENMCAPODNGP_OFFSET UNITYSDK_OFFSET(0x1EADEE70)
#define GHMGGIHEHJE_HLMJPKFMOPI_OFFSET UNITYSDK_OFFSET(0x1EADEF20)
#define GHMGGIHEHJE_IFKFEMJEAJM_OFFSET UNITYSDK_OFFSET(0x1EADEF80)
#define GHMGGIHEHJE_IBHEMAEMDOB_OFFSET UNITYSDK_OFFSET(0x1EADF030)
#define GHMGGIHEHJE_LCNHJIGGLKI_OFFSET UNITYSDK_OFFSET(0x1EADF090)
#define GHMGGIHEHJE_EJPGPJDCFDJ_OFFSET UNITYSDK_OFFSET(0x1EADF140)
#define GHMGGIHEHJE_LNDNALCIFAP_OFFSET UNITYSDK_OFFSET(0x1EADF1B0)
#define GHMGGIHEHJE_OBPNGFMOJOG_OFFSET UNITYSDK_OFFSET(0x1EADF260)
#define GHMGGIHEHJE_HGBNLPJLOLJ_OFFSET UNITYSDK_OFFSET(0x1EADF2C0)
#define GHMGGIHEHJE_GBBFNIEBPNH_OFFSET UNITYSDK_OFFSET(0x1EADF370)
#define GHMGGIHEHJE_APIHLNMLAJG_OFFSET UNITYSDK_OFFSET(0x1EADF3D0)
#define GHMGGIHEHJE_OKJLODNDHLE_OFFSET UNITYSDK_OFFSET(0x1EADF480)
#define GHMGGIHEHJE_AAMPILKFOAM_OFFSET UNITYSDK_OFFSET(0x1EADF4E0)
#define GHMGGIHEHJE_POBPBGGLAIB_OFFSET UNITYSDK_OFFSET(0x1EADF590)
#define GHMGGIHEHJE_AFMFBBFLKBD_OFFSET UNITYSDK_OFFSET(0x1EADF600)
#define GHMGGIHEHJE_FKGONBOHBCL_OFFSET UNITYSDK_OFFSET(0x1EADF6B0)
#define GHMGGIHEHJE_GOCAMFCKNMC_OFFSET UNITYSDK_OFFSET(0x1EADF720)
#define GHMGGIHEHJE_HNEIMMFDJEM_OFFSET UNITYSDK_OFFSET(0x1EADF7D0)
#define GHMGGIHEHJE_AIBPDNOHHMD_OFFSET UNITYSDK_OFFSET(0x1EADF840)
#define GHMGGIHEHJE_NAPKMGLIGOK_OFFSET UNITYSDK_OFFSET(0x1EADF8F0)
#define GHMGGIHEHJE_ELOHKPBAJGJ_OFFSET UNITYSDK_OFFSET(0x1EADF960)
#define GHMGGIHEHJE_JIBAIEAEOKN_OFFSET UNITYSDK_OFFSET(0x1EADFA10)
#define GHMGGIHEHJE_OECEEJAONKH_OFFSET UNITYSDK_OFFSET(0x1EADFA80)
#define GHMGGIHEHJE_EALEIOPBJCM_OFFSET UNITYSDK_OFFSET(0x1EADFB30)
#define GHMGGIHEHJE_AHPIEBCHAHM_OFFSET UNITYSDK_OFFSET(0x1EADFBA0)
#define GHMGGIHEHJE_LENIFCEDLCL_OFFSET UNITYSDK_OFFSET(0x1EADFC50)
#define GHMGGIHEHJE_OFAKNFCABBL_OFFSET UNITYSDK_OFFSET(0x1EADFCC0)
#define GHMGGIHEHJE_EBJJJIIEBOC_OFFSET UNITYSDK_OFFSET(0x1EADFD70)
#define GHMGGIHEHJE_FNJHLDIFPPF_OFFSET UNITYSDK_OFFSET(0x1EADFDE0)
#define GHMGGIHEHJE_FFGOCENIHJL_OFFSET UNITYSDK_OFFSET(0x1EADFE90)
#define GHMGGIHEHJE_IGEHEPDDJJF_OFFSET UNITYSDK_OFFSET(0x1EADFF00)
#define GHMGGIHEHJE_GPJPNMNLODF_OFFSET UNITYSDK_OFFSET(0x1EADFFB0)
#define GHMGGIHEHJE_OEDOGADDCDA_OFFSET UNITYSDK_OFFSET(0x1EAE0020)
#define GHMGGIHEHJE_JGJKKAMDHPF_OFFSET UNITYSDK_OFFSET(0x1EAE00D0)

namespace offsets {
struct GHMGGIHEHJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44251u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE0140u;
    static constexpr ::std::uintptr_t kRva_KOPEAFNGDAK = 0x1EAD6950u;
    static constexpr ::std::uintptr_t kRva_FOKFDENMMGD = 0x1EAD6A00u;
    static constexpr ::std::uintptr_t kRva_FKAJOGOHEBG = 0x1EAD6A60u;
    static constexpr ::std::uintptr_t kRva_EADAPEMOEPM = 0x1EAD6BD0u;
    static constexpr ::std::uintptr_t kRva_LEPBHGNEMKE = 0x1EAD6D40u;
    static constexpr ::std::uintptr_t kRva_JAGBDIGGEEM = 0x1EAD6D90u;
    static constexpr ::std::uintptr_t kRva_POOOLFMLLOF = 0x1EAD6E40u;
    static constexpr ::std::uintptr_t kRva_LFDMDBNDHLF = 0x1EAD6EB0u;
    static constexpr ::std::uintptr_t kRva_BBGLOFEAAKP = 0x1EAD7040u;
    static constexpr ::std::uintptr_t kRva_GIOILNGEEBB = 0x1EAD71D0u;
    static constexpr ::std::uintptr_t kRva_IOALJODLMOF = 0x1EAD7220u;
    static constexpr ::std::uintptr_t kRva_CPDFBNHHKDG = 0x1EAD72D0u;
    static constexpr ::std::uintptr_t kRva_DNILGBILJDP = 0x1EAD7340u;
    static constexpr ::std::uintptr_t kRva_GGPBLAKELPC = 0x1EAD7560u;
    static constexpr ::std::uintptr_t kRva_NCPLDDEHHBB = 0x1EAD7780u;
    static constexpr ::std::uintptr_t kRva_KNPLOFAONJF = 0x1EAD77D0u;
    static constexpr ::std::uintptr_t kRva_DFCMGJJOLBJ = 0x1EAD7880u;
    static constexpr ::std::uintptr_t kRva_FFCCDJGICBC = 0x1EAD78F0u;
    static constexpr ::std::uintptr_t kRva_IJJGOHDADID = 0x1EAD7B00u;
    static constexpr ::std::uintptr_t kRva_LNGKMONNCLC = 0x1EAD7D10u;
    static constexpr ::std::uintptr_t kRva_OCKJALFHPFL = 0x1EAD7D60u;
    static constexpr ::std::uintptr_t kRva_KLCBIJANMMJ = 0x1EAD7E10u;
    static constexpr ::std::uintptr_t kRva_OLNAGDCFKJB = 0x1EAD7E80u;
    static constexpr ::std::uintptr_t kRva_EDDNDBKJMFI = 0x1EAD8010u;
    static constexpr ::std::uintptr_t kRva_PCOAAJOCHAA = 0x1EAD81A0u;
    static constexpr ::std::uintptr_t kRva_LFLKLNGNDED = 0x1EAD81F0u;
    static constexpr ::std::uintptr_t kRva_JIOIDGIDBEL = 0x1EAD82A0u;
    static constexpr ::std::uintptr_t kRva_BDCPPBOIDHL = 0x1EAD8310u;
    static constexpr ::std::uintptr_t kRva_KNLEGBLOJAL = 0x1EAD8400u;
    static constexpr ::std::uintptr_t kRva_KALDOAAHFNL = 0x1EAD84F0u;
    static constexpr ::std::uintptr_t kRva_CEKPHDEINIO = 0x1EAD8540u;
    static constexpr ::std::uintptr_t kRva_IAAPPGPNBDO = 0x1EAD85F0u;
    static constexpr ::std::uintptr_t kRva_KMEOMJGLCLN = 0x1EAD8660u;
    static constexpr ::std::uintptr_t kRva_KJEPLNLONAL = 0x1EAD8790u;
    static constexpr ::std::uintptr_t kRva_BBOHIFAOBAN = 0x1EAD88C0u;
    static constexpr ::std::uintptr_t kRva_JBCLHHHGKKD = 0x1EAD8910u;
    static constexpr ::std::uintptr_t kRva_IPNHECIFGJL = 0x1EAD89C0u;
    static constexpr ::std::uintptr_t kRva_IDBGGIEEODJ = 0x1EAD8A30u;
    static constexpr ::std::uintptr_t kRva_MJHHOLPDPCC = 0x1EAD8D70u;
    static constexpr ::std::uintptr_t kRva_PNDHODMOGIM = 0x1EAD90B0u;
    static constexpr ::std::uintptr_t kRva_EKEFPDFCNOM = 0x1EAD9100u;
    static constexpr ::std::uintptr_t kRva_PHEMNJKGMDD = 0x1EAD91B0u;
    static constexpr ::std::uintptr_t kRva_MIMJOINHIHI = 0x1EAD9210u;
    static constexpr int kSlot_MIMJOINHIHI = 44;
    static constexpr ::std::uintptr_t kRva_OIDFFGECFJF = 0x1EAD92F0u;
    static constexpr int kSlot_OIDFFGECFJF = 45;
    static constexpr ::std::uintptr_t kRva_KKKMNFOKPPI = 0x1EAD93D0u;
    static constexpr int kSlot_KKKMNFOKPPI = 46;
    static constexpr ::std::uintptr_t kRva_GOBHAKFGBFE = 0x1EAD9420u;
    static constexpr ::std::uintptr_t kRva_KLDEPKPEFEN = 0x1EAD94D0u;
    static constexpr ::std::uintptr_t kRva_FHGGCFKLIDN = 0x1EAD9540u;
    static constexpr ::std::uintptr_t kRva_EHINHBPJLCN = 0x1EAD9630u;
    static constexpr ::std::uintptr_t kRva_CGEDCIFOJIE = 0x1EAD9720u;
    static constexpr ::std::uintptr_t kRva_NAIEOLPOLDG = 0x1EAD9770u;
    static constexpr ::std::uintptr_t kRva_GLAEGEKACJG = 0x1EAD9820u;
    static constexpr ::std::uintptr_t kRva_BENHPKNNIGE = 0x1EAD9880u;
    static constexpr ::std::uintptr_t kRva_JGJABOHGPCM = 0x1EAD9AE0u;
    static constexpr ::std::uintptr_t kRva_EHFIOLAILLI = 0x1EAD9D40u;
    static constexpr ::std::uintptr_t kRva_KLHOFPLACEP = 0x1EAD9D90u;
    static constexpr ::std::uintptr_t kRva_FLMGKDADBBM = 0x1EAD9E40u;
    static constexpr ::std::uintptr_t kRva_OJGIDJHLJEH = 0x1EAD9EB0u;
    static constexpr ::std::uintptr_t kRva_CJMAMCABEAL = 0x1EADA0A0u;
    static constexpr ::std::uintptr_t kRva_KCODNBLGDLG = 0x1EADA290u;
    static constexpr ::std::uintptr_t kRva_ICCOIHJGBGJ = 0x1EADA2E0u;
    static constexpr ::std::uintptr_t kRva_NJCKOHMFHGB = 0x1EADA390u;
    static constexpr ::std::uintptr_t kRva_FNMMMJNHKAC = 0x1EADA3F0u;
    static constexpr ::std::uintptr_t kRva_HOGCEGLGJFK = 0x1EADA4D0u;
    static constexpr ::std::uintptr_t kRva_OCAHOIPFJNN = 0x1EADA5B0u;
    static constexpr ::std::uintptr_t kRva_HKPEMNFCCCP = 0x1EADA600u;
    static constexpr ::std::uintptr_t kRva_BBAGJNNGAHL = 0x1EADA6B0u;
    static constexpr ::std::uintptr_t kRva_ODNGPALEBLE = 0x1EADA710u;
    static constexpr ::std::uintptr_t kRva_PDCOHBHKPMO = 0x1EADA850u;
    static constexpr ::std::uintptr_t kRva_DOKJNFOGDGE = 0x1EADA990u;
    static constexpr ::std::uintptr_t kRva_CBMMGBFNJOJ = 0x1EADA9E0u;
    static constexpr ::std::uintptr_t kRva_OGHPGEGHHOH = 0x1EADAA90u;
    static constexpr ::std::uintptr_t kRva_PKIIGKIAPJA = 0x1EADAB00u;
    static constexpr ::std::uintptr_t kRva_FFNOCEPGNGE = 0x1EADABF0u;
    static constexpr ::std::uintptr_t kRva_JMGFJJMDPKH = 0x1EADACE0u;
    static constexpr ::std::uintptr_t kRva_FHBICNMEGMH = 0x1EADAD30u;
    static constexpr ::std::uintptr_t kRva_FCBDPLCGCLL = 0x1EADADE0u;
    static constexpr ::std::uintptr_t kRva_FAJPNOJBPPA = 0x1EADAE40u;
    static constexpr ::std::uintptr_t kRva_PDDEFCNCCFA = 0x1EADB500u;
    static constexpr ::std::uintptr_t kRva_AEFIALALGBJ = 0x1EADBBC0u;
    static constexpr ::std::uintptr_t kRva_LKHIOAKHGPL = 0x1EADBC10u;
    static constexpr ::std::uintptr_t kRva_HKMANABPGJJ = 0x1EADBCC0u;
    static constexpr ::std::uintptr_t kRva_EEOLCMOLLGD = 0x1EADBD20u;
    static constexpr ::std::uintptr_t kRva_LEODFMGDAJP = 0x1EADC260u;
    static constexpr ::std::uintptr_t kRva_PPNKBCFENNP = 0x1EADC7A0u;
    static constexpr ::std::uintptr_t kRva_OJNLILHHPLF = 0x1EADC7F0u;
    static constexpr ::std::uintptr_t kRva_CKFNHLGBLID = 0x1EADC8A0u;
    static constexpr ::std::uintptr_t kRva_AJGCDBJENID = 0x1EADC900u;
    static constexpr ::std::uintptr_t kRva_CKIDLDKPGAI = 0x1EADCA50u;
    static constexpr ::std::uintptr_t kRva_GBNIBGFNMOG = 0x1EADCBA0u;
    static constexpr ::std::uintptr_t kRva_FOAPJMPCCJH = 0x1EADCBF0u;
    static constexpr ::std::uintptr_t kRva_LLEAPONKDMJ = 0x1EADCCA0u;
    static constexpr ::std::uintptr_t kRva_DLHDMLLFDAC = 0x1EADCD00u;
    static constexpr ::std::uintptr_t kRva_OAKNBJCOBBP = 0x1EADD150u;
    static constexpr ::std::uintptr_t kRva_CIDBHAMLAFM = 0x1EADD5A0u;
    static constexpr ::std::uintptr_t kRva_HFJCIANDEDP = 0x1EADD5F0u;
    static constexpr ::std::uintptr_t kRva_FNNCBFOPCFM = 0x1EADD6A0u;
    static constexpr ::std::uintptr_t kRva_HNIPMHOOJHN = 0x1EADD710u;
    static constexpr ::std::uintptr_t kRva_MOHGOJBAKMH = 0x1EADD830u;
    static constexpr ::std::uintptr_t kRva_BPNKFPAEDIP = 0x1EADD950u;
    static constexpr ::std::uintptr_t kRva_NLLFKMLDIBB = 0x1EADD9A0u;
    static constexpr ::std::uintptr_t kRva_EJIADBHOJGC = 0x1EADDA50u;
    static constexpr ::std::uintptr_t kRva_GEAPIDEPDLL = 0x1EADDAC0u;
    static constexpr ::std::uintptr_t kRva_LJPPLADKCAM = 0x1EADDC40u;
    static constexpr ::std::uintptr_t kRva_KGIFJEBPDFB = 0x1EADDDC0u;
    static constexpr ::std::uintptr_t kRva_PEJNMMHENGL = 0x1EADDE10u;
    static constexpr ::std::uintptr_t kRva_ENNMMFFFKGJ = 0x1EADDEC0u;
    static constexpr ::std::uintptr_t kRva_OJOECCNJDEL = 0x1EADDF30u;
    static constexpr ::std::uintptr_t kRva_DGKOPKFJGOF = 0x1EADE0D0u;
    static constexpr ::std::uintptr_t kRva_LEPMCOBPFGK = 0x1EADE270u;
    static constexpr ::std::uintptr_t kRva_MNABAPBCDPH = 0x1EADE2C0u;
    static constexpr ::std::uintptr_t kRva_IEKILMAPPOL = 0x1EADE370u;
    static constexpr ::std::uintptr_t kRva_KNKIGINCKOO = 0x1EADE3E0u;
    static constexpr ::std::uintptr_t kRva_NOIGALJGGDK = 0x1EADE5C0u;
    static constexpr ::std::uintptr_t kRva_GDHBFECOIIM = 0x1EADE7A0u;
    static constexpr ::std::uintptr_t kRva_FHKGKMNJBKC = 0x1EADE7F0u;
    static constexpr int kSlot_FHKGKMNJBKC = 42;
    static constexpr ::std::uintptr_t kRva_INPFLCCJPEJ = 0x1EADE8A0u;
    static constexpr int kSlot_INPFLCCJPEJ = 43;
    static constexpr ::std::uintptr_t kRva_OAHAMGLOMJO = 0x1EADE900u;
    static constexpr ::std::uintptr_t kRva_FEOCEGMKEHN = 0x1EADE9B0u;
    static constexpr ::std::uintptr_t kRva_OGKFKDHMPED = 0x1EADEA20u;
    static constexpr ::std::uintptr_t kRva_ADPIEAANLEI = 0x1EADEAD0u;
    static constexpr ::std::uintptr_t kRva_ELMDOGDIJAM = 0x1EADEB30u;
    static constexpr ::std::uintptr_t kRva_PKGBONNOPPO = 0x1EADEBE0u;
    static constexpr ::std::uintptr_t kRva_DNHJGKKOJJC = 0x1EADEC50u;
    static constexpr ::std::uintptr_t kRva_FMKHDDLPOHB = 0x1EADED00u;
    static constexpr ::std::uintptr_t kRva_BEOBOEPOAFO = 0x1EADED60u;
    static constexpr ::std::uintptr_t kRva_MIALDCOACIK = 0x1EADEE10u;
    static constexpr ::std::uintptr_t kRva_ENMCAPODNGP = 0x1EADEE70u;
    static constexpr ::std::uintptr_t kRva_HLMJPKFMOPI = 0x1EADEF20u;
    static constexpr ::std::uintptr_t kRva_IFKFEMJEAJM = 0x1EADEF80u;
    static constexpr ::std::uintptr_t kRva_IBHEMAEMDOB = 0x1EADF030u;
    static constexpr ::std::uintptr_t kRva_LCNHJIGGLKI = 0x1EADF090u;
    static constexpr ::std::uintptr_t kRva_EJPGPJDCFDJ = 0x1EADF140u;
    static constexpr ::std::uintptr_t kRva_LNDNALCIFAP = 0x1EADF1B0u;
    static constexpr ::std::uintptr_t kRva_OBPNGFMOJOG = 0x1EADF260u;
    static constexpr ::std::uintptr_t kRva_HGBNLPJLOLJ = 0x1EADF2C0u;
    static constexpr ::std::uintptr_t kRva_GBBFNIEBPNH = 0x1EADF370u;
    static constexpr ::std::uintptr_t kRva_APIHLNMLAJG = 0x1EADF3D0u;
    static constexpr ::std::uintptr_t kRva_OKJLODNDHLE = 0x1EADF480u;
    static constexpr ::std::uintptr_t kRva_AAMPILKFOAM = 0x1EADF4E0u;
    static constexpr ::std::uintptr_t kRva_POBPBGGLAIB = 0x1EADF590u;
    static constexpr ::std::uintptr_t kRva_AFMFBBFLKBD = 0x1EADF600u;
    static constexpr ::std::uintptr_t kRva_FKGONBOHBCL = 0x1EADF6B0u;
    static constexpr ::std::uintptr_t kRva_GOCAMFCKNMC = 0x1EADF720u;
    static constexpr ::std::uintptr_t kRva_HNEIMMFDJEM = 0x1EADF7D0u;
    static constexpr ::std::uintptr_t kRva_AIBPDNOHHMD = 0x1EADF840u;
    static constexpr ::std::uintptr_t kRva_NAPKMGLIGOK = 0x1EADF8F0u;
    static constexpr ::std::uintptr_t kRva_ELOHKPBAJGJ = 0x1EADF960u;
    static constexpr ::std::uintptr_t kRva_JIBAIEAEOKN = 0x1EADFA10u;
    static constexpr ::std::uintptr_t kRva_OECEEJAONKH = 0x1EADFA80u;
    static constexpr ::std::uintptr_t kRva_EALEIOPBJCM = 0x1EADFB30u;
    static constexpr ::std::uintptr_t kRva_AHPIEBCHAHM = 0x1EADFBA0u;
    static constexpr ::std::uintptr_t kRva_LENIFCEDLCL = 0x1EADFC50u;
    static constexpr ::std::uintptr_t kRva_OFAKNFCABBL = 0x1EADFCC0u;
    static constexpr ::std::uintptr_t kRva_EBJJJIIEBOC = 0x1EADFD70u;
    static constexpr ::std::uintptr_t kRva_FNJHLDIFPPF = 0x1EADFDE0u;
    static constexpr ::std::uintptr_t kRva_FFGOCENIHJL = 0x1EADFE90u;
    static constexpr ::std::uintptr_t kRva_IGEHEPDDJJF = 0x1EADFF00u;
    static constexpr ::std::uintptr_t kRva_GPJPNMNLODF = 0x1EADFFB0u;
    static constexpr ::std::uintptr_t kRva_OEDOGADDCDA = 0x1EAE0020u;
    static constexpr ::std::uintptr_t kRva_JGJKKAMDHPF = 0x1EAE00D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHMGGIHEHJE_TypeDefinitionIndex = 44251u;
#pragma pack(push, 1)
class GHMGGIHEHJE : public ::Entitas::Entity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOPEAFNGDAK = ::MJHPMAOIGPN* (*)(void*, const ::MethodInfo*);
    struct Hook_KOPEAFNGDAK { static constexpr ::std::uintptr_t rva = 0x1EAD6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOPEAFNGDAK"; using Fn = Fn_KOPEAFNGDAK; };
    ::MJHPMAOIGPN* KOPEAFNGDAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KOPEAFNGDAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJHPMAOIGPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KOPEAFNGDAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOKFDENMMGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FOKFDENMMGD { static constexpr ::std::uintptr_t rva = 0x1EAD6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKFDENMMGD"; using Fn = Fn_FOKFDENMMGD; };
    ::System::Boolean FOKFDENMMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FOKFDENMMGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FOKFDENMMGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKAJOGOHEBG = ::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::ECameraMode, ::UnityEngine::Transform*, ::FGKKEIBIPDL*, ::System::Single, ::System::Single, ::BJHNJIPKPHN, const ::MethodInfo*);
    struct Hook_FKAJOGOHEBG { static constexpr ::std::uintptr_t rva = 0x1EAD6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKAJOGOHEBG"; using Fn = Fn_FKAJOGOHEBG; };
    ::System::Void FKAJOGOHEBG(::RPG::Client::LittleGame::RoadRash::ECameraMode a1, ::UnityEngine::Transform* a2, ::FGKKEIBIPDL* a3, ::System::Single a4, ::System::Single a5, ::BJHNJIPKPHN a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FKAJOGOHEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::ECameraMode, ::UnityEngine::Transform*, ::FGKKEIBIPDL*, ::System::Single, ::System::Single, ::BJHNJIPKPHN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FKAJOGOHEBG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EADAPEMOEPM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::ECameraMode, ::UnityEngine::Transform*, ::FGKKEIBIPDL*, ::System::Single, ::System::Single, ::BJHNJIPKPHN, const ::MethodInfo*);
    struct Hook_EADAPEMOEPM { static constexpr ::std::uintptr_t rva = 0x1EAD6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EADAPEMOEPM"; using Fn = Fn_EADAPEMOEPM; };
    ::System::Void EADAPEMOEPM(::RPG::Client::LittleGame::RoadRash::ECameraMode a1, ::UnityEngine::Transform* a2, ::FGKKEIBIPDL* a3, ::System::Single a4, ::System::Single a5, ::BJHNJIPKPHN a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EADAPEMOEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::ECameraMode, ::UnityEngine::Transform*, ::FGKKEIBIPDL*, ::System::Single, ::System::Single, ::BJHNJIPKPHN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EADAPEMOEPM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LEPBHGNEMKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPBHGNEMKE { static constexpr ::std::uintptr_t rva = 0x1EAD6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPBHGNEMKE"; using Fn = Fn_LEPBHGNEMKE; };
    ::System::Void LEPBHGNEMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LEPBHGNEMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LEPBHGNEMKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAGBDIGGEEM = ::KKPIINMGOMA* (*)(void*, const ::MethodInfo*);
    struct Hook_JAGBDIGGEEM { static constexpr ::std::uintptr_t rva = 0x1EAD6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAGBDIGGEEM"; using Fn = Fn_JAGBDIGGEEM; };
    ::KKPIINMGOMA* JAGBDIGGEEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_JAGBDIGGEEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKPIINMGOMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_JAGBDIGGEEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POOOLFMLLOF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOOLFMLLOF { static constexpr ::std::uintptr_t rva = 0x1EAD6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POOOLFMLLOF"; using Fn = Fn_POOOLFMLLOF; };
    ::System::Boolean POOOLFMLLOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_POOOLFMLLOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_POOOLFMLLOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFDMDBNDHLF = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LFDMDBNDHLF { static constexpr ::std::uintptr_t rva = 0x1EAD6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFDMDBNDHLF"; using Fn = Fn_LFDMDBNDHLF; };
    ::System::Void LFDMDBNDHLF(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LFDMDBNDHLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LFDMDBNDHLF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BBGLOFEAAKP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BBGLOFEAAKP { static constexpr ::std::uintptr_t rva = 0x1EAD7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBGLOFEAAKP"; using Fn = Fn_BBGLOFEAAKP; };
    ::System::Void BBGLOFEAAKP(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_BBGLOFEAAKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_BBGLOFEAAKP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GIOILNGEEBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIOILNGEEBB { static constexpr ::std::uintptr_t rva = 0x1EAD71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOILNGEEBB"; using Fn = Fn_GIOILNGEEBB; };
    ::System::Void GIOILNGEEBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GIOILNGEEBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GIOILNGEEBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOALJODLMOF = ::CEGFCKKCEHM* (*)(void*, const ::MethodInfo*);
    struct Hook_IOALJODLMOF { static constexpr ::std::uintptr_t rva = 0x1EAD7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOALJODLMOF"; using Fn = Fn_IOALJODLMOF; };
    ::CEGFCKKCEHM* IOALJODLMOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_IOALJODLMOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEGFCKKCEHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_IOALJODLMOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPDFBNHHKDG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPDFBNHHKDG { static constexpr ::std::uintptr_t rva = 0x1EAD72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPDFBNHHKDG"; using Fn = Fn_CPDFBNHHKDG; };
    ::System::Boolean CPDFBNHHKDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_CPDFBNHHKDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_CPDFBNHHKDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNILGBILJDP = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DNILGBILJDP { static constexpr ::std::uintptr_t rva = 0x1EAD7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNILGBILJDP"; using Fn = Fn_DNILGBILJDP; };
    ::System::Void DNILGBILJDP(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Boolean a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_DNILGBILJDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_DNILGBILJDP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_GGPBLAKELPC = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GGPBLAKELPC { static constexpr ::std::uintptr_t rva = 0x1EAD7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGPBLAKELPC"; using Fn = Fn_GGPBLAKELPC; };
    ::System::Void GGPBLAKELPC(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Boolean a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GGPBLAKELPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GGPBLAKELPC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_NCPLDDEHHBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCPLDDEHHBB { static constexpr ::std::uintptr_t rva = 0x1EAD7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCPLDDEHHBB"; using Fn = Fn_NCPLDDEHHBB; };
    ::System::Void NCPLDDEHHBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_NCPLDDEHHBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_NCPLDDEHHBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNPLOFAONJF = ::KEJFFGDKDJL* (*)(void*, const ::MethodInfo*);
    struct Hook_KNPLOFAONJF { static constexpr ::std::uintptr_t rva = 0x1EAD77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNPLOFAONJF"; using Fn = Fn_KNPLOFAONJF; };
    ::KEJFFGDKDJL* KNPLOFAONJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KNPLOFAONJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEJFFGDKDJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KNPLOFAONJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFCMGJJOLBJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DFCMGJJOLBJ { static constexpr ::std::uintptr_t rva = 0x1EAD7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFCMGJJOLBJ"; using Fn = Fn_DFCMGJJOLBJ; };
    ::System::Boolean DFCMGJJOLBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_DFCMGJJOLBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_DFCMGJJOLBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFCCDJGICBC = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::BJIACBNKCCJ*>*, ::System::Single, ::RPG::Client::LittleGame::RoadRash::RoadRashMapStartLine, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashMapStartPoint>*, ::UnityEngine::Bounds, ::Il2CppArray<::LIBEBAKBAOM*>*, ::Il2CppArray<::HPMECOPBDBE*>*, ::Il2CppArray<::PGEMELICKOP*>*, const ::MethodInfo*);
    struct Hook_FFCCDJGICBC { static constexpr ::std::uintptr_t rva = 0x1EAD78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFCCDJGICBC"; using Fn = Fn_FFCCDJGICBC; };
    ::System::Void FFCCDJGICBC(::UnityEngine::Transform* a1, ::Il2CppArray<::BJIACBNKCCJ*>* a2, ::System::Single a3, ::RPG::Client::LittleGame::RoadRash::RoadRashMapStartLine a4, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashMapStartPoint>* a5, ::UnityEngine::Bounds a6, ::Il2CppArray<::LIBEBAKBAOM*>* a7, ::Il2CppArray<::HPMECOPBDBE*>* a8, ::Il2CppArray<::PGEMELICKOP*>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FFCCDJGICBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::BJIACBNKCCJ*>*, ::System::Single, ::RPG::Client::LittleGame::RoadRash::RoadRashMapStartLine, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashMapStartPoint>*, ::UnityEngine::Bounds, ::Il2CppArray<::LIBEBAKBAOM*>*, ::Il2CppArray<::HPMECOPBDBE*>*, ::Il2CppArray<::PGEMELICKOP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FFCCDJGICBC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_IJJGOHDADID = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::BJIACBNKCCJ*>*, ::System::Single, ::RPG::Client::LittleGame::RoadRash::RoadRashMapStartLine, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashMapStartPoint>*, ::UnityEngine::Bounds, ::Il2CppArray<::LIBEBAKBAOM*>*, ::Il2CppArray<::HPMECOPBDBE*>*, ::Il2CppArray<::PGEMELICKOP*>*, const ::MethodInfo*);
    struct Hook_IJJGOHDADID { static constexpr ::std::uintptr_t rva = 0x1EAD7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJGOHDADID"; using Fn = Fn_IJJGOHDADID; };
    ::System::Void IJJGOHDADID(::UnityEngine::Transform* a1, ::Il2CppArray<::BJIACBNKCCJ*>* a2, ::System::Single a3, ::RPG::Client::LittleGame::RoadRash::RoadRashMapStartLine a4, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashMapStartPoint>* a5, ::UnityEngine::Bounds a6, ::Il2CppArray<::LIBEBAKBAOM*>* a7, ::Il2CppArray<::HPMECOPBDBE*>* a8, ::Il2CppArray<::PGEMELICKOP*>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_IJJGOHDADID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::BJIACBNKCCJ*>*, ::System::Single, ::RPG::Client::LittleGame::RoadRash::RoadRashMapStartLine, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashMapStartPoint>*, ::UnityEngine::Bounds, ::Il2CppArray<::LIBEBAKBAOM*>*, ::Il2CppArray<::HPMECOPBDBE*>*, ::Il2CppArray<::PGEMELICKOP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_IJJGOHDADID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_LNGKMONNCLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNGKMONNCLC { static constexpr ::std::uintptr_t rva = 0x1EAD7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGKMONNCLC"; using Fn = Fn_LNGKMONNCLC; };
    ::System::Void LNGKMONNCLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LNGKMONNCLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LNGKMONNCLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCKJALFHPFL = ::IKALAIILPEK* (*)(void*, const ::MethodInfo*);
    struct Hook_OCKJALFHPFL { static constexpr ::std::uintptr_t rva = 0x1EAD7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKJALFHPFL"; using Fn = Fn_OCKJALFHPFL; };
    ::IKALAIILPEK* OCKJALFHPFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OCKJALFHPFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKALAIILPEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OCKJALFHPFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLCBIJANMMJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KLCBIJANMMJ { static constexpr ::std::uintptr_t rva = 0x1EAD7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLCBIJANMMJ"; using Fn = Fn_KLCBIJANMMJ; };
    ::System::Boolean KLCBIJANMMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KLCBIJANMMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KLCBIJANMMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLNAGDCFKJB = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OLNAGDCFKJB { static constexpr ::std::uintptr_t rva = 0x1EAD7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLNAGDCFKJB"; using Fn = Fn_OLNAGDCFKJB; };
    ::System::Void OLNAGDCFKJB(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OLNAGDCFKJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OLNAGDCFKJB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_EDDNDBKJMFI = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EDDNDBKJMFI { static constexpr ::std::uintptr_t rva = 0x1EAD8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDNDBKJMFI"; using Fn = Fn_EDDNDBKJMFI; };
    ::System::Void EDDNDBKJMFI(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EDDNDBKJMFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EDDNDBKJMFI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_PCOAAJOCHAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCOAAJOCHAA { static constexpr ::std::uintptr_t rva = 0x1EAD81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOAAJOCHAA"; using Fn = Fn_PCOAAJOCHAA; };
    ::System::Void PCOAAJOCHAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_PCOAAJOCHAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_PCOAAJOCHAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFLKLNGNDED = ::DLAPDGELEPN* (*)(void*, const ::MethodInfo*);
    struct Hook_LFLKLNGNDED { static constexpr ::std::uintptr_t rva = 0x1EAD81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFLKLNGNDED"; using Fn = Fn_LFLKLNGNDED; };
    ::DLAPDGELEPN* LFLKLNGNDED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LFLKLNGNDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLAPDGELEPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LFLKLNGNDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIOIDGIDBEL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JIOIDGIDBEL { static constexpr ::std::uintptr_t rva = 0x1EAD82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIOIDGIDBEL"; using Fn = Fn_JIOIDGIDBEL; };
    ::System::Boolean JIOIDGIDBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_JIOIDGIDBEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_JIOIDGIDBEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDCPPBOIDHL = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BDCPPBOIDHL { static constexpr ::std::uintptr_t rva = 0x1EAD8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCPPBOIDHL"; using Fn = Fn_BDCPPBOIDHL; };
    ::System::Void BDCPPBOIDHL(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_BDCPPBOIDHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_BDCPPBOIDHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNLEGBLOJAL = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KNLEGBLOJAL { static constexpr ::std::uintptr_t rva = 0x1EAD8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNLEGBLOJAL"; using Fn = Fn_KNLEGBLOJAL; };
    ::System::Void KNLEGBLOJAL(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KNLEGBLOJAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KNLEGBLOJAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KALDOAAHFNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KALDOAAHFNL { static constexpr ::std::uintptr_t rva = 0x1EAD84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KALDOAAHFNL"; using Fn = Fn_KALDOAAHFNL; };
    ::System::Void KALDOAAHFNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KALDOAAHFNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KALDOAAHFNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKPHDEINIO = ::JDPOALIDGNK* (*)(void*, const ::MethodInfo*);
    struct Hook_CEKPHDEINIO { static constexpr ::std::uintptr_t rva = 0x1EAD8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKPHDEINIO"; using Fn = Fn_CEKPHDEINIO; };
    ::JDPOALIDGNK* CEKPHDEINIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_CEKPHDEINIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDPOALIDGNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_CEKPHDEINIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAAPPGPNBDO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IAAPPGPNBDO { static constexpr ::std::uintptr_t rva = 0x1EAD85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAPPGPNBDO"; using Fn = Fn_IAAPPGPNBDO; };
    ::System::Boolean IAAPPGPNBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_IAAPPGPNBDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_IAAPPGPNBDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMEOMJGLCLN = ::System::Void (*)(void*, ::System::Single, ::Il2CppDictionary<::RPG::GameCore::B51RacingTREventType, ::System::Single>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::Il2CppList<::GHMJNBPDMKL>*, const ::MethodInfo*);
    struct Hook_KMEOMJGLCLN { static constexpr ::std::uintptr_t rva = 0x1EAD8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMEOMJGLCLN"; using Fn = Fn_KMEOMJGLCLN; };
    ::System::Void KMEOMJGLCLN(::System::Single a1, ::Il2CppDictionary<::RPG::GameCore::B51RacingTREventType, ::System::Single>* a2, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a3, ::Il2CppList<::GHMJNBPDMKL>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KMEOMJGLCLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppDictionary<::RPG::GameCore::B51RacingTREventType, ::System::Single>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::Il2CppList<::GHMJNBPDMKL>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KMEOMJGLCLN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KJEPLNLONAL = ::System::Void (*)(void*, ::System::Single, ::Il2CppDictionary<::RPG::GameCore::B51RacingTREventType, ::System::Single>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::Il2CppList<::GHMJNBPDMKL>*, const ::MethodInfo*);
    struct Hook_KJEPLNLONAL { static constexpr ::std::uintptr_t rva = 0x1EAD8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJEPLNLONAL"; using Fn = Fn_KJEPLNLONAL; };
    ::System::Void KJEPLNLONAL(::System::Single a1, ::Il2CppDictionary<::RPG::GameCore::B51RacingTREventType, ::System::Single>* a2, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a3, ::Il2CppList<::GHMJNBPDMKL>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KJEPLNLONAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppDictionary<::RPG::GameCore::B51RacingTREventType, ::System::Single>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::Il2CppList<::GHMJNBPDMKL>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KJEPLNLONAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BBOHIFAOBAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBOHIFAOBAN { static constexpr ::std::uintptr_t rva = 0x1EAD88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBOHIFAOBAN"; using Fn = Fn_BBOHIFAOBAN; };
    ::System::Void BBOHIFAOBAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_BBOHIFAOBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_BBOHIFAOBAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBCLHHHGKKD = ::BAHEINMHOAC* (*)(void*, const ::MethodInfo*);
    struct Hook_JBCLHHHGKKD { static constexpr ::std::uintptr_t rva = 0x1EAD8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCLHHHGKKD"; using Fn = Fn_JBCLHHHGKKD; };
    ::BAHEINMHOAC* JBCLHHHGKKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_JBCLHHHGKKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAHEINMHOAC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_JBCLHHHGKKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPNHECIFGJL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPNHECIFGJL { static constexpr ::std::uintptr_t rva = 0x1EAD89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNHECIFGJL"; using Fn = Fn_IPNHECIFGJL; };
    ::System::Boolean IPNHECIFGJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_IPNHECIFGJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_IPNHECIFGJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDBGGIEEODJ = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDBGGIEEODJ { static constexpr ::std::uintptr_t rva = 0x1EAD8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDBGGIEEODJ"; using Fn = Fn_IDBGGIEEODJ; };
    ::System::Void IDBGGIEEODJ(::System::Boolean a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Single a5, ::RPG::Client::LittleGame::RoadRash::EEngineState a6, ::System::Int32 a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Int32 a10, ::System::Single a11, ::System::Boolean a12, ::System::Boolean a13, ::System::Boolean a14, ::System::Boolean a15, ::System::Boolean a16, ::System::Boolean a17, ::System::Int32 a18, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_IDBGGIEEODJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_IDBGGIEEODJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, sdk_method_info);
    }
    using Fn_MJHHOLPDPCC = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_MJHHOLPDPCC { static constexpr ::std::uintptr_t rva = 0x1EAD8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHHOLPDPCC"; using Fn = Fn_MJHHOLPDPCC; };
    ::System::Void MJHHOLPDPCC(::System::Boolean a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Single a5, ::RPG::Client::LittleGame::RoadRash::EEngineState a6, ::System::Int32 a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Int32 a10, ::System::Single a11, ::System::Boolean a12, ::System::Boolean a13, ::System::Boolean a14, ::System::Boolean a15, ::System::Boolean a16, ::System::Boolean a17, ::System::Int32 a18, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_MJHHOLPDPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_MJHHOLPDPCC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, sdk_method_info);
    }
    using Fn_PNDHODMOGIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNDHODMOGIM { static constexpr ::std::uintptr_t rva = 0x1EAD90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNDHODMOGIM"; using Fn = Fn_PNDHODMOGIM; };
    ::System::Void PNDHODMOGIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_PNDHODMOGIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_PNDHODMOGIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKEFPDFCNOM = ::PLFMKIDHJEB* (*)(void*, const ::MethodInfo*);
    struct Hook_EKEFPDFCNOM { static constexpr ::std::uintptr_t rva = 0x1EAD9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKEFPDFCNOM"; using Fn = Fn_EKEFPDFCNOM; };
    ::PLFMKIDHJEB* EKEFPDFCNOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EKEFPDFCNOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLFMKIDHJEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EKEFPDFCNOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHEMNJKGMDD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHEMNJKGMDD { static constexpr ::std::uintptr_t rva = 0x1EAD91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHEMNJKGMDD"; using Fn = Fn_PHEMNJKGMDD; };
    ::System::Boolean PHEMNJKGMDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_PHEMNJKGMDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_PHEMNJKGMDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIMJOINHIHI = ::System::Void (*)(void*, ::DDILGBNCFNM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIMJOINHIHI { static constexpr ::std::uintptr_t rva = 0x1EAD9210u; static constexpr int slot = 44; static constexpr ::std::string_view name = "MIMJOINHIHI"; using Fn = Fn_MIMJOINHIHI; };
    ::System::Void MIMJOINHIHI(::DDILGBNCFNM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_MIMJOINHIHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDILGBNCFNM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_MIMJOINHIHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MIMJOINHIHI(::DDILGBNCFNM* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_OIDFFGECFJF = ::System::Void (*)(void*, ::DDILGBNCFNM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OIDFFGECFJF { static constexpr ::std::uintptr_t rva = 0x1EAD92F0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OIDFFGECFJF"; using Fn = Fn_OIDFFGECFJF; };
    ::System::Void OIDFFGECFJF(::DDILGBNCFNM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OIDFFGECFJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDILGBNCFNM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OIDFFGECFJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OIDFFGECFJF(::DDILGBNCFNM* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1, a2);
    }
    using Fn_KKKMNFOKPPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKKMNFOKPPI { static constexpr ::std::uintptr_t rva = 0x1EAD93D0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "KKKMNFOKPPI"; using Fn = Fn_KKKMNFOKPPI; };
    ::System::Void KKKMNFOKPPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KKKMNFOKPPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KKKMNFOKPPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KKKMNFOKPPI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_GOBHAKFGBFE = ::EGDNALHEHJD* (*)(void*, const ::MethodInfo*);
    struct Hook_GOBHAKFGBFE { static constexpr ::std::uintptr_t rva = 0x1EAD9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOBHAKFGBFE"; using Fn = Fn_GOBHAKFGBFE; };
    ::EGDNALHEHJD* GOBHAKFGBFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GOBHAKFGBFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGDNALHEHJD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GOBHAKFGBFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLDEPKPEFEN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KLDEPKPEFEN { static constexpr ::std::uintptr_t rva = 0x1EAD94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDEPKPEFEN"; using Fn = Fn_KLDEPKPEFEN; };
    ::System::Boolean KLDEPKPEFEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KLDEPKPEFEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KLDEPKPEFEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHGGCFKLIDN = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHGGCFKLIDN { static constexpr ::std::uintptr_t rva = 0x1EAD9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGGCFKLIDN"; using Fn = Fn_FHGGCFKLIDN; };
    ::System::Void FHGGCFKLIDN(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FHGGCFKLIDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FHGGCFKLIDN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHINHBPJLCN = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EHINHBPJLCN { static constexpr ::std::uintptr_t rva = 0x1EAD9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHINHBPJLCN"; using Fn = Fn_EHINHBPJLCN; };
    ::System::Void EHINHBPJLCN(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EHINHBPJLCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EHINHBPJLCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGEDCIFOJIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEDCIFOJIE { static constexpr ::std::uintptr_t rva = 0x1EAD9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEDCIFOJIE"; using Fn = Fn_CGEDCIFOJIE; };
    ::System::Void CGEDCIFOJIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_CGEDCIFOJIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_CGEDCIFOJIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAIEOLPOLDG = ::NNJDEIOOHOA* (*)(void*, const ::MethodInfo*);
    struct Hook_NAIEOLPOLDG { static constexpr ::std::uintptr_t rva = 0x1EAD9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAIEOLPOLDG"; using Fn = Fn_NAIEOLPOLDG; };
    ::NNJDEIOOHOA* NAIEOLPOLDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_NAIEOLPOLDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNJDEIOOHOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_NAIEOLPOLDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLAEGEKACJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLAEGEKACJG { static constexpr ::std::uintptr_t rva = 0x1EAD9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLAEGEKACJG"; using Fn = Fn_GLAEGEKACJG; };
    ::System::Boolean GLAEGEKACJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GLAEGEKACJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GLAEGEKACJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BENHPKNNIGE = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>*, ::ENEIHJJPNPI*, ::System::Single, ::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BENHPKNNIGE { static constexpr ::std::uintptr_t rva = 0x1EAD9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENHPKNNIGE"; using Fn = Fn_BENHPKNNIGE; };
    ::System::Void BENHPKNNIGE(::Il2CppDictionary<::System::String*, ::System::Int32>* a1, ::Il2CppDictionary<::System::String*, ::System::Int32>* a2, ::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>* a3, ::ENEIHJJPNPI* a4, ::System::Single a5, ::Il2CppObject* a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_BENHPKNNIGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>*, ::ENEIHJJPNPI*, ::System::Single, ::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_BENHPKNNIGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_JGJABOHGPCM = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>*, ::ENEIHJJPNPI*, ::System::Single, ::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JGJABOHGPCM { static constexpr ::std::uintptr_t rva = 0x1EAD9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGJABOHGPCM"; using Fn = Fn_JGJABOHGPCM; };
    ::System::Void JGJABOHGPCM(::Il2CppDictionary<::System::String*, ::System::Int32>* a1, ::Il2CppDictionary<::System::String*, ::System::Int32>* a2, ::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>* a3, ::ENEIHJJPNPI* a4, ::System::Single a5, ::Il2CppObject* a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_JGJABOHGPCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>*, ::ENEIHJJPNPI*, ::System::Single, ::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_JGJABOHGPCM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_EHFIOLAILLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHFIOLAILLI { static constexpr ::std::uintptr_t rva = 0x1EAD9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFIOLAILLI"; using Fn = Fn_EHFIOLAILLI; };
    ::System::Void EHFIOLAILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EHFIOLAILLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EHFIOLAILLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLHOFPLACEP = ::NFKBBGEFJIN* (*)(void*, const ::MethodInfo*);
    struct Hook_KLHOFPLACEP { static constexpr ::std::uintptr_t rva = 0x1EAD9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLHOFPLACEP"; using Fn = Fn_KLHOFPLACEP; };
    ::NFKBBGEFJIN* KLHOFPLACEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KLHOFPLACEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFKBBGEFJIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KLHOFPLACEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLMGKDADBBM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLMGKDADBBM { static constexpr ::std::uintptr_t rva = 0x1EAD9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMGKDADBBM"; using Fn = Fn_FLMGKDADBBM; };
    ::System::Boolean FLMGKDADBBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FLMGKDADBBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FLMGKDADBBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJGIDJHLJEH = ::System::Void (*)(void*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::Il2CppArray<::RPG::GameCore::RoadRashGameModifierConfig*>*, const ::MethodInfo*);
    struct Hook_OJGIDJHLJEH { static constexpr ::std::uintptr_t rva = 0x1EAD9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJGIDJHLJEH"; using Fn = Fn_OJGIDJHLJEH; };
    ::System::Void OJGIDJHLJEH(::CNCNFGFMKLN* a1, ::CNCNFGFMKLN* a2, ::CNCNFGFMKLN* a3, ::CNCNFGFMKLN* a4, ::CNCNFGFMKLN* a5, ::CNCNFGFMKLN* a6, ::CNCNFGFMKLN* a7, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a8, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a9, ::Il2CppArray<::RPG::GameCore::RoadRashGameModifierConfig*>* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OJGIDJHLJEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::Il2CppArray<::RPG::GameCore::RoadRashGameModifierConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OJGIDJHLJEH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_CJMAMCABEAL = ::System::Void (*)(void*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::Il2CppArray<::RPG::GameCore::RoadRashGameModifierConfig*>*, const ::MethodInfo*);
    struct Hook_CJMAMCABEAL { static constexpr ::std::uintptr_t rva = 0x1EADA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJMAMCABEAL"; using Fn = Fn_CJMAMCABEAL; };
    ::System::Void CJMAMCABEAL(::CNCNFGFMKLN* a1, ::CNCNFGFMKLN* a2, ::CNCNFGFMKLN* a3, ::CNCNFGFMKLN* a4, ::CNCNFGFMKLN* a5, ::CNCNFGFMKLN* a6, ::CNCNFGFMKLN* a7, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a8, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a9, ::Il2CppArray<::RPG::GameCore::RoadRashGameModifierConfig*>* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_CJMAMCABEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::CNCNFGFMKLN*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::Il2CppArray<::RPG::GameCore::RoadRashGameModifierConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_CJMAMCABEAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_KCODNBLGDLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCODNBLGDLG { static constexpr ::std::uintptr_t rva = 0x1EADA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCODNBLGDLG"; using Fn = Fn_KCODNBLGDLG; };
    ::System::Void KCODNBLGDLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KCODNBLGDLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KCODNBLGDLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICCOIHJGBGJ = ::OEAJBKAIPKB* (*)(void*, const ::MethodInfo*);
    struct Hook_ICCOIHJGBGJ { static constexpr ::std::uintptr_t rva = 0x1EADA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCOIHJGBGJ"; using Fn = Fn_ICCOIHJGBGJ; };
    ::OEAJBKAIPKB* ICCOIHJGBGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_ICCOIHJGBGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEAJBKAIPKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_ICCOIHJGBGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJCKOHMFHGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NJCKOHMFHGB { static constexpr ::std::uintptr_t rva = 0x1EADA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJCKOHMFHGB"; using Fn = Fn_NJCKOHMFHGB; };
    ::System::Boolean NJCKOHMFHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_NJCKOHMFHGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_NJCKOHMFHGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNMMMJNHKAC = ::System::Void (*)(void*, ::OADEJAABALE*, const ::MethodInfo*);
    struct Hook_FNMMMJNHKAC { static constexpr ::std::uintptr_t rva = 0x1EADA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMMMJNHKAC"; using Fn = Fn_FNMMMJNHKAC; };
    ::System::Void FNMMMJNHKAC(::OADEJAABALE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FNMMMJNHKAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OADEJAABALE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FNMMMJNHKAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOGCEGLGJFK = ::System::Void (*)(void*, ::OADEJAABALE*, const ::MethodInfo*);
    struct Hook_HOGCEGLGJFK { static constexpr ::std::uintptr_t rva = 0x1EADA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGCEGLGJFK"; using Fn = Fn_HOGCEGLGJFK; };
    ::System::Void HOGCEGLGJFK(::OADEJAABALE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_HOGCEGLGJFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OADEJAABALE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_HOGCEGLGJFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCAHOIPFJNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCAHOIPFJNN { static constexpr ::std::uintptr_t rva = 0x1EADA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCAHOIPFJNN"; using Fn = Fn_OCAHOIPFJNN; };
    ::System::Void OCAHOIPFJNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OCAHOIPFJNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OCAHOIPFJNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKPEMNFCCCP = ::HIEJMKLPBFC* (*)(void*, const ::MethodInfo*);
    struct Hook_HKPEMNFCCCP { static constexpr ::std::uintptr_t rva = 0x1EADA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKPEMNFCCCP"; using Fn = Fn_HKPEMNFCCCP; };
    ::HIEJMKLPBFC* HKPEMNFCCCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_HKPEMNFCCCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIEJMKLPBFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_HKPEMNFCCCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBAGJNNGAHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBAGJNNGAHL { static constexpr ::std::uintptr_t rva = 0x1EADA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBAGJNNGAHL"; using Fn = Fn_BBAGJNNGAHL; };
    ::System::Boolean BBAGJNNGAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_BBAGJNNGAHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_BBAGJNNGAHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODNGPALEBLE = ::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::AICarRuntimeState, const ::MethodInfo*);
    struct Hook_ODNGPALEBLE { static constexpr ::std::uintptr_t rva = 0x1EADA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODNGPALEBLE"; using Fn = Fn_ODNGPALEBLE; };
    ::System::Void ODNGPALEBLE(::RPG::Client::LittleGame::RoadRash::AICarRuntimeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_ODNGPALEBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::AICarRuntimeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_ODNGPALEBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDCOHBHKPMO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::AICarRuntimeState, const ::MethodInfo*);
    struct Hook_PDCOHBHKPMO { static constexpr ::std::uintptr_t rva = 0x1EADA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDCOHBHKPMO"; using Fn = Fn_PDCOHBHKPMO; };
    ::System::Void PDCOHBHKPMO(::RPG::Client::LittleGame::RoadRash::AICarRuntimeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_PDCOHBHKPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::AICarRuntimeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_PDCOHBHKPMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOKJNFOGDGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOKJNFOGDGE { static constexpr ::std::uintptr_t rva = 0x1EADA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKJNFOGDGE"; using Fn = Fn_DOKJNFOGDGE; };
    ::System::Void DOKJNFOGDGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_DOKJNFOGDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_DOKJNFOGDGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBMMGBFNJOJ = ::NLJPKPAIILH* (*)(void*, const ::MethodInfo*);
    struct Hook_CBMMGBFNJOJ { static constexpr ::std::uintptr_t rva = 0x1EADA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBMMGBFNJOJ"; using Fn = Fn_CBMMGBFNJOJ; };
    ::NLJPKPAIILH* CBMMGBFNJOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_CBMMGBFNJOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLJPKPAIILH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_CBMMGBFNJOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGHPGEGHHOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGHPGEGHHOH { static constexpr ::std::uintptr_t rva = 0x1EADAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGHPGEGHHOH"; using Fn = Fn_OGHPGEGHHOH; };
    ::System::Boolean OGHPGEGHHOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OGHPGEGHHOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OGHPGEGHHOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKIIGKIAPJA = ::System::Void (*)(void*, ::UnityEngine::Rigidbody*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_PKIIGKIAPJA { static constexpr ::std::uintptr_t rva = 0x1EADAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKIIGKIAPJA"; using Fn = Fn_PKIIGKIAPJA; };
    ::System::Void PKIIGKIAPJA(::UnityEngine::Rigidbody* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_PKIIGKIAPJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rigidbody*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_PKIIGKIAPJA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FFNOCEPGNGE = ::System::Void (*)(void*, ::UnityEngine::Rigidbody*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FFNOCEPGNGE { static constexpr ::std::uintptr_t rva = 0x1EADABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFNOCEPGNGE"; using Fn = Fn_FFNOCEPGNGE; };
    ::System::Void FFNOCEPGNGE(::UnityEngine::Rigidbody* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FFNOCEPGNGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rigidbody*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FFNOCEPGNGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMGFJJMDPKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMGFJJMDPKH { static constexpr ::std::uintptr_t rva = 0x1EADACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGFJJMDPKH"; using Fn = Fn_JMGFJJMDPKH; };
    ::System::Void JMGFJJMDPKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_JMGFJJMDPKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_JMGFJJMDPKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHBICNMEGMH = ::FNFGDHDIHHM* (*)(void*, const ::MethodInfo*);
    struct Hook_FHBICNMEGMH { static constexpr ::std::uintptr_t rva = 0x1EADAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBICNMEGMH"; using Fn = Fn_FHBICNMEGMH; };
    ::FNFGDHDIHHM* FHBICNMEGMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FHBICNMEGMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNFGDHDIHHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FHBICNMEGMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCBDPLCGCLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FCBDPLCGCLL { static constexpr ::std::uintptr_t rva = 0x1EADADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCBDPLCGCLL"; using Fn = Fn_FCBDPLCGCLL; };
    ::System::Boolean FCBDPLCGCLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FCBDPLCGCLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FCBDPLCGCLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAJPNOJBPPA = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::IDisposable*, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::UnityEngine::Component*, ::UnityEngine::Component*, ::UnityEngine::Component*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Single, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::UnityEngine::Animator*, ::System::Int32, ::System::UInt32, ::UnityEngine::Animator*, ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource, ::System::Boolean, ::System::Single, ::Il2CppList<::GILFCOGNOCB*>*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::Single, ::System::UInt32, ::System::Single, ::KIEKDHMNFFK*, const ::MethodInfo*);
    struct Hook_FAJPNOJBPPA { static constexpr ::std::uintptr_t rva = 0x1EADAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAJPNOJBPPA"; using Fn = Fn_FAJPNOJBPPA; };
    ::System::Void FAJPNOJBPPA(::System::UInt32 a1, ::System::UInt32 a2, ::System::IDisposable* a3, ::System::UInt32 a4, ::System::Single a5, ::System::Boolean a6, ::System::Single a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::UInt32 a11, ::System::UInt32 a12, ::UnityEngine::Component* a13, ::UnityEngine::Component* a14, ::UnityEngine::Component* a15, ::System::UInt32 a16, ::System::UInt32 a17, ::System::UInt32 a18, ::System::UInt32 a19, ::System::UInt32 a20, ::System::Single a21, ::Il2CppArray<::System::UInt32>* a22, ::System::UInt32 a23, ::UnityEngine::Animator* a24, ::System::Int32 a25, ::System::UInt32 a26, ::UnityEngine::Animator* a27, ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource a28, ::System::Boolean a29, ::System::Single a30, ::Il2CppList<::GILFCOGNOCB*>* a31, ::System::UInt32 a32, ::System::Int32 a33, ::System::UInt32 a34, ::System::Single a35, ::System::UInt32 a36, ::System::Single a37, ::KIEKDHMNFFK* a38, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FAJPNOJBPPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::IDisposable*, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::UnityEngine::Component*, ::UnityEngine::Component*, ::UnityEngine::Component*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Single, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::UnityEngine::Animator*, ::System::Int32, ::System::UInt32, ::UnityEngine::Animator*, ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource, ::System::Boolean, ::System::Single, ::Il2CppList<::GILFCOGNOCB*>*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::Single, ::System::UInt32, ::System::Single, ::KIEKDHMNFFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FAJPNOJBPPA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37, a38, sdk_method_info);
    }
    using Fn_PDDEFCNCCFA = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::IDisposable*, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::UnityEngine::Component*, ::UnityEngine::Component*, ::UnityEngine::Component*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Single, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::UnityEngine::Animator*, ::System::Int32, ::System::UInt32, ::UnityEngine::Animator*, ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource, ::System::Boolean, ::System::Single, ::Il2CppList<::GILFCOGNOCB*>*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::Single, ::System::UInt32, ::System::Single, ::KIEKDHMNFFK*, const ::MethodInfo*);
    struct Hook_PDDEFCNCCFA { static constexpr ::std::uintptr_t rva = 0x1EADB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDEFCNCCFA"; using Fn = Fn_PDDEFCNCCFA; };
    ::System::Void PDDEFCNCCFA(::System::UInt32 a1, ::System::UInt32 a2, ::System::IDisposable* a3, ::System::UInt32 a4, ::System::Single a5, ::System::Boolean a6, ::System::Single a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::UInt32 a11, ::System::UInt32 a12, ::UnityEngine::Component* a13, ::UnityEngine::Component* a14, ::UnityEngine::Component* a15, ::System::UInt32 a16, ::System::UInt32 a17, ::System::UInt32 a18, ::System::UInt32 a19, ::System::UInt32 a20, ::System::Single a21, ::Il2CppArray<::System::UInt32>* a22, ::System::UInt32 a23, ::UnityEngine::Animator* a24, ::System::Int32 a25, ::System::UInt32 a26, ::UnityEngine::Animator* a27, ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource a28, ::System::Boolean a29, ::System::Single a30, ::Il2CppList<::GILFCOGNOCB*>* a31, ::System::UInt32 a32, ::System::Int32 a33, ::System::UInt32 a34, ::System::Single a35, ::System::UInt32 a36, ::System::Single a37, ::KIEKDHMNFFK* a38, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_PDDEFCNCCFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::IDisposable*, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::UnityEngine::Component*, ::UnityEngine::Component*, ::UnityEngine::Component*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Single, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::UnityEngine::Animator*, ::System::Int32, ::System::UInt32, ::UnityEngine::Animator*, ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource, ::System::Boolean, ::System::Single, ::Il2CppList<::GILFCOGNOCB*>*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::Single, ::System::UInt32, ::System::Single, ::KIEKDHMNFFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_PDDEFCNCCFA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37, a38, sdk_method_info);
    }
    using Fn_AEFIALALGBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEFIALALGBJ { static constexpr ::std::uintptr_t rva = 0x1EADBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEFIALALGBJ"; using Fn = Fn_AEFIALALGBJ; };
    ::System::Void AEFIALALGBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_AEFIALALGBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_AEFIALALGBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKHIOAKHGPL = ::NAJMEPONCEL* (*)(void*, const ::MethodInfo*);
    struct Hook_LKHIOAKHGPL { static constexpr ::std::uintptr_t rva = 0x1EADBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHIOAKHGPL"; using Fn = Fn_LKHIOAKHGPL; };
    ::NAJMEPONCEL* LKHIOAKHGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LKHIOAKHGPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAJMEPONCEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LKHIOAKHGPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKMANABPGJJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HKMANABPGJJ { static constexpr ::std::uintptr_t rva = 0x1EADBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKMANABPGJJ"; using Fn = Fn_HKMANABPGJJ; };
    ::System::Boolean HKMANABPGJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_HKMANABPGJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_HKMANABPGJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEOLCMOLLGD = ::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::AFEBAJLJMMK*, ::AFEBAJLJMMK*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EngineCurves, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EEOLCMOLLGD { static constexpr ::std::uintptr_t rva = 0x1EADBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEOLCMOLLGD"; using Fn = Fn_EEOLCMOLLGD; };
    ::System::Void EEOLCMOLLGD(::RPG::Client::LittleGame::RoadRash::EEngineState a1, ::AFEBAJLJMMK* a2, ::AFEBAJLJMMK* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, ::System::Single a13, ::System::Single a14, ::System::Single a15, ::System::Single a16, ::System::Single a17, ::System::Single a18, ::RPG::Client::LittleGame::RoadRash::EngineCurves a19, ::UnityEngine::Vector3 a20, ::System::Single a21, ::System::Single a22, ::System::Single a23, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EEOLCMOLLGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::AFEBAJLJMMK*, ::AFEBAJLJMMK*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EngineCurves, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EEOLCMOLLGD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, sdk_method_info);
    }
    using Fn_LEODFMGDAJP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::AFEBAJLJMMK*, ::AFEBAJLJMMK*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EngineCurves, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LEODFMGDAJP { static constexpr ::std::uintptr_t rva = 0x1EADC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEODFMGDAJP"; using Fn = Fn_LEODFMGDAJP; };
    ::System::Void LEODFMGDAJP(::RPG::Client::LittleGame::RoadRash::EEngineState a1, ::AFEBAJLJMMK* a2, ::AFEBAJLJMMK* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, ::System::Single a13, ::System::Single a14, ::System::Single a15, ::System::Single a16, ::System::Single a17, ::System::Single a18, ::RPG::Client::LittleGame::RoadRash::EngineCurves a19, ::UnityEngine::Vector3 a20, ::System::Single a21, ::System::Single a22, ::System::Single a23, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LEODFMGDAJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::AFEBAJLJMMK*, ::AFEBAJLJMMK*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EngineCurves, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LEODFMGDAJP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, sdk_method_info);
    }
    using Fn_PPNKBCFENNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPNKBCFENNP { static constexpr ::std::uintptr_t rva = 0x1EADC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPNKBCFENNP"; using Fn = Fn_PPNKBCFENNP; };
    ::System::Void PPNKBCFENNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_PPNKBCFENNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_PPNKBCFENNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNLILHHPLF = ::JOMHKKNICMN* (*)(void*, const ::MethodInfo*);
    struct Hook_OJNLILHHPLF { static constexpr ::std::uintptr_t rva = 0x1EADC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNLILHHPLF"; using Fn = Fn_OJNLILHHPLF; };
    ::JOMHKKNICMN* OJNLILHHPLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OJNLILHHPLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOMHKKNICMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OJNLILHHPLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKFNHLGBLID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CKFNHLGBLID { static constexpr ::std::uintptr_t rva = 0x1EADC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFNHLGBLID"; using Fn = Fn_CKFNHLGBLID; };
    ::System::Boolean CKFNHLGBLID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_CKFNHLGBLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_CKFNHLGBLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJGCDBJENID = ::System::Void (*)(void*, ::System::Single, ::EPCHCFOEJNL, const ::MethodInfo*);
    struct Hook_AJGCDBJENID { static constexpr ::std::uintptr_t rva = 0x1EADC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJGCDBJENID"; using Fn = Fn_AJGCDBJENID; };
    ::System::Void AJGCDBJENID(::System::Single a1, ::EPCHCFOEJNL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_AJGCDBJENID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::EPCHCFOEJNL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_AJGCDBJENID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKIDLDKPGAI = ::System::Void (*)(void*, ::System::Single, ::EPCHCFOEJNL, const ::MethodInfo*);
    struct Hook_CKIDLDKPGAI { static constexpr ::std::uintptr_t rva = 0x1EADCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKIDLDKPGAI"; using Fn = Fn_CKIDLDKPGAI; };
    ::System::Void CKIDLDKPGAI(::System::Single a1, ::EPCHCFOEJNL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_CKIDLDKPGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::EPCHCFOEJNL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_CKIDLDKPGAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBNIBGFNMOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBNIBGFNMOG { static constexpr ::std::uintptr_t rva = 0x1EADCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNIBGFNMOG"; using Fn = Fn_GBNIBGFNMOG; };
    ::System::Void GBNIBGFNMOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GBNIBGFNMOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GBNIBGFNMOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOAPJMPCCJH = ::LJAIOGHEIBA* (*)(void*, const ::MethodInfo*);
    struct Hook_FOAPJMPCCJH { static constexpr ::std::uintptr_t rva = 0x1EADCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOAPJMPCCJH"; using Fn = Fn_FOAPJMPCCJH; };
    ::LJAIOGHEIBA* FOAPJMPCCJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FOAPJMPCCJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJAIOGHEIBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FOAPJMPCCJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLEAPONKDMJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLEAPONKDMJ { static constexpr ::std::uintptr_t rva = 0x1EADCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEAPONKDMJ"; using Fn = Fn_LLEAPONKDMJ; };
    ::System::Boolean LLEAPONKDMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LLEAPONKDMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LLEAPONKDMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLHDMLLFDAC = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppList<::ILLGBAOOJNL*>*, ::System::Boolean, ::System::Single, ::System::Single, ::Il2CppList<::GOCDHLDEGEJ*>*, ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DLHDMLLFDAC { static constexpr ::std::uintptr_t rva = 0x1EADCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLHDMLLFDAC"; using Fn = Fn_DLHDMLLFDAC; };
    ::System::Void DLHDMLLFDAC(::System::Single a1, ::System::Single a2, ::Il2CppList<::ILLGBAOOJNL*>* a3, ::System::Boolean a4, ::System::Single a5, ::System::Single a6, ::Il2CppList<::GOCDHLDEGEJ*>* a7, ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, ::System::Int32 a13, ::System::Int32 a14, ::System::Boolean a15, ::System::Single a16, ::System::Single a17, ::System::Single a18, ::System::Single a19, ::System::Boolean a20, ::System::Single a21, ::System::Single a22, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_DLHDMLLFDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppList<::ILLGBAOOJNL*>*, ::System::Boolean, ::System::Single, ::System::Single, ::Il2CppList<::GOCDHLDEGEJ*>*, ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_DLHDMLLFDAC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, sdk_method_info);
    }
    using Fn_OAKNBJCOBBP = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppList<::ILLGBAOOJNL*>*, ::System::Boolean, ::System::Single, ::System::Single, ::Il2CppList<::GOCDHLDEGEJ*>*, ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OAKNBJCOBBP { static constexpr ::std::uintptr_t rva = 0x1EADD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAKNBJCOBBP"; using Fn = Fn_OAKNBJCOBBP; };
    ::System::Void OAKNBJCOBBP(::System::Single a1, ::System::Single a2, ::Il2CppList<::ILLGBAOOJNL*>* a3, ::System::Boolean a4, ::System::Single a5, ::System::Single a6, ::Il2CppList<::GOCDHLDEGEJ*>* a7, ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, ::System::Int32 a13, ::System::Int32 a14, ::System::Boolean a15, ::System::Single a16, ::System::Single a17, ::System::Single a18, ::System::Single a19, ::System::Boolean a20, ::System::Single a21, ::System::Single a22, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OAKNBJCOBBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppList<::ILLGBAOOJNL*>*, ::System::Boolean, ::System::Single, ::System::Single, ::Il2CppList<::GOCDHLDEGEJ*>*, ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OAKNBJCOBBP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, sdk_method_info);
    }
    using Fn_CIDBHAMLAFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIDBHAMLAFM { static constexpr ::std::uintptr_t rva = 0x1EADD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIDBHAMLAFM"; using Fn = Fn_CIDBHAMLAFM; };
    ::System::Void CIDBHAMLAFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_CIDBHAMLAFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_CIDBHAMLAFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFJCIANDEDP = ::ABODKGPJMLO* (*)(void*, const ::MethodInfo*);
    struct Hook_HFJCIANDEDP { static constexpr ::std::uintptr_t rva = 0x1EADD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJCIANDEDP"; using Fn = Fn_HFJCIANDEDP; };
    ::ABODKGPJMLO* HFJCIANDEDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_HFJCIANDEDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABODKGPJMLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_HFJCIANDEDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNNCBFOPCFM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FNNCBFOPCFM { static constexpr ::std::uintptr_t rva = 0x1EADD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNCBFOPCFM"; using Fn = Fn_FNNCBFOPCFM; };
    ::System::Boolean FNNCBFOPCFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FNNCBFOPCFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FNNCBFOPCFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNIPMHOOJHN = ::System::Void (*)(void*, ::CCLFKMFJLPB*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNIPMHOOJHN { static constexpr ::std::uintptr_t rva = 0x1EADD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNIPMHOOJHN"; using Fn = Fn_HNIPMHOOJHN; };
    ::System::Void HNIPMHOOJHN(::CCLFKMFJLPB* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_HNIPMHOOJHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCLFKMFJLPB*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_HNIPMHOOJHN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MOHGOJBAKMH = ::System::Void (*)(void*, ::CCLFKMFJLPB*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MOHGOJBAKMH { static constexpr ::std::uintptr_t rva = 0x1EADD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOHGOJBAKMH"; using Fn = Fn_MOHGOJBAKMH; };
    ::System::Void MOHGOJBAKMH(::CCLFKMFJLPB* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_MOHGOJBAKMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCLFKMFJLPB*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_MOHGOJBAKMH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPNKFPAEDIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPNKFPAEDIP { static constexpr ::std::uintptr_t rva = 0x1EADD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNKFPAEDIP"; using Fn = Fn_BPNKFPAEDIP; };
    ::System::Void BPNKFPAEDIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_BPNKFPAEDIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_BPNKFPAEDIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLLFKMLDIBB = ::NGCFJDEBCGH* (*)(void*, const ::MethodInfo*);
    struct Hook_NLLFKMLDIBB { static constexpr ::std::uintptr_t rva = 0x1EADD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLLFKMLDIBB"; using Fn = Fn_NLLFKMLDIBB; };
    ::NGCFJDEBCGH* NLLFKMLDIBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_NLLFKMLDIBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGCFJDEBCGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_NLLFKMLDIBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJIADBHOJGC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJIADBHOJGC { static constexpr ::std::uintptr_t rva = 0x1EADDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJIADBHOJGC"; using Fn = Fn_EJIADBHOJGC; };
    ::System::Boolean EJIADBHOJGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EJIADBHOJGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EJIADBHOJGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEAPIDEPDLL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GEAPIDEPDLL { static constexpr ::std::uintptr_t rva = 0x1EADDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEAPIDEPDLL"; using Fn = Fn_GEAPIDEPDLL; };
    ::System::Void GEAPIDEPDLL(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::RPG::Client::LittleGame::RoadRash::ProjectileParams a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GEAPIDEPDLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GEAPIDEPDLL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LJPPLADKCAM = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJPPLADKCAM { static constexpr ::std::uintptr_t rva = 0x1EADDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPPLADKCAM"; using Fn = Fn_LJPPLADKCAM; };
    ::System::Void LJPPLADKCAM(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::RPG::Client::LittleGame::RoadRash::ProjectileParams a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LJPPLADKCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::RPG::Client::LittleGame::RoadRash::ProjectileParams, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LJPPLADKCAM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KGIFJEBPDFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGIFJEBPDFB { static constexpr ::std::uintptr_t rva = 0x1EADDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGIFJEBPDFB"; using Fn = Fn_KGIFJEBPDFB; };
    ::System::Void KGIFJEBPDFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KGIFJEBPDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KGIFJEBPDFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEJNMMHENGL = ::LGJACOFLLHN* (*)(void*, const ::MethodInfo*);
    struct Hook_PEJNMMHENGL { static constexpr ::std::uintptr_t rva = 0x1EADDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEJNMMHENGL"; using Fn = Fn_PEJNMMHENGL; };
    ::LGJACOFLLHN* PEJNMMHENGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_PEJNMMHENGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGJACOFLLHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_PEJNMMHENGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENNMMFFFKGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ENNMMFFFKGJ { static constexpr ::std::uintptr_t rva = 0x1EADDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNMMFFFKGJ"; using Fn = Fn_ENNMMFFFKGJ; };
    ::System::Boolean ENNMMFFFKGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_ENNMMFFFKGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_ENNMMFFFKGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJOECCNJDEL = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OJOECCNJDEL { static constexpr ::std::uintptr_t rva = 0x1EADDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJOECCNJDEL"; using Fn = Fn_OJOECCNJDEL; };
    ::System::Void OJOECCNJDEL(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OJOECCNJDEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OJOECCNJDEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DGKOPKFJGOF = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DGKOPKFJGOF { static constexpr ::std::uintptr_t rva = 0x1EADE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKOPKFJGOF"; using Fn = Fn_DGKOPKFJGOF; };
    ::System::Void DGKOPKFJGOF(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_DGKOPKFJGOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_DGKOPKFJGOF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LEPMCOBPFGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPMCOBPFGK { static constexpr ::std::uintptr_t rva = 0x1EADE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPMCOBPFGK"; using Fn = Fn_LEPMCOBPFGK; };
    ::System::Void LEPMCOBPFGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LEPMCOBPFGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LEPMCOBPFGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNABAPBCDPH = ::CKHFKFPPANI* (*)(void*, const ::MethodInfo*);
    struct Hook_MNABAPBCDPH { static constexpr ::std::uintptr_t rva = 0x1EADE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNABAPBCDPH"; using Fn = Fn_MNABAPBCDPH; };
    ::CKHFKFPPANI* MNABAPBCDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_MNABAPBCDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKHFKFPPANI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_MNABAPBCDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEKILMAPPOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEKILMAPPOL { static constexpr ::std::uintptr_t rva = 0x1EADE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKILMAPPOL"; using Fn = Fn_IEKILMAPPOL; };
    ::System::Boolean IEKILMAPPOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_IEKILMAPPOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_IEKILMAPPOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNKIGINCKOO = ::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KNKIGINCKOO { static constexpr ::std::uintptr_t rva = 0x1EADE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKIGINCKOO"; using Fn = Fn_KNKIGINCKOO; };
    ::System::Void KNKIGINCKOO(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Quaternion a6, ::UnityEngine::Transform* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_KNKIGINCKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_KNKIGINCKOO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_NOIGALJGGDK = ::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NOIGALJGGDK { static constexpr ::std::uintptr_t rva = 0x1EADE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOIGALJGGDK"; using Fn = Fn_NOIGALJGGDK; };
    ::System::Void NOIGALJGGDK(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Quaternion a6, ::UnityEngine::Transform* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_NOIGALJGGDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_NOIGALJGGDK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GDHBFECOIIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDHBFECOIIM { static constexpr ::std::uintptr_t rva = 0x1EADE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDHBFECOIIM"; using Fn = Fn_GDHBFECOIIM; };
    ::System::Void GDHBFECOIIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GDHBFECOIIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GDHBFECOIIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHKGKMNJBKC = ::PLFMKIDHJEB* (*)(void*, const ::MethodInfo*);
    struct Hook_FHKGKMNJBKC { static constexpr ::std::uintptr_t rva = 0x1EADE7F0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "FHKGKMNJBKC"; using Fn = Fn_FHKGKMNJBKC; };
    ::PLFMKIDHJEB* FHKGKMNJBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FHKGKMNJBKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLFMKIDHJEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FHKGKMNJBKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PLFMKIDHJEB* CallVirtual_FHKGKMNJBKC() {
        return ::unitysdk::invoke_virtual<::PLFMKIDHJEB*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_INPFLCCJPEJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INPFLCCJPEJ { static constexpr ::std::uintptr_t rva = 0x1EADE8A0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "INPFLCCJPEJ"; using Fn = Fn_INPFLCCJPEJ; };
    ::System::Boolean INPFLCCJPEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_INPFLCCJPEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_INPFLCCJPEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_INPFLCCJPEJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_OAHAMGLOMJO = ::EGDNALHEHJD* (*)(void*, const ::MethodInfo*);
    struct Hook_OAHAMGLOMJO { static constexpr ::std::uintptr_t rva = 0x1EADE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAHAMGLOMJO"; using Fn = Fn_OAHAMGLOMJO; };
    ::EGDNALHEHJD* OAHAMGLOMJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OAHAMGLOMJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGDNALHEHJD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OAHAMGLOMJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEOCEGMKEHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FEOCEGMKEHN { static constexpr ::std::uintptr_t rva = 0x1EADE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOCEGMKEHN"; using Fn = Fn_FEOCEGMKEHN; };
    ::System::Boolean FEOCEGMKEHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FEOCEGMKEHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FEOCEGMKEHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGKFKDHMPED = ::NNJDEIOOHOA* (*)(void*, const ::MethodInfo*);
    struct Hook_OGKFKDHMPED { static constexpr ::std::uintptr_t rva = 0x1EADEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGKFKDHMPED"; using Fn = Fn_OGKFKDHMPED; };
    ::NNJDEIOOHOA* OGKFKDHMPED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OGKFKDHMPED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNJDEIOOHOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OGKFKDHMPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADPIEAANLEI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ADPIEAANLEI { static constexpr ::std::uintptr_t rva = 0x1EADEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADPIEAANLEI"; using Fn = Fn_ADPIEAANLEI; };
    ::System::Boolean ADPIEAANLEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_ADPIEAANLEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_ADPIEAANLEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELMDOGDIJAM = ::NFKBBGEFJIN* (*)(void*, const ::MethodInfo*);
    struct Hook_ELMDOGDIJAM { static constexpr ::std::uintptr_t rva = 0x1EADEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELMDOGDIJAM"; using Fn = Fn_ELMDOGDIJAM; };
    ::NFKBBGEFJIN* ELMDOGDIJAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_ELMDOGDIJAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFKBBGEFJIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_ELMDOGDIJAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKGBONNOPPO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKGBONNOPPO { static constexpr ::std::uintptr_t rva = 0x1EADEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKGBONNOPPO"; using Fn = Fn_PKGBONNOPPO; };
    ::System::Boolean PKGBONNOPPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_PKGBONNOPPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_PKGBONNOPPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNHJGKKOJJC = ::OEAJBKAIPKB* (*)(void*, const ::MethodInfo*);
    struct Hook_DNHJGKKOJJC { static constexpr ::std::uintptr_t rva = 0x1EADEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHJGKKOJJC"; using Fn = Fn_DNHJGKKOJJC; };
    ::OEAJBKAIPKB* DNHJGKKOJJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_DNHJGKKOJJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEAJBKAIPKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_DNHJGKKOJJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMKHDDLPOHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FMKHDDLPOHB { static constexpr ::std::uintptr_t rva = 0x1EADED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMKHDDLPOHB"; using Fn = Fn_FMKHDDLPOHB; };
    ::System::Boolean FMKHDDLPOHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FMKHDDLPOHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FMKHDDLPOHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEOBOEPOAFO = ::MJHPMAOIGPN* (*)(void*, const ::MethodInfo*);
    struct Hook_BEOBOEPOAFO { static constexpr ::std::uintptr_t rva = 0x1EADED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEOBOEPOAFO"; using Fn = Fn_BEOBOEPOAFO; };
    ::MJHPMAOIGPN* BEOBOEPOAFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_BEOBOEPOAFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJHPMAOIGPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_BEOBOEPOAFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIALDCOACIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MIALDCOACIK { static constexpr ::std::uintptr_t rva = 0x1EADEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIALDCOACIK"; using Fn = Fn_MIALDCOACIK; };
    ::System::Boolean MIALDCOACIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_MIALDCOACIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_MIALDCOACIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENMCAPODNGP = ::FNFGDHDIHHM* (*)(void*, const ::MethodInfo*);
    struct Hook_ENMCAPODNGP { static constexpr ::std::uintptr_t rva = 0x1EADEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMCAPODNGP"; using Fn = Fn_ENMCAPODNGP; };
    ::FNFGDHDIHHM* ENMCAPODNGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_ENMCAPODNGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNFGDHDIHHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_ENMCAPODNGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLMJPKFMOPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HLMJPKFMOPI { static constexpr ::std::uintptr_t rva = 0x1EADEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLMJPKFMOPI"; using Fn = Fn_HLMJPKFMOPI; };
    ::System::Boolean HLMJPKFMOPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_HLMJPKFMOPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_HLMJPKFMOPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFKFEMJEAJM = ::HIEJMKLPBFC* (*)(void*, const ::MethodInfo*);
    struct Hook_IFKFEMJEAJM { static constexpr ::std::uintptr_t rva = 0x1EADEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFKFEMJEAJM"; using Fn = Fn_IFKFEMJEAJM; };
    ::HIEJMKLPBFC* IFKFEMJEAJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_IFKFEMJEAJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIEJMKLPBFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_IFKFEMJEAJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBHEMAEMDOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IBHEMAEMDOB { static constexpr ::std::uintptr_t rva = 0x1EADF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBHEMAEMDOB"; using Fn = Fn_IBHEMAEMDOB; };
    ::System::Boolean IBHEMAEMDOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_IBHEMAEMDOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_IBHEMAEMDOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCNHJIGGLKI = ::NLJPKPAIILH* (*)(void*, const ::MethodInfo*);
    struct Hook_LCNHJIGGLKI { static constexpr ::std::uintptr_t rva = 0x1EADF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCNHJIGGLKI"; using Fn = Fn_LCNHJIGGLKI; };
    ::NLJPKPAIILH* LCNHJIGGLKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LCNHJIGGLKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLJPKPAIILH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LCNHJIGGLKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJPGPJDCFDJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJPGPJDCFDJ { static constexpr ::std::uintptr_t rva = 0x1EADF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPGPJDCFDJ"; using Fn = Fn_EJPGPJDCFDJ; };
    ::System::Boolean EJPGPJDCFDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EJPGPJDCFDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EJPGPJDCFDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNDNALCIFAP = ::NAJMEPONCEL* (*)(void*, const ::MethodInfo*);
    struct Hook_LNDNALCIFAP { static constexpr ::std::uintptr_t rva = 0x1EADF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNDNALCIFAP"; using Fn = Fn_LNDNALCIFAP; };
    ::NAJMEPONCEL* LNDNALCIFAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LNDNALCIFAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAJMEPONCEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LNDNALCIFAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBPNGFMOJOG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OBPNGFMOJOG { static constexpr ::std::uintptr_t rva = 0x1EADF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBPNGFMOJOG"; using Fn = Fn_OBPNGFMOJOG; };
    ::System::Boolean OBPNGFMOJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OBPNGFMOJOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OBPNGFMOJOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGBNLPJLOLJ = ::JOMHKKNICMN* (*)(void*, const ::MethodInfo*);
    struct Hook_HGBNLPJLOLJ { static constexpr ::std::uintptr_t rva = 0x1EADF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBNLPJLOLJ"; using Fn = Fn_HGBNLPJLOLJ; };
    ::JOMHKKNICMN* HGBNLPJLOLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_HGBNLPJLOLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOMHKKNICMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_HGBNLPJLOLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBBFNIEBPNH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GBBFNIEBPNH { static constexpr ::std::uintptr_t rva = 0x1EADF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBBFNIEBPNH"; using Fn = Fn_GBBFNIEBPNH; };
    ::System::Boolean GBBFNIEBPNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GBBFNIEBPNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GBBFNIEBPNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APIHLNMLAJG = ::LJAIOGHEIBA* (*)(void*, const ::MethodInfo*);
    struct Hook_APIHLNMLAJG { static constexpr ::std::uintptr_t rva = 0x1EADF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIHLNMLAJG"; using Fn = Fn_APIHLNMLAJG; };
    ::LJAIOGHEIBA* APIHLNMLAJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_APIHLNMLAJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJAIOGHEIBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_APIHLNMLAJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKJLODNDHLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKJLODNDHLE { static constexpr ::std::uintptr_t rva = 0x1EADF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKJLODNDHLE"; using Fn = Fn_OKJLODNDHLE; };
    ::System::Boolean OKJLODNDHLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OKJLODNDHLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OKJLODNDHLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAMPILKFOAM = ::KKPIINMGOMA* (*)(void*, const ::MethodInfo*);
    struct Hook_AAMPILKFOAM { static constexpr ::std::uintptr_t rva = 0x1EADF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAMPILKFOAM"; using Fn = Fn_AAMPILKFOAM; };
    ::KKPIINMGOMA* AAMPILKFOAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_AAMPILKFOAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKPIINMGOMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_AAMPILKFOAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POBPBGGLAIB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POBPBGGLAIB { static constexpr ::std::uintptr_t rva = 0x1EADF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBPBGGLAIB"; using Fn = Fn_POBPBGGLAIB; };
    ::System::Boolean POBPBGGLAIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_POBPBGGLAIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_POBPBGGLAIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFMFBBFLKBD = ::CEGFCKKCEHM* (*)(void*, const ::MethodInfo*);
    struct Hook_AFMFBBFLKBD { static constexpr ::std::uintptr_t rva = 0x1EADF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFMFBBFLKBD"; using Fn = Fn_AFMFBBFLKBD; };
    ::CEGFCKKCEHM* AFMFBBFLKBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_AFMFBBFLKBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEGFCKKCEHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_AFMFBBFLKBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKGONBOHBCL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FKGONBOHBCL { static constexpr ::std::uintptr_t rva = 0x1EADF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGONBOHBCL"; using Fn = Fn_FKGONBOHBCL; };
    ::System::Boolean FKGONBOHBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FKGONBOHBCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FKGONBOHBCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOCAMFCKNMC = ::KEJFFGDKDJL* (*)(void*, const ::MethodInfo*);
    struct Hook_GOCAMFCKNMC { static constexpr ::std::uintptr_t rva = 0x1EADF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOCAMFCKNMC"; using Fn = Fn_GOCAMFCKNMC; };
    ::KEJFFGDKDJL* GOCAMFCKNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GOCAMFCKNMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEJFFGDKDJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GOCAMFCKNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNEIMMFDJEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HNEIMMFDJEM { static constexpr ::std::uintptr_t rva = 0x1EADF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNEIMMFDJEM"; using Fn = Fn_HNEIMMFDJEM; };
    ::System::Boolean HNEIMMFDJEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_HNEIMMFDJEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_HNEIMMFDJEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIBPDNOHHMD = ::IKALAIILPEK* (*)(void*, const ::MethodInfo*);
    struct Hook_AIBPDNOHHMD { static constexpr ::std::uintptr_t rva = 0x1EADF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBPDNOHHMD"; using Fn = Fn_AIBPDNOHHMD; };
    ::IKALAIILPEK* AIBPDNOHHMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_AIBPDNOHHMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKALAIILPEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_AIBPDNOHHMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAPKMGLIGOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NAPKMGLIGOK { static constexpr ::std::uintptr_t rva = 0x1EADF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAPKMGLIGOK"; using Fn = Fn_NAPKMGLIGOK; };
    ::System::Boolean NAPKMGLIGOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_NAPKMGLIGOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_NAPKMGLIGOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELOHKPBAJGJ = ::ABODKGPJMLO* (*)(void*, const ::MethodInfo*);
    struct Hook_ELOHKPBAJGJ { static constexpr ::std::uintptr_t rva = 0x1EADF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELOHKPBAJGJ"; using Fn = Fn_ELOHKPBAJGJ; };
    ::ABODKGPJMLO* ELOHKPBAJGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_ELOHKPBAJGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABODKGPJMLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_ELOHKPBAJGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIBAIEAEOKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JIBAIEAEOKN { static constexpr ::std::uintptr_t rva = 0x1EADFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBAIEAEOKN"; using Fn = Fn_JIBAIEAEOKN; };
    ::System::Boolean JIBAIEAEOKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_JIBAIEAEOKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_JIBAIEAEOKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OECEEJAONKH = ::DLAPDGELEPN* (*)(void*, const ::MethodInfo*);
    struct Hook_OECEEJAONKH { static constexpr ::std::uintptr_t rva = 0x1EADFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECEEJAONKH"; using Fn = Fn_OECEEJAONKH; };
    ::DLAPDGELEPN* OECEEJAONKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OECEEJAONKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLAPDGELEPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OECEEJAONKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EALEIOPBJCM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EALEIOPBJCM { static constexpr ::std::uintptr_t rva = 0x1EADFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALEIOPBJCM"; using Fn = Fn_EALEIOPBJCM; };
    ::System::Boolean EALEIOPBJCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EALEIOPBJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EALEIOPBJCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHPIEBCHAHM = ::NGCFJDEBCGH* (*)(void*, const ::MethodInfo*);
    struct Hook_AHPIEBCHAHM { static constexpr ::std::uintptr_t rva = 0x1EADFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHPIEBCHAHM"; using Fn = Fn_AHPIEBCHAHM; };
    ::NGCFJDEBCGH* AHPIEBCHAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_AHPIEBCHAHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGCFJDEBCGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_AHPIEBCHAHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LENIFCEDLCL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LENIFCEDLCL { static constexpr ::std::uintptr_t rva = 0x1EADFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LENIFCEDLCL"; using Fn = Fn_LENIFCEDLCL; };
    ::System::Boolean LENIFCEDLCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_LENIFCEDLCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_LENIFCEDLCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFAKNFCABBL = ::LGJACOFLLHN* (*)(void*, const ::MethodInfo*);
    struct Hook_OFAKNFCABBL { static constexpr ::std::uintptr_t rva = 0x1EADFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFAKNFCABBL"; using Fn = Fn_OFAKNFCABBL; };
    ::LGJACOFLLHN* OFAKNFCABBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OFAKNFCABBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGJACOFLLHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OFAKNFCABBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBJJJIIEBOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBJJJIIEBOC { static constexpr ::std::uintptr_t rva = 0x1EADFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJJJIIEBOC"; using Fn = Fn_EBJJJIIEBOC; };
    ::System::Boolean EBJJJIIEBOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_EBJJJIIEBOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_EBJJJIIEBOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNJHLDIFPPF = ::CKHFKFPPANI* (*)(void*, const ::MethodInfo*);
    struct Hook_FNJHLDIFPPF { static constexpr ::std::uintptr_t rva = 0x1EADFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNJHLDIFPPF"; using Fn = Fn_FNJHLDIFPPF; };
    ::CKHFKFPPANI* FNJHLDIFPPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FNJHLDIFPPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKHFKFPPANI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FNJHLDIFPPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFGOCENIHJL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FFGOCENIHJL { static constexpr ::std::uintptr_t rva = 0x1EADFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFGOCENIHJL"; using Fn = Fn_FFGOCENIHJL; };
    ::System::Boolean FFGOCENIHJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_FFGOCENIHJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_FFGOCENIHJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGEHEPDDJJF = ::JDPOALIDGNK* (*)(void*, const ::MethodInfo*);
    struct Hook_IGEHEPDDJJF { static constexpr ::std::uintptr_t rva = 0x1EADFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGEHEPDDJJF"; using Fn = Fn_IGEHEPDDJJF; };
    ::JDPOALIDGNK* IGEHEPDDJJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_IGEHEPDDJJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDPOALIDGNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_IGEHEPDDJJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPJPNMNLODF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GPJPNMNLODF { static constexpr ::std::uintptr_t rva = 0x1EADFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJPNMNLODF"; using Fn = Fn_GPJPNMNLODF; };
    ::System::Boolean GPJPNMNLODF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_GPJPNMNLODF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_GPJPNMNLODF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEDOGADDCDA = ::BAHEINMHOAC* (*)(void*, const ::MethodInfo*);
    struct Hook_OEDOGADDCDA { static constexpr ::std::uintptr_t rva = 0x1EAE0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDOGADDCDA"; using Fn = Fn_OEDOGADDCDA; };
    ::BAHEINMHOAC* OEDOGADDCDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_OEDOGADDCDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAHEINMHOAC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_OEDOGADDCDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGJKKAMDHPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JGJKKAMDHPF { static constexpr ::std::uintptr_t rva = 0x1EAE00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGJKKAMDHPF"; using Fn = Fn_JGJKKAMDHPF; };
    ::System::Boolean JGJKKAMDHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMGGIHEHJE_JGJKKAMDHPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMGGIHEHJE_JGJKKAMDHPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHMGGIHEHJE) == 0x98, "GHMGGIHEHJE size mismatch");
UNITYSDK_DIAG_POP
