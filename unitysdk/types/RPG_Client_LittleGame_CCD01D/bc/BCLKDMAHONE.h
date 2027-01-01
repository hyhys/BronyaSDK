#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Entity.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BCLKDMAHONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E885F10)
#define BCLKDMAHONE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E885F90)
#define BCLKDMAHONE_JPHLGCDCFCE_OFFSET UNITYSDK_OFFSET(0x1E8800B0)
#define BCLKDMAHONE_NODHMIPHNDP_OFFSET UNITYSDK_OFFSET(0x1E880160)
#define BCLKDMAHONE_PHENEPCDOMA_OFFSET UNITYSDK_OFFSET(0x1E8801C0)
#define BCLKDMAHONE_HINMOCKCGJN_OFFSET UNITYSDK_OFFSET(0x1E8802B0)
#define BCLKDMAHONE_HDLLBMOBCHI_OFFSET UNITYSDK_OFFSET(0x1E8803A0)
#define BCLKDMAHONE_GBOALBBCECN_OFFSET UNITYSDK_OFFSET(0x1E8803F0)
#define BCLKDMAHONE_APGMBBOGDGJ_OFFSET UNITYSDK_OFFSET(0x1E8804A0)
#define BCLKDMAHONE_LNJCENMLPDD_OFFSET UNITYSDK_OFFSET(0x1E880500)
#define BCLKDMAHONE_DJOECCHCJEM_OFFSET UNITYSDK_OFFSET(0x1E880640)
#define BCLKDMAHONE_CODOEOJOGMA_OFFSET UNITYSDK_OFFSET(0x1E880780)
#define BCLKDMAHONE_HMCIFPIODLM_OFFSET UNITYSDK_OFFSET(0x1E8807D0)
#define BCLKDMAHONE_IDBDEJHFPKK_OFFSET UNITYSDK_OFFSET(0x1E880880)
#define BCLKDMAHONE_AKCDBOHACKG_OFFSET UNITYSDK_OFFSET(0x1E8808E0)
#define BCLKDMAHONE_LDAMGGBPPOB_OFFSET UNITYSDK_OFFSET(0x1E8809D0)
#define BCLKDMAHONE_HBHKCPPNFIJ_OFFSET UNITYSDK_OFFSET(0x1E880AC0)
#define BCLKDMAHONE_ILBJCBPACED_OFFSET UNITYSDK_OFFSET(0x1E880B10)
#define BCLKDMAHONE_EIDLEHBFFIA_OFFSET UNITYSDK_OFFSET(0x1E880BC0)
#define BCLKDMAHONE_AFGBJKNNKNP_OFFSET UNITYSDK_OFFSET(0x1E880C20)
#define BCLKDMAHONE_FAJJBGIKMMO_OFFSET UNITYSDK_OFFSET(0x1E880D00)
#define BCLKDMAHONE_CELKBHLECEM_OFFSET UNITYSDK_OFFSET(0x1E880DE0)
#define BCLKDMAHONE_EKEFPDFCNOM_OFFSET UNITYSDK_OFFSET(0x1E880E30)
#define BCLKDMAHONE_PHEMNJKGMDD_OFFSET UNITYSDK_OFFSET(0x1E880EE0)
#define BCLKDMAHONE_MIMJOINHIHI_OFFSET UNITYSDK_OFFSET(0x1E880F50)
#define BCLKDMAHONE_OIDFFGECFJF_OFFSET UNITYSDK_OFFSET(0x1E881040)
#define BCLKDMAHONE_KKKMNFOKPPI_OFFSET UNITYSDK_OFFSET(0x1E881130)
#define BCLKDMAHONE_BHOFDDFIGHI_OFFSET UNITYSDK_OFFSET(0x1E881180)
#define BCLKDMAHONE_NFBOAGMENOD_OFFSET UNITYSDK_OFFSET(0x1E881230)
#define BCLKDMAHONE_DMDIIDKBPHI_OFFSET UNITYSDK_OFFSET(0x1E881290)
#define BCLKDMAHONE_IMCAAJEHEAC_OFFSET UNITYSDK_OFFSET(0x1E881380)
#define BCLKDMAHONE_NNFHOKOEDBE_OFFSET UNITYSDK_OFFSET(0x1E881470)
#define BCLKDMAHONE_KMAOKEGLJDK_OFFSET UNITYSDK_OFFSET(0x1E8814C0)
#define BCLKDMAHONE_MEHKGNCMKFA_OFFSET UNITYSDK_OFFSET(0x1E881570)
#define BCLKDMAHONE_IPCKOICHBHI_OFFSET UNITYSDK_OFFSET(0x1E8815D0)
#define BCLKDMAHONE_JCBLCKPFALE_OFFSET UNITYSDK_OFFSET(0x1E8816B0)
#define BCLKDMAHONE_OIHDKMDICIG_OFFSET UNITYSDK_OFFSET(0x1E881790)
#define BCLKDMAHONE_HFLDHJHJNCF_OFFSET UNITYSDK_OFFSET(0x1E8817E0)
#define BCLKDMAHONE_ANOEOHAANNG_OFFSET UNITYSDK_OFFSET(0x1E881870)
#define BCLKDMAHONE_AHCMKHGAGHA_OFFSET UNITYSDK_OFFSET(0x1E8818E0)
#define BCLKDMAHONE_PDCBINGLMMN_OFFSET UNITYSDK_OFFSET(0x1E881990)
#define BCLKDMAHONE_JEDCIEJKKHP_OFFSET UNITYSDK_OFFSET(0x1E881A40)
#define BCLKDMAHONE_DICDJJOJKGF_OFFSET UNITYSDK_OFFSET(0x1E881A90)
#define BCLKDMAHONE_KFKBPJDGJDK_OFFSET UNITYSDK_OFFSET(0x1E881B40)
#define BCLKDMAHONE_ADDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E881BB0)
#define BCLKDMAHONE_REPLACETRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E881D10)
#define BCLKDMAHONE_REMOVETRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E881E70)
#define BCLKDMAHONE_GAFENHHEBPG_OFFSET UNITYSDK_OFFSET(0x1E881EC0)
#define BCLKDMAHONE_LMBEMJICNOH_OFFSET UNITYSDK_OFFSET(0x1E881F70)
#define BCLKDMAHONE_LBNKPBJNMFH_OFFSET UNITYSDK_OFFSET(0x1E881FE0)
#define BCLKDMAHONE_EONCODMBAOF_OFFSET UNITYSDK_OFFSET(0x1E8820D0)
#define BCLKDMAHONE_DFBIJLEFPAO_OFFSET UNITYSDK_OFFSET(0x1E8821C0)
#define BCLKDMAHONE_OKHIPODEGPI_OFFSET UNITYSDK_OFFSET(0x1E882210)
#define BCLKDMAHONE_KFGLHMPIGBL_OFFSET UNITYSDK_OFFSET(0x1E8822C0)
#define BCLKDMAHONE_GJBOBEEBNLC_OFFSET UNITYSDK_OFFSET(0x1E882330)
#define BCLKDMAHONE_GLMLGBABPJH_OFFSET UNITYSDK_OFFSET(0x1E882410)
#define BCLKDMAHONE_IJLLDCFAGJM_OFFSET UNITYSDK_OFFSET(0x1E8824F0)
#define BCLKDMAHONE_JGEEFEHOCFI_OFFSET UNITYSDK_OFFSET(0x1E882540)
#define BCLKDMAHONE_JOMHEJOKDCL_OFFSET UNITYSDK_OFFSET(0x1E8825F0)
#define BCLKDMAHONE_FBNKFHKNGHG_OFFSET UNITYSDK_OFFSET(0x1E882650)
#define BCLKDMAHONE_MBPDJNLACFF_OFFSET UNITYSDK_OFFSET(0x1E882730)
#define BCLKDMAHONE_HBEFAEOOJGL_OFFSET UNITYSDK_OFFSET(0x1E882810)
#define BCLKDMAHONE_FEKAECGDHJD_OFFSET UNITYSDK_OFFSET(0x1E882860)
#define BCLKDMAHONE_HDCGFJMFPDN_OFFSET UNITYSDK_OFFSET(0x1E882910)
#define BCLKDMAHONE_ACMILBGNOLA_OFFSET UNITYSDK_OFFSET(0x1E882980)
#define BCLKDMAHONE_DPJLKBJACIL_OFFSET UNITYSDK_OFFSET(0x1E882AF0)
#define BCLKDMAHONE_HFHOEPAIMKE_OFFSET UNITYSDK_OFFSET(0x1E882C60)
#define BCLKDMAHONE_JDCOFGPBDIJ_OFFSET UNITYSDK_OFFSET(0x1E882CB0)
#define BCLKDMAHONE_JLMPIIILDMJ_OFFSET UNITYSDK_OFFSET(0x1E882D60)
#define BCLKDMAHONE_OAOOHNLLNOM_OFFSET UNITYSDK_OFFSET(0x1E882DC0)
#define BCLKDMAHONE_PBHEOHEFPLI_OFFSET UNITYSDK_OFFSET(0x1E882FC0)
#define BCLKDMAHONE_PMJMGOMAHHO_OFFSET UNITYSDK_OFFSET(0x1E8831C0)
#define BCLKDMAHONE_JHMOGIIDKDC_OFFSET UNITYSDK_OFFSET(0x1E883210)
#define BCLKDMAHONE_HFHNKNGLIPM_OFFSET UNITYSDK_OFFSET(0x1E8832C0)
#define BCLKDMAHONE_MCCCGJBJBHJ_OFFSET UNITYSDK_OFFSET(0x1E883330)
#define BCLKDMAHONE_JEOMMGAHJLE_OFFSET UNITYSDK_OFFSET(0x1E883420)
#define BCLKDMAHONE_JAHLIJHGDEO_OFFSET UNITYSDK_OFFSET(0x1E883510)
#define BCLKDMAHONE_FPAMEEBEOIN_OFFSET UNITYSDK_OFFSET(0x1E883560)
#define BCLKDMAHONE_ADOJIAIEPPH_OFFSET UNITYSDK_OFFSET(0x1E883610)
#define BCLKDMAHONE_PLLJJGLMPCC_OFFSET UNITYSDK_OFFSET(0x1E883680)
#define BCLKDMAHONE_CKHICLBMFEA_OFFSET UNITYSDK_OFFSET(0x1E883820)
#define BCLKDMAHONE_PMCCGOHLCMF_OFFSET UNITYSDK_OFFSET(0x1E8839C0)
#define BCLKDMAHONE_FGHJJDKKKFJ_OFFSET UNITYSDK_OFFSET(0x1E883A10)
#define BCLKDMAHONE_PBCBHENDDKE_OFFSET UNITYSDK_OFFSET(0x1E883AC0)
#define BCLKDMAHONE_AGCDPDMLBIL_OFFSET UNITYSDK_OFFSET(0x1E883B30)
#define BCLKDMAHONE_OKFHALOOKPB_OFFSET UNITYSDK_OFFSET(0x1E883C10)
#define BCLKDMAHONE_BBJKAMHDPFH_OFFSET UNITYSDK_OFFSET(0x1E883CF0)
#define BCLKDMAHONE_KCEKKILMHEM_OFFSET UNITYSDK_OFFSET(0x1E883D40)
#define BCLKDMAHONE_FKFJLFMMOHE_OFFSET UNITYSDK_OFFSET(0x1E883DB0)
#define BCLKDMAHONE_KMIKOPGBLNI_OFFSET UNITYSDK_OFFSET(0x1E883F20)
#define BCLKDMAHONE_IHMIGGGPFCH_OFFSET UNITYSDK_OFFSET(0x1E883FD0)
#define BCLKDMAHONE_LGKEHFCNKLM_OFFSET UNITYSDK_OFFSET(0x1E884040)
#define BCLKDMAHONE_LFPOKJJKBLM_OFFSET UNITYSDK_OFFSET(0x1E8841A0)
#define BCLKDMAHONE_IHIIEOLHJJF_OFFSET UNITYSDK_OFFSET(0x1E884300)
#define BCLKDMAHONE_DGEBFEOIONC_OFFSET UNITYSDK_OFFSET(0x1E884350)
#define BCLKDMAHONE_PDEJMMGDGEH_OFFSET UNITYSDK_OFFSET(0x1E8843E0)
#define BCLKDMAHONE_JLFMCNOMEJB_OFFSET UNITYSDK_OFFSET(0x1E884440)
#define BCLKDMAHONE_HIPCGLIIOIC_OFFSET UNITYSDK_OFFSET(0x1E8844F0)
#define BCLKDMAHONE_PHJFADHLPCJ_OFFSET UNITYSDK_OFFSET(0x1E8845A0)
#define BCLKDMAHONE_JLFMCNOMEJB_OFFSET_2 UNITYSDK_OFFSET(0x1E8845F0)
#define BCLKDMAHONE_PHJFADHLPCJ_OFFSET_2 UNITYSDK_OFFSET(0x1E884880)
#define BCLKDMAHONE_FHKGKMNJBKC_OFFSET UNITYSDK_OFFSET(0x1E884990)
#define BCLKDMAHONE_INPFLCCJPEJ_OFFSET UNITYSDK_OFFSET(0x1E884A40)
#define BCLKDMAHONE_EJJNHCKPAAG_OFFSET UNITYSDK_OFFSET(0x1E884AB0)
#define BCLKDMAHONE_FFEEBJNNIHN_OFFSET UNITYSDK_OFFSET(0x1E884B60)
#define BCLKDMAHONE_IPJODMHHDFH_OFFSET UNITYSDK_OFFSET(0x1E884BC0)
#define BCLKDMAHONE_AAKPMJMJHLE_OFFSET UNITYSDK_OFFSET(0x1E884C70)
#define BCLKDMAHONE_ELKLBKMNBEF_OFFSET UNITYSDK_OFFSET(0x1E884CD0)
#define BCLKDMAHONE_JGOJBAPKKKP_OFFSET UNITYSDK_OFFSET(0x1E884D60)
#define BCLKDMAHONE_PHJNCOMKFNN_OFFSET UNITYSDK_OFFSET(0x1E884DD0)
#define BCLKDMAHONE_JJBGKOFLGFC_OFFSET UNITYSDK_OFFSET(0x1E884E80)
#define BCLKDMAHONE_MDJJGOCLNME_OFFSET UNITYSDK_OFFSET(0x1E884EE0)
#define BCLKDMAHONE_FHIIPKGMHMD_OFFSET UNITYSDK_OFFSET(0x1E884F90)
#define BCLKDMAHONE_NPBKPLCPNKP_OFFSET UNITYSDK_OFFSET(0x1E884FF0)
#define BCLKDMAHONE_LGJONNBNEEB_OFFSET UNITYSDK_OFFSET(0x1E8850A0)
#define BCLKDMAHONE_BFHJCIHINNF_OFFSET UNITYSDK_OFFSET(0x1E885110)
#define BCLKDMAHONE_JCOCOACFMFP_OFFSET UNITYSDK_OFFSET(0x1E8851C0)
#define BCLKDMAHONE_CAAGLLDAEAP_OFFSET UNITYSDK_OFFSET(0x1E885220)
#define BCLKDMAHONE_MAFIDIPJHNH_OFFSET UNITYSDK_OFFSET(0x1E8852D0)
#define BCLKDMAHONE_DAEPDONJHEO_OFFSET UNITYSDK_OFFSET(0x1E885330)
#define BCLKDMAHONE_LLAIHNCBCIE_OFFSET UNITYSDK_OFFSET(0x1E8853E0)
#define BCLKDMAHONE_FNPHOFMGONG_OFFSET UNITYSDK_OFFSET(0x1E885440)
#define BCLKDMAHONE_DMEGOLADBGD_OFFSET UNITYSDK_OFFSET(0x1E8854F0)
#define BCLKDMAHONE_JKBMDHCPGEH_OFFSET UNITYSDK_OFFSET(0x1E885550)
#define BCLKDMAHONE_FDBKOEMPNMC_OFFSET UNITYSDK_OFFSET(0x1E885600)
#define BCLKDMAHONE_GPIELJCJLLK_OFFSET UNITYSDK_OFFSET(0x1E885670)
#define BCLKDMAHONE_HBCHKFDLPFF_OFFSET UNITYSDK_OFFSET(0x1E885720)
#define BCLKDMAHONE_JDHOBIIFEFB_OFFSET UNITYSDK_OFFSET(0x1E885790)
#define BCLKDMAHONE_CHDPICOOLNP_OFFSET UNITYSDK_OFFSET(0x1E885840)
#define BCLKDMAHONE_JOPDIHNJEAB_OFFSET UNITYSDK_OFFSET(0x1E8858B0)
#define BCLKDMAHONE_FEDAMHGLHCG_OFFSET UNITYSDK_OFFSET(0x1E885920)
#define BCLKDMAHONE_GHCECOICKNM_OFFSET UNITYSDK_OFFSET(0x1E885A90)
#define BCLKDMAHONE_OKALOPOFOEC_OFFSET UNITYSDK_OFFSET(0x1E885B40)
#define BCLKDMAHONE_EJMEHBEMLGL_OFFSET UNITYSDK_OFFSET(0x1E8847F0)
#define BCLKDMAHONE_KGBNJFCPFHG_OFFSET UNITYSDK_OFFSET(0x1E884790)
#define BCLKDMAHONE_DKJPNBKNAOG_OFFSET UNITYSDK_OFFSET(0x1E885BB0)
#define BCLKDMAHONE_HDMCPNKBJJL_OFFSET UNITYSDK_OFFSET(0x1E885C60)
#define BCLKDMAHONE_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E885CD0)
#define BCLKDMAHONE_GET_HASTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E885D80)
#define BCLKDMAHONE_AHKHEIKCBGE_OFFSET UNITYSDK_OFFSET(0x1E885DF0)
#define BCLKDMAHONE_BMAOFDIHOCH_OFFSET UNITYSDK_OFFSET(0x1E885EA0)

namespace offsets {
struct BCLKDMAHONE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44247u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FLFIDLAFHGE = 0x5ACB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E885F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E885F90u;
    static constexpr ::std::uintptr_t kRva_JPHLGCDCFCE = 0x1E8800B0u;
    static constexpr ::std::uintptr_t kRva_NODHMIPHNDP = 0x1E880160u;
    static constexpr ::std::uintptr_t kRva_PHENEPCDOMA = 0x1E8801C0u;
    static constexpr ::std::uintptr_t kRva_HINMOCKCGJN = 0x1E8802B0u;
    static constexpr ::std::uintptr_t kRva_HDLLBMOBCHI = 0x1E8803A0u;
    static constexpr ::std::uintptr_t kRva_GBOALBBCECN = 0x1E8803F0u;
    static constexpr ::std::uintptr_t kRva_APGMBBOGDGJ = 0x1E8804A0u;
    static constexpr ::std::uintptr_t kRva_LNJCENMLPDD = 0x1E880500u;
    static constexpr ::std::uintptr_t kRva_DJOECCHCJEM = 0x1E880640u;
    static constexpr ::std::uintptr_t kRva_CODOEOJOGMA = 0x1E880780u;
    static constexpr ::std::uintptr_t kRva_HMCIFPIODLM = 0x1E8807D0u;
    static constexpr ::std::uintptr_t kRva_IDBDEJHFPKK = 0x1E880880u;
    static constexpr ::std::uintptr_t kRva_AKCDBOHACKG = 0x1E8808E0u;
    static constexpr ::std::uintptr_t kRva_LDAMGGBPPOB = 0x1E8809D0u;
    static constexpr ::std::uintptr_t kRva_HBHKCPPNFIJ = 0x1E880AC0u;
    static constexpr ::std::uintptr_t kRva_ILBJCBPACED = 0x1E880B10u;
    static constexpr ::std::uintptr_t kRva_EIDLEHBFFIA = 0x1E880BC0u;
    static constexpr ::std::uintptr_t kRva_AFGBJKNNKNP = 0x1E880C20u;
    static constexpr ::std::uintptr_t kRva_FAJJBGIKMMO = 0x1E880D00u;
    static constexpr ::std::uintptr_t kRva_CELKBHLECEM = 0x1E880DE0u;
    static constexpr ::std::uintptr_t kRva_EKEFPDFCNOM = 0x1E880E30u;
    static constexpr ::std::uintptr_t kRva_PHEMNJKGMDD = 0x1E880EE0u;
    static constexpr ::std::uintptr_t kRva_MIMJOINHIHI = 0x1E880F50u;
    static constexpr int kSlot_MIMJOINHIHI = 44;
    static constexpr ::std::uintptr_t kRva_OIDFFGECFJF = 0x1E881040u;
    static constexpr int kSlot_OIDFFGECFJF = 45;
    static constexpr ::std::uintptr_t kRva_KKKMNFOKPPI = 0x1E881130u;
    static constexpr int kSlot_KKKMNFOKPPI = 46;
    static constexpr ::std::uintptr_t kRva_BHOFDDFIGHI = 0x1E881180u;
    static constexpr ::std::uintptr_t kRva_NFBOAGMENOD = 0x1E881230u;
    static constexpr ::std::uintptr_t kRva_DMDIIDKBPHI = 0x1E881290u;
    static constexpr int kSlot_DMDIIDKBPHI = 49;
    static constexpr ::std::uintptr_t kRva_IMCAAJEHEAC = 0x1E881380u;
    static constexpr int kSlot_IMCAAJEHEAC = 50;
    static constexpr ::std::uintptr_t kRva_NNFHOKOEDBE = 0x1E881470u;
    static constexpr int kSlot_NNFHOKOEDBE = 51;
    static constexpr ::std::uintptr_t kRva_KMAOKEGLJDK = 0x1E8814C0u;
    static constexpr ::std::uintptr_t kRva_MEHKGNCMKFA = 0x1E881570u;
    static constexpr ::std::uintptr_t kRva_IPCKOICHBHI = 0x1E8815D0u;
    static constexpr int kSlot_IPCKOICHBHI = 54;
    static constexpr ::std::uintptr_t kRva_JCBLCKPFALE = 0x1E8816B0u;
    static constexpr int kSlot_JCBLCKPFALE = 55;
    static constexpr ::std::uintptr_t kRva_OIHDKMDICIG = 0x1E881790u;
    static constexpr int kSlot_OIHDKMDICIG = 56;
    static constexpr ::std::uintptr_t kRva_HFLDHJHJNCF = 0x1E8817E0u;
    static constexpr ::std::uintptr_t kRva_ANOEOHAANNG = 0x1E881870u;
    static constexpr ::std::uintptr_t kRva_AHCMKHGAGHA = 0x1E8818E0u;
    static constexpr int kSlot_AHCMKHGAGHA = 59;
    static constexpr ::std::uintptr_t kRva_PDCBINGLMMN = 0x1E881990u;
    static constexpr int kSlot_PDCBINGLMMN = 60;
    static constexpr ::std::uintptr_t kRva_JEDCIEJKKHP = 0x1E881A40u;
    static constexpr int kSlot_JEDCIEJKKHP = 61;
    static constexpr ::std::uintptr_t kRva_DICDJJOJKGF = 0x1E881A90u;
    static constexpr ::std::uintptr_t kRva_KFKBPJDGJDK = 0x1E881B40u;
    static constexpr ::std::uintptr_t kRva_AddTransform = 0x1E881BB0u;
    static constexpr int kSlot_AddTransform = 64;
    static constexpr ::std::uintptr_t kRva_ReplaceTransform = 0x1E881D10u;
    static constexpr int kSlot_ReplaceTransform = 65;
    static constexpr ::std::uintptr_t kRva_RemoveTransform = 0x1E881E70u;
    static constexpr int kSlot_RemoveTransform = 66;
    static constexpr ::std::uintptr_t kRva_GAFENHHEBPG = 0x1E881EC0u;
    static constexpr ::std::uintptr_t kRva_LMBEMJICNOH = 0x1E881F70u;
    static constexpr ::std::uintptr_t kRva_LBNKPBJNMFH = 0x1E881FE0u;
    static constexpr int kSlot_LBNKPBJNMFH = 69;
    static constexpr ::std::uintptr_t kRva_EONCODMBAOF = 0x1E8820D0u;
    static constexpr int kSlot_EONCODMBAOF = 70;
    static constexpr ::std::uintptr_t kRva_DFBIJLEFPAO = 0x1E8821C0u;
    static constexpr int kSlot_DFBIJLEFPAO = 71;
    static constexpr ::std::uintptr_t kRva_OKHIPODEGPI = 0x1E882210u;
    static constexpr ::std::uintptr_t kRva_KFGLHMPIGBL = 0x1E8822C0u;
    static constexpr ::std::uintptr_t kRva_GJBOBEEBNLC = 0x1E882330u;
    static constexpr int kSlot_GJBOBEEBNLC = 74;
    static constexpr ::std::uintptr_t kRva_GLMLGBABPJH = 0x1E882410u;
    static constexpr int kSlot_GLMLGBABPJH = 75;
    static constexpr ::std::uintptr_t kRva_IJLLDCFAGJM = 0x1E8824F0u;
    static constexpr int kSlot_IJLLDCFAGJM = 76;
    static constexpr ::std::uintptr_t kRva_JGEEFEHOCFI = 0x1E882540u;
    static constexpr ::std::uintptr_t kRva_JOMHEJOKDCL = 0x1E8825F0u;
    static constexpr ::std::uintptr_t kRva_FBNKFHKNGHG = 0x1E882650u;
    static constexpr ::std::uintptr_t kRva_MBPDJNLACFF = 0x1E882730u;
    static constexpr ::std::uintptr_t kRva_HBEFAEOOJGL = 0x1E882810u;
    static constexpr ::std::uintptr_t kRva_FEKAECGDHJD = 0x1E882860u;
    static constexpr ::std::uintptr_t kRva_HDCGFJMFPDN = 0x1E882910u;
    static constexpr ::std::uintptr_t kRva_ACMILBGNOLA = 0x1E882980u;
    static constexpr ::std::uintptr_t kRva_DPJLKBJACIL = 0x1E882AF0u;
    static constexpr ::std::uintptr_t kRva_HFHOEPAIMKE = 0x1E882C60u;
    static constexpr ::std::uintptr_t kRva_JDCOFGPBDIJ = 0x1E882CB0u;
    static constexpr ::std::uintptr_t kRva_JLMPIIILDMJ = 0x1E882D60u;
    static constexpr ::std::uintptr_t kRva_OAOOHNLLNOM = 0x1E882DC0u;
    static constexpr ::std::uintptr_t kRva_PBHEOHEFPLI = 0x1E882FC0u;
    static constexpr ::std::uintptr_t kRva_PMJMGOMAHHO = 0x1E8831C0u;
    static constexpr ::std::uintptr_t kRva_JHMOGIIDKDC = 0x1E883210u;
    static constexpr ::std::uintptr_t kRva_HFHNKNGLIPM = 0x1E8832C0u;
    static constexpr ::std::uintptr_t kRva_MCCCGJBJBHJ = 0x1E883330u;
    static constexpr ::std::uintptr_t kRva_JEOMMGAHJLE = 0x1E883420u;
    static constexpr ::std::uintptr_t kRva_JAHLIJHGDEO = 0x1E883510u;
    static constexpr ::std::uintptr_t kRva_FPAMEEBEOIN = 0x1E883560u;
    static constexpr ::std::uintptr_t kRva_ADOJIAIEPPH = 0x1E883610u;
    static constexpr ::std::uintptr_t kRva_PLLJJGLMPCC = 0x1E883680u;
    static constexpr ::std::uintptr_t kRva_CKHICLBMFEA = 0x1E883820u;
    static constexpr ::std::uintptr_t kRva_PMCCGOHLCMF = 0x1E8839C0u;
    static constexpr ::std::uintptr_t kRva_FGHJJDKKKFJ = 0x1E883A10u;
    static constexpr ::std::uintptr_t kRva_PBCBHENDDKE = 0x1E883AC0u;
    static constexpr ::std::uintptr_t kRva_AGCDPDMLBIL = 0x1E883B30u;
    static constexpr ::std::uintptr_t kRva_OKFHALOOKPB = 0x1E883C10u;
    static constexpr ::std::uintptr_t kRva_BBJKAMHDPFH = 0x1E883CF0u;
    static constexpr ::std::uintptr_t kRva_KCEKKILMHEM = 0x1E883D40u;
    static constexpr ::std::uintptr_t kRva_FKFJLFMMOHE = 0x1E883DB0u;
    static constexpr ::std::uintptr_t kRva_KMIKOPGBLNI = 0x1E883F20u;
    static constexpr ::std::uintptr_t kRva_IHMIGGGPFCH = 0x1E883FD0u;
    static constexpr ::std::uintptr_t kRva_LGKEHFCNKLM = 0x1E884040u;
    static constexpr ::std::uintptr_t kRva_LFPOKJJKBLM = 0x1E8841A0u;
    static constexpr ::std::uintptr_t kRva_IHIIEOLHJJF = 0x1E884300u;
    static constexpr ::std::uintptr_t kRva_DGEBFEOIONC = 0x1E884350u;
    static constexpr ::std::uintptr_t kRva_PDEJMMGDGEH = 0x1E8843E0u;
    static constexpr ::std::uintptr_t kRva_JLFMCNOMEJB = 0x1E884440u;
    static constexpr ::std::uintptr_t kRva_HIPCGLIIOIC = 0x1E8844F0u;
    static constexpr ::std::uintptr_t kRva_PHJFADHLPCJ = 0x1E8845A0u;
    static constexpr ::std::uintptr_t kRva_JLFMCNOMEJB_2 = 0x1E8845F0u;
    static constexpr ::std::uintptr_t kRva_PHJFADHLPCJ_2 = 0x1E884880u;
    static constexpr ::std::uintptr_t kRva_FHKGKMNJBKC = 0x1E884990u;
    static constexpr int kSlot_FHKGKMNJBKC = 42;
    static constexpr ::std::uintptr_t kRva_INPFLCCJPEJ = 0x1E884A40u;
    static constexpr int kSlot_INPFLCCJPEJ = 43;
    static constexpr ::std::uintptr_t kRva_EJJNHCKPAAG = 0x1E884AB0u;
    static constexpr int kSlot_EJJNHCKPAAG = 52;
    static constexpr ::std::uintptr_t kRva_FFEEBJNNIHN = 0x1E884B60u;
    static constexpr int kSlot_FFEEBJNNIHN = 53;
    static constexpr ::std::uintptr_t kRva_IPJODMHHDFH = 0x1E884BC0u;
    static constexpr int kSlot_IPJODMHHDFH = 47;
    static constexpr ::std::uintptr_t kRva_AAKPMJMJHLE = 0x1E884C70u;
    static constexpr int kSlot_AAKPMJMJHLE = 48;
    static constexpr ::std::uintptr_t kRva_ELKLBKMNBEF = 0x1E884CD0u;
    static constexpr int kSlot_ELKLBKMNBEF = 57;
    static constexpr ::std::uintptr_t kRva_JGOJBAPKKKP = 0x1E884D60u;
    static constexpr int kSlot_JGOJBAPKKKP = 58;
    static constexpr ::std::uintptr_t kRva_PHJNCOMKFNN = 0x1E884DD0u;
    static constexpr ::std::uintptr_t kRva_JJBGKOFLGFC = 0x1E884E80u;
    static constexpr ::std::uintptr_t kRva_MDJJGOCLNME = 0x1E884EE0u;
    static constexpr ::std::uintptr_t kRva_FHIIPKGMHMD = 0x1E884F90u;
    static constexpr ::std::uintptr_t kRva_NPBKPLCPNKP = 0x1E884FF0u;
    static constexpr ::std::uintptr_t kRva_LGJONNBNEEB = 0x1E8850A0u;
    static constexpr ::std::uintptr_t kRva_BFHJCIHINNF = 0x1E885110u;
    static constexpr ::std::uintptr_t kRva_JCOCOACFMFP = 0x1E8851C0u;
    static constexpr ::std::uintptr_t kRva_CAAGLLDAEAP = 0x1E885220u;
    static constexpr ::std::uintptr_t kRva_MAFIDIPJHNH = 0x1E8852D0u;
    static constexpr ::std::uintptr_t kRva_DAEPDONJHEO = 0x1E885330u;
    static constexpr ::std::uintptr_t kRva_LLAIHNCBCIE = 0x1E8853E0u;
    static constexpr ::std::uintptr_t kRva_FNPHOFMGONG = 0x1E885440u;
    static constexpr ::std::uintptr_t kRva_DMEGOLADBGD = 0x1E8854F0u;
    static constexpr ::std::uintptr_t kRva_JKBMDHCPGEH = 0x1E885550u;
    static constexpr ::std::uintptr_t kRva_FDBKOEMPNMC = 0x1E885600u;
    static constexpr ::std::uintptr_t kRva_GPIELJCJLLK = 0x1E885670u;
    static constexpr ::std::uintptr_t kRva_HBCHKFDLPFF = 0x1E885720u;
    static constexpr ::std::uintptr_t kRva_JDHOBIIFEFB = 0x1E885790u;
    static constexpr ::std::uintptr_t kRva_CHDPICOOLNP = 0x1E885840u;
    static constexpr ::std::uintptr_t kRva_JOPDIHNJEAB = 0x1E8858B0u;
    static constexpr ::std::uintptr_t kRva_FEDAMHGLHCG = 0x1E885920u;
    static constexpr ::std::uintptr_t kRva_GHCECOICKNM = 0x1E885A90u;
    static constexpr ::std::uintptr_t kRva_OKALOPOFOEC = 0x1E885B40u;
    static constexpr ::std::uintptr_t kRva_EJMEHBEMLGL = 0x1E8847F0u;
    static constexpr ::std::uintptr_t kRva_KGBNJFCPFHG = 0x1E884790u;
    static constexpr ::std::uintptr_t kRva_DKJPNBKNAOG = 0x1E885BB0u;
    static constexpr int kSlot_DKJPNBKNAOG = 67;
    static constexpr ::std::uintptr_t kRva_HDMCPNKBJJL = 0x1E885C60u;
    static constexpr int kSlot_HDMCPNKBJJL = 68;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x1E885CD0u;
    static constexpr int kSlot_get_transform = 62;
    static constexpr ::std::uintptr_t kRva_get_hasTransform = 0x1E885D80u;
    static constexpr int kSlot_get_hasTransform = 63;
    static constexpr ::std::uintptr_t kRva_AHKHEIKCBGE = 0x1E885DF0u;
    static constexpr int kSlot_AHKHEIKCBGE = 72;
    static constexpr ::std::uintptr_t kRva_BMAOFDIHOCH = 0x1E885EA0u;
    static constexpr int kSlot_BMAOFDIHOCH = 73;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCLKDMAHONE_TypeDefinitionIndex = 44247u;
#pragma pack(push, 1)
class BCLKDMAHONE : public ::Entitas::Entity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NJEOOPKIFFF** StaticGet_FLFIDLAFHGE() noexcept {
        return reinterpret_cast<::NJEOOPKIFFF**>(::Il2CppClass::GetStaticFieldFromIndex(BCLKDMAHONE_TypeDefinitionIndex, 0x5ACB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E885F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E885F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JPHLGCDCFCE = ::MAJHDKCFHBM* (*)(void*, const ::MethodInfo*);
    struct Hook_JPHLGCDCFCE { static constexpr ::std::uintptr_t rva = 0x1E8800B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPHLGCDCFCE"; using Fn = Fn_JPHLGCDCFCE; };
    ::MAJHDKCFHBM* JPHLGCDCFCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JPHLGCDCFCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MAJHDKCFHBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JPHLGCDCFCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NODHMIPHNDP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NODHMIPHNDP { static constexpr ::std::uintptr_t rva = 0x1E880160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODHMIPHNDP"; using Fn = Fn_NODHMIPHNDP; };
    ::System::Boolean NODHMIPHNDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_NODHMIPHNDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_NODHMIPHNDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHENEPCDOMA = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*);
    struct Hook_PHENEPCDOMA { static constexpr ::std::uintptr_t rva = 0x1E8801C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHENEPCDOMA"; using Fn = Fn_PHENEPCDOMA; };
    ::System::Void PHENEPCDOMA(::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PHENEPCDOMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PHENEPCDOMA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HINMOCKCGJN = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*);
    struct Hook_HINMOCKCGJN { static constexpr ::std::uintptr_t rva = 0x1E8802B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINMOCKCGJN"; using Fn = Fn_HINMOCKCGJN; };
    ::System::Void HINMOCKCGJN(::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HINMOCKCGJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HINMOCKCGJN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HDLLBMOBCHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDLLBMOBCHI { static constexpr ::std::uintptr_t rva = 0x1E8803A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDLLBMOBCHI"; using Fn = Fn_HDLLBMOBCHI; };
    ::System::Void HDLLBMOBCHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HDLLBMOBCHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HDLLBMOBCHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBOALBBCECN = ::MFGPOKOCFCJ* (*)(void*, const ::MethodInfo*);
    struct Hook_GBOALBBCECN { static constexpr ::std::uintptr_t rva = 0x1E8803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOALBBCECN"; using Fn = Fn_GBOALBBCECN; };
    ::MFGPOKOCFCJ* GBOALBBCECN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_GBOALBBCECN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFGPOKOCFCJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_GBOALBBCECN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APGMBBOGDGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_APGMBBOGDGJ { static constexpr ::std::uintptr_t rva = 0x1E8804A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGMBBOGDGJ"; using Fn = Fn_APGMBBOGDGJ; };
    ::System::Boolean APGMBBOGDGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_APGMBBOGDGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_APGMBBOGDGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNJCENMLPDD = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LNJCENMLPDD { static constexpr ::std::uintptr_t rva = 0x1E880500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJCENMLPDD"; using Fn = Fn_LNJCENMLPDD; };
    ::System::Void LNJCENMLPDD(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_LNJCENMLPDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_LNJCENMLPDD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DJOECCHCJEM = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DJOECCHCJEM { static constexpr ::std::uintptr_t rva = 0x1E880640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJOECCHCJEM"; using Fn = Fn_DJOECCHCJEM; };
    ::System::Void DJOECCHCJEM(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_DJOECCHCJEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_DJOECCHCJEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CODOEOJOGMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CODOEOJOGMA { static constexpr ::std::uintptr_t rva = 0x1E880780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CODOEOJOGMA"; using Fn = Fn_CODOEOJOGMA; };
    ::System::Void CODOEOJOGMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_CODOEOJOGMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_CODOEOJOGMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMCIFPIODLM = ::DAMFACEJGPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_HMCIFPIODLM { static constexpr ::std::uintptr_t rva = 0x1E8807D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMCIFPIODLM"; using Fn = Fn_HMCIFPIODLM; };
    ::DAMFACEJGPJ* HMCIFPIODLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HMCIFPIODLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAMFACEJGPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HMCIFPIODLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDBDEJHFPKK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IDBDEJHFPKK { static constexpr ::std::uintptr_t rva = 0x1E880880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDBDEJHFPKK"; using Fn = Fn_IDBDEJHFPKK; };
    ::System::Boolean IDBDEJHFPKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_IDBDEJHFPKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_IDBDEJHFPKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKCDBOHACKG = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirGameState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AKCDBOHACKG { static constexpr ::std::uintptr_t rva = 0x1E8808E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCDBOHACKG"; using Fn = Fn_AKCDBOHACKG; };
    ::System::Void AKCDBOHACKG(::RPG::Client::LittleGame::PixAir::PixAirGameState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_AKCDBOHACKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirGameState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_AKCDBOHACKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDAMGGBPPOB = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirGameState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LDAMGGBPPOB { static constexpr ::std::uintptr_t rva = 0x1E8809D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMGGBPPOB"; using Fn = Fn_LDAMGGBPPOB; };
    ::System::Void LDAMGGBPPOB(::RPG::Client::LittleGame::PixAir::PixAirGameState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_LDAMGGBPPOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirGameState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_LDAMGGBPPOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBHKCPPNFIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBHKCPPNFIJ { static constexpr ::std::uintptr_t rva = 0x1E880AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHKCPPNFIJ"; using Fn = Fn_HBHKCPPNFIJ; };
    ::System::Void HBHKCPPNFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HBHKCPPNFIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HBHKCPPNFIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILBJCBPACED = ::JAMLKCDHMJE* (*)(void*, const ::MethodInfo*);
    struct Hook_ILBJCBPACED { static constexpr ::std::uintptr_t rva = 0x1E880B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILBJCBPACED"; using Fn = Fn_ILBJCBPACED; };
    ::JAMLKCDHMJE* ILBJCBPACED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_ILBJCBPACED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAMLKCDHMJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_ILBJCBPACED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIDLEHBFFIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EIDLEHBFFIA { static constexpr ::std::uintptr_t rva = 0x1E880BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDLEHBFFIA"; using Fn = Fn_EIDLEHBFFIA; };
    ::System::Boolean EIDLEHBFFIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_EIDLEHBFFIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_EIDLEHBFFIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFGBJKNNKNP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AFGBJKNNKNP { static constexpr ::std::uintptr_t rva = 0x1E880C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGBJKNNKNP"; using Fn = Fn_AFGBJKNNKNP; };
    ::System::Void AFGBJKNNKNP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_AFGBJKNNKNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_AFGBJKNNKNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAJJBGIKMMO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FAJJBGIKMMO { static constexpr ::std::uintptr_t rva = 0x1E880D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAJJBGIKMMO"; using Fn = Fn_FAJJBGIKMMO; };
    ::System::Void FAJJBGIKMMO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FAJJBGIKMMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FAJJBGIKMMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CELKBHLECEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CELKBHLECEM { static constexpr ::std::uintptr_t rva = 0x1E880DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CELKBHLECEM"; using Fn = Fn_CELKBHLECEM; };
    ::System::Void CELKBHLECEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_CELKBHLECEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_CELKBHLECEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKEFPDFCNOM = ::PLFMKIDHJEB* (*)(void*, const ::MethodInfo*);
    struct Hook_EKEFPDFCNOM { static constexpr ::std::uintptr_t rva = 0x1E880E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKEFPDFCNOM"; using Fn = Fn_EKEFPDFCNOM; };
    ::PLFMKIDHJEB* EKEFPDFCNOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_EKEFPDFCNOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLFMKIDHJEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_EKEFPDFCNOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHEMNJKGMDD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHEMNJKGMDD { static constexpr ::std::uintptr_t rva = 0x1E880EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHEMNJKGMDD"; using Fn = Fn_PHEMNJKGMDD; };
    ::System::Boolean PHEMNJKGMDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PHEMNJKGMDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PHEMNJKGMDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIMJOINHIHI = ::System::Void (*)(void*, ::DDILGBNCFNM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIMJOINHIHI { static constexpr ::std::uintptr_t rva = 0x1E880F50u; static constexpr int slot = 44; static constexpr ::std::string_view name = "MIMJOINHIHI"; using Fn = Fn_MIMJOINHIHI; };
    ::System::Void MIMJOINHIHI(::DDILGBNCFNM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_MIMJOINHIHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDILGBNCFNM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_MIMJOINHIHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MIMJOINHIHI(::DDILGBNCFNM* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_OIDFFGECFJF = ::System::Void (*)(void*, ::DDILGBNCFNM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OIDFFGECFJF { static constexpr ::std::uintptr_t rva = 0x1E881040u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OIDFFGECFJF"; using Fn = Fn_OIDFFGECFJF; };
    ::System::Void OIDFFGECFJF(::DDILGBNCFNM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_OIDFFGECFJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDILGBNCFNM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_OIDFFGECFJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OIDFFGECFJF(::DDILGBNCFNM* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1, a2);
    }
    using Fn_KKKMNFOKPPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKKMNFOKPPI { static constexpr ::std::uintptr_t rva = 0x1E881130u; static constexpr int slot = 46; static constexpr ::std::string_view name = "KKKMNFOKPPI"; using Fn = Fn_KKKMNFOKPPI; };
    ::System::Void KKKMNFOKPPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_KKKMNFOKPPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_KKKMNFOKPPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KKKMNFOKPPI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_BHOFDDFIGHI = ::CFFANKLMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_BHOFDDFIGHI { static constexpr ::std::uintptr_t rva = 0x1E881180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOFDDFIGHI"; using Fn = Fn_BHOFDDFIGHI; };
    ::CFFANKLMLLN* BHOFDDFIGHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_BHOFDDFIGHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFFANKLMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_BHOFDDFIGHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFBOAGMENOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NFBOAGMENOD { static constexpr ::std::uintptr_t rva = 0x1E881230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFBOAGMENOD"; using Fn = Fn_NFBOAGMENOD; };
    ::System::Boolean NFBOAGMENOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_NFBOAGMENOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_NFBOAGMENOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMDIIDKBPHI = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_DMDIIDKBPHI { static constexpr ::std::uintptr_t rva = 0x1E881290u; static constexpr int slot = 49; static constexpr ::std::string_view name = "DMDIIDKBPHI"; using Fn = Fn_DMDIIDKBPHI; };
    ::System::Void DMDIIDKBPHI(::System::UInt32 a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_DMDIIDKBPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_DMDIIDKBPHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DMDIIDKBPHI(::System::UInt32 a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2);
    }
    using Fn_IMCAAJEHEAC = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_IMCAAJEHEAC { static constexpr ::std::uintptr_t rva = 0x1E881380u; static constexpr int slot = 50; static constexpr ::std::string_view name = "IMCAAJEHEAC"; using Fn = Fn_IMCAAJEHEAC; };
    ::System::Void IMCAAJEHEAC(::System::UInt32 a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_IMCAAJEHEAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_IMCAAJEHEAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IMCAAJEHEAC(::System::UInt32 a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1, a2);
    }
    using Fn_NNFHOKOEDBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNFHOKOEDBE { static constexpr ::std::uintptr_t rva = 0x1E881470u; static constexpr int slot = 51; static constexpr ::std::string_view name = "NNFHOKOEDBE"; using Fn = Fn_NNFHOKOEDBE; };
    ::System::Void NNFHOKOEDBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_NNFHOKOEDBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_NNFHOKOEDBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNFHOKOEDBE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_KMAOKEGLJDK = ::KHGFBJNGOIB* (*)(void*, const ::MethodInfo*);
    struct Hook_KMAOKEGLJDK { static constexpr ::std::uintptr_t rva = 0x1E8814C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAOKEGLJDK"; using Fn = Fn_KMAOKEGLJDK; };
    ::KHGFBJNGOIB* KMAOKEGLJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_KMAOKEGLJDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHGFBJNGOIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_KMAOKEGLJDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEHKGNCMKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MEHKGNCMKFA { static constexpr ::std::uintptr_t rva = 0x1E881570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEHKGNCMKFA"; using Fn = Fn_MEHKGNCMKFA; };
    ::System::Boolean MEHKGNCMKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_MEHKGNCMKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_MEHKGNCMKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPCKOICHBHI = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>*, const ::MethodInfo*);
    struct Hook_IPCKOICHBHI { static constexpr ::std::uintptr_t rva = 0x1E8815D0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "IPCKOICHBHI"; using Fn = Fn_IPCKOICHBHI; };
    ::System::Void IPCKOICHBHI(::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_IPCKOICHBHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_IPCKOICHBHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IPCKOICHBHI(::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_JCBLCKPFALE = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>*, const ::MethodInfo*);
    struct Hook_JCBLCKPFALE { static constexpr ::std::uintptr_t rva = 0x1E8816B0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "JCBLCKPFALE"; using Fn = Fn_JCBLCKPFALE; };
    ::System::Void JCBLCKPFALE(::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JCBLCKPFALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JCBLCKPFALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JCBLCKPFALE(::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_OIHDKMDICIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIHDKMDICIG { static constexpr ::std::uintptr_t rva = 0x1E881790u; static constexpr int slot = 56; static constexpr ::std::string_view name = "OIHDKMDICIG"; using Fn = Fn_OIHDKMDICIG; };
    ::System::Void OIHDKMDICIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_OIHDKMDICIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_OIHDKMDICIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIHDKMDICIG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56);
    }
    using Fn_HFLDHJHJNCF = ::MMEADKNKPNO* (*)(void*, const ::MethodInfo*);
    struct Hook_HFLDHJHJNCF { static constexpr ::std::uintptr_t rva = 0x1E8817E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFLDHJHJNCF"; using Fn = Fn_HFLDHJHJNCF; };
    ::MMEADKNKPNO* HFLDHJHJNCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HFLDHJHJNCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMEADKNKPNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HFLDHJHJNCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANOEOHAANNG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ANOEOHAANNG { static constexpr ::std::uintptr_t rva = 0x1E881870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANOEOHAANNG"; using Fn = Fn_ANOEOHAANNG; };
    ::System::Boolean ANOEOHAANNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_ANOEOHAANNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_ANOEOHAANNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHCMKHGAGHA = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameAttachPointConfig*, const ::MethodInfo*);
    struct Hook_AHCMKHGAGHA { static constexpr ::std::uintptr_t rva = 0x1E8818E0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "AHCMKHGAGHA"; using Fn = Fn_AHCMKHGAGHA; };
    ::System::Void AHCMKHGAGHA(::RPG::GameCore::LittleGameAttachPointConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_AHCMKHGAGHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameAttachPointConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_AHCMKHGAGHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHCMKHGAGHA(::RPG::GameCore::LittleGameAttachPointConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_PDCBINGLMMN = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameAttachPointConfig*, const ::MethodInfo*);
    struct Hook_PDCBINGLMMN { static constexpr ::std::uintptr_t rva = 0x1E881990u; static constexpr int slot = 60; static constexpr ::std::string_view name = "PDCBINGLMMN"; using Fn = Fn_PDCBINGLMMN; };
    ::System::Void PDCBINGLMMN(::RPG::GameCore::LittleGameAttachPointConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PDCBINGLMMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameAttachPointConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PDCBINGLMMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PDCBINGLMMN(::RPG::GameCore::LittleGameAttachPointConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 60, a1);
    }
    using Fn_JEDCIEJKKHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEDCIEJKKHP { static constexpr ::std::uintptr_t rva = 0x1E881A40u; static constexpr int slot = 61; static constexpr ::std::string_view name = "JEDCIEJKKHP"; using Fn = Fn_JEDCIEJKKHP; };
    ::System::Void JEDCIEJKKHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JEDCIEJKKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JEDCIEJKKHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JEDCIEJKKHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61);
    }
    using Fn_DICDJJOJKGF = ::ILFILLOHKIL* (*)(void*, const ::MethodInfo*);
    struct Hook_DICDJJOJKGF { static constexpr ::std::uintptr_t rva = 0x1E881A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DICDJJOJKGF"; using Fn = Fn_DICDJJOJKGF; };
    ::ILFILLOHKIL* DICDJJOJKGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_DICDJJOJKGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILFILLOHKIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_DICDJJOJKGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFKBPJDGJDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFKBPJDGJDK { static constexpr ::std::uintptr_t rva = 0x1E881B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKBPJDGJDK"; using Fn = Fn_KFKBPJDGJDK; };
    ::System::Boolean KFKBPJDGJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_KFKBPJDGJDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_KFKBPJDGJDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTransform = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddTransform { static constexpr ::std::uintptr_t rva = 0x1E881BB0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "AddTransform"; using Fn = Fn_AddTransform; };
    ::System::Void AddTransform(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_ADDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_ADDTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTransform(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1, a2, a3);
    }
    using Fn_ReplaceTransform = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ReplaceTransform { static constexpr ::std::uintptr_t rva = 0x1E881D10u; static constexpr int slot = 65; static constexpr ::std::string_view name = "ReplaceTransform"; using Fn = Fn_ReplaceTransform; };
    ::System::Void ReplaceTransform(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_REPLACETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_REPLACETRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ReplaceTransform(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2, a3);
    }
    using Fn_RemoveTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveTransform { static constexpr ::std::uintptr_t rva = 0x1E881E70u; static constexpr int slot = 66; static constexpr ::std::string_view name = "RemoveTransform"; using Fn = Fn_RemoveTransform; };
    ::System::Void RemoveTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_REMOVETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_REMOVETRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveTransform() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66);
    }
    using Fn_GAFENHHEBPG = ::FFKEJMFGGND* (*)(void*, const ::MethodInfo*);
    struct Hook_GAFENHHEBPG { static constexpr ::std::uintptr_t rva = 0x1E881EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAFENHHEBPG"; using Fn = Fn_GAFENHHEBPG; };
    ::FFKEJMFGGND* GAFENHHEBPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_GAFENHHEBPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFKEJMFGGND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_GAFENHHEBPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMBEMJICNOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LMBEMJICNOH { static constexpr ::std::uintptr_t rva = 0x1E881F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBEMJICNOH"; using Fn = Fn_LMBEMJICNOH; };
    ::System::Boolean LMBEMJICNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_LMBEMJICNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_LMBEMJICNOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBNKPBJNMFH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LBNKPBJNMFH { static constexpr ::std::uintptr_t rva = 0x1E881FE0u; static constexpr int slot = 69; static constexpr ::std::string_view name = "LBNKPBJNMFH"; using Fn = Fn_LBNKPBJNMFH; };
    ::System::Void LBNKPBJNMFH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_LBNKPBJNMFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_LBNKPBJNMFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBNKPBJNMFH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 69, a1, a2);
    }
    using Fn_EONCODMBAOF = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EONCODMBAOF { static constexpr ::std::uintptr_t rva = 0x1E8820D0u; static constexpr int slot = 70; static constexpr ::std::string_view name = "EONCODMBAOF"; using Fn = Fn_EONCODMBAOF; };
    ::System::Void EONCODMBAOF(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_EONCODMBAOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_EONCODMBAOF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EONCODMBAOF(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 70, a1, a2);
    }
    using Fn_DFBIJLEFPAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFBIJLEFPAO { static constexpr ::std::uintptr_t rva = 0x1E8821C0u; static constexpr int slot = 71; static constexpr ::std::string_view name = "DFBIJLEFPAO"; using Fn = Fn_DFBIJLEFPAO; };
    ::System::Void DFBIJLEFPAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_DFBIJLEFPAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_DFBIJLEFPAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DFBIJLEFPAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 71);
    }
    using Fn_OKHIPODEGPI = ::AICDOPIPLCO* (*)(void*, const ::MethodInfo*);
    struct Hook_OKHIPODEGPI { static constexpr ::std::uintptr_t rva = 0x1E882210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHIPODEGPI"; using Fn = Fn_OKHIPODEGPI; };
    ::AICDOPIPLCO* OKHIPODEGPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_OKHIPODEGPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AICDOPIPLCO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_OKHIPODEGPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGLHMPIGBL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGLHMPIGBL { static constexpr ::std::uintptr_t rva = 0x1E8822C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGLHMPIGBL"; using Fn = Fn_KFGLHMPIGBL; };
    ::System::Boolean KFGLHMPIGBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_KFGLHMPIGBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_KFGLHMPIGBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJBOBEEBNLC = ::System::Void (*)(void*, ::LNHNHNPJKGD*, const ::MethodInfo*);
    struct Hook_GJBOBEEBNLC { static constexpr ::std::uintptr_t rva = 0x1E882330u; static constexpr int slot = 74; static constexpr ::std::string_view name = "GJBOBEEBNLC"; using Fn = Fn_GJBOBEEBNLC; };
    ::System::Void GJBOBEEBNLC(::LNHNHNPJKGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_GJBOBEEBNLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHNHNPJKGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_GJBOBEEBNLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GJBOBEEBNLC(::LNHNHNPJKGD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 74, a1);
    }
    using Fn_GLMLGBABPJH = ::System::Void (*)(void*, ::LNHNHNPJKGD*, const ::MethodInfo*);
    struct Hook_GLMLGBABPJH { static constexpr ::std::uintptr_t rva = 0x1E882410u; static constexpr int slot = 75; static constexpr ::std::string_view name = "GLMLGBABPJH"; using Fn = Fn_GLMLGBABPJH; };
    ::System::Void GLMLGBABPJH(::LNHNHNPJKGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_GLMLGBABPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHNHNPJKGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_GLMLGBABPJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GLMLGBABPJH(::LNHNHNPJKGD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 75, a1);
    }
    using Fn_IJLLDCFAGJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJLLDCFAGJM { static constexpr ::std::uintptr_t rva = 0x1E8824F0u; static constexpr int slot = 76; static constexpr ::std::string_view name = "IJLLDCFAGJM"; using Fn = Fn_IJLLDCFAGJM; };
    ::System::Void IJLLDCFAGJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_IJLLDCFAGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_IJLLDCFAGJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJLLDCFAGJM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 76);
    }
    using Fn_JGEEFEHOCFI = ::KMMPEKICPIH* (*)(void*, const ::MethodInfo*);
    struct Hook_JGEEFEHOCFI { static constexpr ::std::uintptr_t rva = 0x1E882540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEEFEHOCFI"; using Fn = Fn_JGEEFEHOCFI; };
    ::KMMPEKICPIH* JGEEFEHOCFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JGEEFEHOCFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMMPEKICPIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JGEEFEHOCFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOMHEJOKDCL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JOMHEJOKDCL { static constexpr ::std::uintptr_t rva = 0x1E8825F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOMHEJOKDCL"; using Fn = Fn_JOMHEJOKDCL; };
    ::System::Boolean JOMHEJOKDCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JOMHEJOKDCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JOMHEJOKDCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBNKFHKNGHG = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PixAirEventType, ::Il2CppList<::GLLIPCNMDBO*>*>*, const ::MethodInfo*);
    struct Hook_FBNKFHKNGHG { static constexpr ::std::uintptr_t rva = 0x1E882650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBNKFHKNGHG"; using Fn = Fn_FBNKFHKNGHG; };
    ::System::Void FBNKFHKNGHG(::Il2CppDictionary<::RPG::GameCore::PixAirEventType, ::Il2CppList<::GLLIPCNMDBO*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FBNKFHKNGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PixAirEventType, ::Il2CppList<::GLLIPCNMDBO*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FBNKFHKNGHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBPDJNLACFF = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PixAirEventType, ::Il2CppList<::GLLIPCNMDBO*>*>*, const ::MethodInfo*);
    struct Hook_MBPDJNLACFF { static constexpr ::std::uintptr_t rva = 0x1E882730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBPDJNLACFF"; using Fn = Fn_MBPDJNLACFF; };
    ::System::Void MBPDJNLACFF(::Il2CppDictionary<::RPG::GameCore::PixAirEventType, ::Il2CppList<::GLLIPCNMDBO*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_MBPDJNLACFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PixAirEventType, ::Il2CppList<::GLLIPCNMDBO*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_MBPDJNLACFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBEFAEOOJGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBEFAEOOJGL { static constexpr ::std::uintptr_t rva = 0x1E882810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBEFAEOOJGL"; using Fn = Fn_HBEFAEOOJGL; };
    ::System::Void HBEFAEOOJGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HBEFAEOOJGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HBEFAEOOJGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEKAECGDHJD = ::CCGEEGJKPHC* (*)(void*, const ::MethodInfo*);
    struct Hook_FEKAECGDHJD { static constexpr ::std::uintptr_t rva = 0x1E882860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKAECGDHJD"; using Fn = Fn_FEKAECGDHJD; };
    ::CCGEEGJKPHC* FEKAECGDHJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FEKAECGDHJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCGEEGJKPHC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FEKAECGDHJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDCGFJMFPDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HDCGFJMFPDN { static constexpr ::std::uintptr_t rva = 0x1E882910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCGFJMFPDN"; using Fn = Fn_HDCGFJMFPDN; };
    ::System::Boolean HDCGFJMFPDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HDCGFJMFPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HDCGFJMFPDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMILBGNOLA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ACMILBGNOLA { static constexpr ::std::uintptr_t rva = 0x1E882980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMILBGNOLA"; using Fn = Fn_ACMILBGNOLA; };
    ::System::Void ACMILBGNOLA(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_ACMILBGNOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_ACMILBGNOLA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DPJLKBJACIL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DPJLKBJACIL { static constexpr ::std::uintptr_t rva = 0x1E882AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPJLKBJACIL"; using Fn = Fn_DPJLKBJACIL; };
    ::System::Void DPJLKBJACIL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_DPJLKBJACIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_DPJLKBJACIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HFHOEPAIMKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFHOEPAIMKE { static constexpr ::std::uintptr_t rva = 0x1E882C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFHOEPAIMKE"; using Fn = Fn_HFHOEPAIMKE; };
    ::System::Void HFHOEPAIMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HFHOEPAIMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HFHOEPAIMKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDCOFGPBDIJ = ::CGGFJMLHDBC* (*)(void*, const ::MethodInfo*);
    struct Hook_JDCOFGPBDIJ { static constexpr ::std::uintptr_t rva = 0x1E882CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDCOFGPBDIJ"; using Fn = Fn_JDCOFGPBDIJ; };
    ::CGGFJMLHDBC* JDCOFGPBDIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JDCOFGPBDIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGGFJMLHDBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JDCOFGPBDIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLMPIIILDMJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLMPIIILDMJ { static constexpr ::std::uintptr_t rva = 0x1E882D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLMPIIILDMJ"; using Fn = Fn_JLMPIIILDMJ; };
    ::System::Boolean JLMPIIILDMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JLMPIIILDMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JLMPIIILDMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAOOHNLLNOM = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::PixAir::PixAirEquipmentState, ::System::Int32, ::System::Int32, ::RPG::GameCore::PixAirEnchantmentType, ::System::Int32, ::Il2CppObject*, ::RPG::GameCore::PixAirSlotType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OAOOHNLLNOM { static constexpr ::std::uintptr_t rva = 0x1E882DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAOOHNLLNOM"; using Fn = Fn_OAOOHNLLNOM; };
    ::System::Void OAOOHNLLNOM(::System::Int32 a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::PixAir::PixAirEquipmentState a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::GameCore::PixAirEnchantmentType a6, ::System::Int32 a7, ::Il2CppObject* a8, ::RPG::GameCore::PixAirSlotType a9, ::System::Boolean a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_OAOOHNLLNOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::PixAir::PixAirEquipmentState, ::System::Int32, ::System::Int32, ::RPG::GameCore::PixAirEnchantmentType, ::System::Int32, ::Il2CppObject*, ::RPG::GameCore::PixAirSlotType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_OAOOHNLLNOM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_PBHEOHEFPLI = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::PixAir::PixAirEquipmentState, ::System::Int32, ::System::Int32, ::RPG::GameCore::PixAirEnchantmentType, ::System::Int32, ::Il2CppObject*, ::RPG::GameCore::PixAirSlotType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PBHEOHEFPLI { static constexpr ::std::uintptr_t rva = 0x1E882FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBHEOHEFPLI"; using Fn = Fn_PBHEOHEFPLI; };
    ::System::Void PBHEOHEFPLI(::System::Int32 a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::PixAir::PixAirEquipmentState a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::GameCore::PixAirEnchantmentType a6, ::System::Int32 a7, ::Il2CppObject* a8, ::RPG::GameCore::PixAirSlotType a9, ::System::Boolean a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PBHEOHEFPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::PixAir::PixAirEquipmentState, ::System::Int32, ::System::Int32, ::RPG::GameCore::PixAirEnchantmentType, ::System::Int32, ::Il2CppObject*, ::RPG::GameCore::PixAirSlotType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PBHEOHEFPLI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_PMJMGOMAHHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMJMGOMAHHO { static constexpr ::std::uintptr_t rva = 0x1E8831C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMJMGOMAHHO"; using Fn = Fn_PMJMGOMAHHO; };
    ::System::Void PMJMGOMAHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PMJMGOMAHHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PMJMGOMAHHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHMOGIIDKDC = ::IFGIACHKJOA* (*)(void*, const ::MethodInfo*);
    struct Hook_JHMOGIIDKDC { static constexpr ::std::uintptr_t rva = 0x1E883210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMOGIIDKDC"; using Fn = Fn_JHMOGIIDKDC; };
    ::IFGIACHKJOA* JHMOGIIDKDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JHMOGIIDKDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFGIACHKJOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JHMOGIIDKDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFHNKNGLIPM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HFHNKNGLIPM { static constexpr ::std::uintptr_t rva = 0x1E8832C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFHNKNGLIPM"; using Fn = Fn_HFHNKNGLIPM; };
    ::System::Boolean HFHNKNGLIPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HFHNKNGLIPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HFHNKNGLIPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCCCGJBJBHJ = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*);
    struct Hook_MCCCGJBJBHJ { static constexpr ::std::uintptr_t rva = 0x1E883330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCCCGJBJBHJ"; using Fn = Fn_MCCCGJBJBHJ; };
    ::System::Void MCCCGJBJBHJ(::System::Int32 a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_MCCCGJBJBHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_MCCCGJBJBHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEOMMGAHJLE = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*);
    struct Hook_JEOMMGAHJLE { static constexpr ::std::uintptr_t rva = 0x1E883420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEOMMGAHJLE"; using Fn = Fn_JEOMMGAHJLE; };
    ::System::Void JEOMMGAHJLE(::System::Int32 a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JEOMMGAHJLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JEOMMGAHJLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAHLIJHGDEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAHLIJHGDEO { static constexpr ::std::uintptr_t rva = 0x1E883510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHLIJHGDEO"; using Fn = Fn_JAHLIJHGDEO; };
    ::System::Void JAHLIJHGDEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JAHLIJHGDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JAHLIJHGDEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPAMEEBEOIN = ::JIIEDMEICMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_FPAMEEBEOIN { static constexpr ::std::uintptr_t rva = 0x1E883560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPAMEEBEOIN"; using Fn = Fn_FPAMEEBEOIN; };
    ::JIIEDMEICMJ* FPAMEEBEOIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FPAMEEBEOIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIIEDMEICMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FPAMEEBEOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADOJIAIEPPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ADOJIAIEPPH { static constexpr ::std::uintptr_t rva = 0x1E883610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADOJIAIEPPH"; using Fn = Fn_ADOJIAIEPPH; };
    ::System::Boolean ADOJIAIEPPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_ADOJIAIEPPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_ADOJIAIEPPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLLJJGLMPCC = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirProjectileType, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_PLLJJGLMPCC { static constexpr ::std::uintptr_t rva = 0x1E883680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLLJJGLMPCC"; using Fn = Fn_PLLJJGLMPCC; };
    ::System::Void PLLJJGLMPCC(::RPG::Client::LittleGame::PixAir::PixAirProjectileType a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3 a6, ::System::Action* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PLLJJGLMPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirProjectileType, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PLLJJGLMPCC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CKHICLBMFEA = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirProjectileType, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_CKHICLBMFEA { static constexpr ::std::uintptr_t rva = 0x1E883820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKHICLBMFEA"; using Fn = Fn_CKHICLBMFEA; };
    ::System::Void CKHICLBMFEA(::RPG::Client::LittleGame::PixAir::PixAirProjectileType a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3 a6, ::System::Action* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_CKHICLBMFEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirProjectileType, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_CKHICLBMFEA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_PMCCGOHLCMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMCCGOHLCMF { static constexpr ::std::uintptr_t rva = 0x1E8839C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMCCGOHLCMF"; using Fn = Fn_PMCCGOHLCMF; };
    ::System::Void PMCCGOHLCMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PMCCGOHLCMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PMCCGOHLCMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHJJDKKKFJ = ::LCKPKGGFPAM* (*)(void*, const ::MethodInfo*);
    struct Hook_FGHJJDKKKFJ { static constexpr ::std::uintptr_t rva = 0x1E883A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHJJDKKKFJ"; using Fn = Fn_FGHJJDKKKFJ; };
    ::LCKPKGGFPAM* FGHJJDKKKFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FGHJJDKKKFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCKPKGGFPAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FGHJJDKKKFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBCBHENDDKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PBCBHENDDKE { static constexpr ::std::uintptr_t rva = 0x1E883AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBCBHENDDKE"; using Fn = Fn_PBCBHENDDKE; };
    ::System::Boolean PBCBHENDDKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PBCBHENDDKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PBCBHENDDKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGCDPDMLBIL = ::System::Void (*)(void*, ::Il2CppArray<::DDPLLJEOLHD*>*, const ::MethodInfo*);
    struct Hook_AGCDPDMLBIL { static constexpr ::std::uintptr_t rva = 0x1E883B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGCDPDMLBIL"; using Fn = Fn_AGCDPDMLBIL; };
    ::System::Void AGCDPDMLBIL(::Il2CppArray<::DDPLLJEOLHD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_AGCDPDMLBIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::DDPLLJEOLHD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_AGCDPDMLBIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKFHALOOKPB = ::System::Void (*)(void*, ::Il2CppArray<::DDPLLJEOLHD*>*, const ::MethodInfo*);
    struct Hook_OKFHALOOKPB { static constexpr ::std::uintptr_t rva = 0x1E883C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKFHALOOKPB"; using Fn = Fn_OKFHALOOKPB; };
    ::System::Void OKFHALOOKPB(::Il2CppArray<::DDPLLJEOLHD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_OKFHALOOKPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::DDPLLJEOLHD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_OKFHALOOKPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBJKAMHDPFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBJKAMHDPFH { static constexpr ::std::uintptr_t rva = 0x1E883CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJKAMHDPFH"; using Fn = Fn_BBJKAMHDPFH; };
    ::System::Void BBJKAMHDPFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_BBJKAMHDPFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_BBJKAMHDPFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCEKKILMHEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KCEKKILMHEM { static constexpr ::std::uintptr_t rva = 0x1E883D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEKKILMHEM"; using Fn = Fn_KCEKKILMHEM; };
    ::System::Boolean KCEKKILMHEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_KCEKKILMHEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_KCEKKILMHEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKFJLFMMOHE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKFJLFMMOHE { static constexpr ::std::uintptr_t rva = 0x1E883DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKFJLFMMOHE"; using Fn = Fn_FKFJLFMMOHE; };
    ::System::Void FKFJLFMMOHE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FKFJLFMMOHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FKFJLFMMOHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMIKOPGBLNI = ::OKHEEAPDDFJ* (*)(void*, const ::MethodInfo*);
    struct Hook_KMIKOPGBLNI { static constexpr ::std::uintptr_t rva = 0x1E883F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMIKOPGBLNI"; using Fn = Fn_KMIKOPGBLNI; };
    ::OKHEEAPDDFJ* KMIKOPGBLNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_KMIKOPGBLNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKHEEAPDDFJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_KMIKOPGBLNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHMIGGGPFCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHMIGGGPFCH { static constexpr ::std::uintptr_t rva = 0x1E883FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHMIGGGPFCH"; using Fn = Fn_IHMIGGGPFCH; };
    ::System::Boolean IHMIGGGPFCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_IHMIGGGPFCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_IHMIGGGPFCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGKEHFCNKLM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LGKEHFCNKLM { static constexpr ::std::uintptr_t rva = 0x1E884040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGKEHFCNKLM"; using Fn = Fn_LGKEHFCNKLM; };
    ::System::Void LGKEHFCNKLM(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_LGKEHFCNKLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_LGKEHFCNKLM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFPOKJJKBLM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LFPOKJJKBLM { static constexpr ::std::uintptr_t rva = 0x1E8841A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPOKJJKBLM"; using Fn = Fn_LFPOKJJKBLM; };
    ::System::Void LFPOKJJKBLM(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_LFPOKJJKBLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_LFPOKJJKBLM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IHIIEOLHJJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHIIEOLHJJF { static constexpr ::std::uintptr_t rva = 0x1E884300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIIEOLHJJF"; using Fn = Fn_IHIIEOLHJJF; };
    ::System::Void IHIIEOLHJJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_IHIIEOLHJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_IHIIEOLHJJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGEBFEOIONC = ::HKEJIALCLDK* (*)(void*, const ::MethodInfo*);
    struct Hook_DGEBFEOIONC { static constexpr ::std::uintptr_t rva = 0x1E884350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGEBFEOIONC"; using Fn = Fn_DGEBFEOIONC; };
    ::HKEJIALCLDK* DGEBFEOIONC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_DGEBFEOIONC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKEJIALCLDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_DGEBFEOIONC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDEJMMGDGEH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PDEJMMGDGEH { static constexpr ::std::uintptr_t rva = 0x1E8843E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDEJMMGDGEH"; using Fn = Fn_PDEJMMGDGEH; };
    ::System::Boolean PDEJMMGDGEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PDEJMMGDGEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PDEJMMGDGEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLFMCNOMEJB = ::System::Void (*)(void*, ::Il2CppList<::MOEIAKJOONB*>*, const ::MethodInfo*);
    struct Hook_JLFMCNOMEJB { static constexpr ::std::uintptr_t rva = 0x1E884440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLFMCNOMEJB"; using Fn = Fn_JLFMCNOMEJB; };
    ::System::Void JLFMCNOMEJB(::Il2CppList<::MOEIAKJOONB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JLFMCNOMEJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MOEIAKJOONB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JLFMCNOMEJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIPCGLIIOIC = ::System::Void (*)(void*, ::Il2CppList<::MOEIAKJOONB*>*, const ::MethodInfo*);
    struct Hook_HIPCGLIIOIC { static constexpr ::std::uintptr_t rva = 0x1E8844F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIPCGLIIOIC"; using Fn = Fn_HIPCGLIIOIC; };
    ::System::Void HIPCGLIIOIC(::Il2CppList<::MOEIAKJOONB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HIPCGLIIOIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MOEIAKJOONB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HIPCGLIIOIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHJFADHLPCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHJFADHLPCJ { static constexpr ::std::uintptr_t rva = 0x1E8845A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHJFADHLPCJ"; using Fn = Fn_PHJFADHLPCJ; };
    ::System::Void PHJFADHLPCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PHJFADHLPCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PHJFADHLPCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLFMCNOMEJB_2 = ::System::Void (*)(void*, ::MOEIAKJOONB*, const ::MethodInfo*);
    struct Hook_JLFMCNOMEJB_2 { static constexpr ::std::uintptr_t rva = 0x1E8845F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLFMCNOMEJB"; using Fn = Fn_JLFMCNOMEJB_2; };
    ::System::Void JLFMCNOMEJB_2(::MOEIAKJOONB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JLFMCNOMEJB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOEIAKJOONB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JLFMCNOMEJB_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHJFADHLPCJ_2 = ::System::Void (*)(void*, ::MOEIAKJOONB*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHJFADHLPCJ_2 { static constexpr ::std::uintptr_t rva = 0x1E884880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHJFADHLPCJ"; using Fn = Fn_PHJFADHLPCJ_2; };
    ::System::Void PHJFADHLPCJ_2(::MOEIAKJOONB* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PHJFADHLPCJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOEIAKJOONB*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PHJFADHLPCJ_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHKGKMNJBKC = ::PLFMKIDHJEB* (*)(void*, const ::MethodInfo*);
    struct Hook_FHKGKMNJBKC { static constexpr ::std::uintptr_t rva = 0x1E884990u; static constexpr int slot = 42; static constexpr ::std::string_view name = "FHKGKMNJBKC"; using Fn = Fn_FHKGKMNJBKC; };
    ::PLFMKIDHJEB* FHKGKMNJBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FHKGKMNJBKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLFMKIDHJEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FHKGKMNJBKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PLFMKIDHJEB* CallVirtual_FHKGKMNJBKC() {
        return ::unitysdk::invoke_virtual<::PLFMKIDHJEB*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_INPFLCCJPEJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INPFLCCJPEJ { static constexpr ::std::uintptr_t rva = 0x1E884A40u; static constexpr int slot = 43; static constexpr ::std::string_view name = "INPFLCCJPEJ"; using Fn = Fn_INPFLCCJPEJ; };
    ::System::Boolean INPFLCCJPEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_INPFLCCJPEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_INPFLCCJPEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_INPFLCCJPEJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_EJJNHCKPAAG = ::KHGFBJNGOIB* (*)(void*, const ::MethodInfo*);
    struct Hook_EJJNHCKPAAG { static constexpr ::std::uintptr_t rva = 0x1E884AB0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "EJJNHCKPAAG"; using Fn = Fn_EJJNHCKPAAG; };
    ::KHGFBJNGOIB* EJJNHCKPAAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_EJJNHCKPAAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHGFBJNGOIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_EJJNHCKPAAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KHGFBJNGOIB* CallVirtual_EJJNHCKPAAG() {
        return ::unitysdk::invoke_virtual<::KHGFBJNGOIB*>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_FFEEBJNNIHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FFEEBJNNIHN { static constexpr ::std::uintptr_t rva = 0x1E884B60u; static constexpr int slot = 53; static constexpr ::std::string_view name = "FFEEBJNNIHN"; using Fn = Fn_FFEEBJNNIHN; };
    ::System::Boolean FFEEBJNNIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FFEEBJNNIHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FFEEBJNNIHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FFEEBJNNIHN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_IPJODMHHDFH = ::CFFANKLMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_IPJODMHHDFH { static constexpr ::std::uintptr_t rva = 0x1E884BC0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IPJODMHHDFH"; using Fn = Fn_IPJODMHHDFH; };
    ::CFFANKLMLLN* IPJODMHHDFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_IPJODMHHDFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFFANKLMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_IPJODMHHDFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CFFANKLMLLN* CallVirtual_IPJODMHHDFH() {
        return ::unitysdk::invoke_virtual<::CFFANKLMLLN*>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_AAKPMJMJHLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AAKPMJMJHLE { static constexpr ::std::uintptr_t rva = 0x1E884C70u; static constexpr int slot = 48; static constexpr ::std::string_view name = "AAKPMJMJHLE"; using Fn = Fn_AAKPMJMJHLE; };
    ::System::Boolean AAKPMJMJHLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_AAKPMJMJHLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_AAKPMJMJHLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AAKPMJMJHLE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_ELKLBKMNBEF = ::MMEADKNKPNO* (*)(void*, const ::MethodInfo*);
    struct Hook_ELKLBKMNBEF { static constexpr ::std::uintptr_t rva = 0x1E884CD0u; static constexpr int slot = 57; static constexpr ::std::string_view name = "ELKLBKMNBEF"; using Fn = Fn_ELKLBKMNBEF; };
    ::MMEADKNKPNO* ELKLBKMNBEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_ELKLBKMNBEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMEADKNKPNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_ELKLBKMNBEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MMEADKNKPNO* CallVirtual_ELKLBKMNBEF() {
        return ::unitysdk::invoke_virtual<::MMEADKNKPNO*>(reinterpret_cast<::Il2CppObject*>(this), 57);
    }
    using Fn_JGOJBAPKKKP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JGOJBAPKKKP { static constexpr ::std::uintptr_t rva = 0x1E884D60u; static constexpr int slot = 58; static constexpr ::std::string_view name = "JGOJBAPKKKP"; using Fn = Fn_JGOJBAPKKKP; };
    ::System::Boolean JGOJBAPKKKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JGOJBAPKKKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JGOJBAPKKKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JGOJBAPKKKP() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
    using Fn_PHJNCOMKFNN = ::KMMPEKICPIH* (*)(void*, const ::MethodInfo*);
    struct Hook_PHJNCOMKFNN { static constexpr ::std::uintptr_t rva = 0x1E884DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHJNCOMKFNN"; using Fn = Fn_PHJNCOMKFNN; };
    ::KMMPEKICPIH* PHJNCOMKFNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_PHJNCOMKFNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMMPEKICPIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_PHJNCOMKFNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJBGKOFLGFC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJBGKOFLGFC { static constexpr ::std::uintptr_t rva = 0x1E884E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBGKOFLGFC"; using Fn = Fn_JJBGKOFLGFC; };
    ::System::Boolean JJBGKOFLGFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JJBGKOFLGFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JJBGKOFLGFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDJJGOCLNME = ::MAJHDKCFHBM* (*)(void*, const ::MethodInfo*);
    struct Hook_MDJJGOCLNME { static constexpr ::std::uintptr_t rva = 0x1E884EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDJJGOCLNME"; using Fn = Fn_MDJJGOCLNME; };
    ::MAJHDKCFHBM* MDJJGOCLNME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_MDJJGOCLNME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MAJHDKCFHBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_MDJJGOCLNME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHIIPKGMHMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHIIPKGMHMD { static constexpr ::std::uintptr_t rva = 0x1E884F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHIIPKGMHMD"; using Fn = Fn_FHIIPKGMHMD; };
    ::System::Boolean FHIIPKGMHMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FHIIPKGMHMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FHIIPKGMHMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPBKPLCPNKP = ::CCGEEGJKPHC* (*)(void*, const ::MethodInfo*);
    struct Hook_NPBKPLCPNKP { static constexpr ::std::uintptr_t rva = 0x1E884FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPBKPLCPNKP"; using Fn = Fn_NPBKPLCPNKP; };
    ::CCGEEGJKPHC* NPBKPLCPNKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_NPBKPLCPNKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCGEEGJKPHC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_NPBKPLCPNKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGJONNBNEEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LGJONNBNEEB { static constexpr ::std::uintptr_t rva = 0x1E8850A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGJONNBNEEB"; using Fn = Fn_LGJONNBNEEB; };
    ::System::Boolean LGJONNBNEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_LGJONNBNEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_LGJONNBNEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFHJCIHINNF = ::MFGPOKOCFCJ* (*)(void*, const ::MethodInfo*);
    struct Hook_BFHJCIHINNF { static constexpr ::std::uintptr_t rva = 0x1E885110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFHJCIHINNF"; using Fn = Fn_BFHJCIHINNF; };
    ::MFGPOKOCFCJ* BFHJCIHINNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_BFHJCIHINNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFGPOKOCFCJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_BFHJCIHINNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCOCOACFMFP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCOCOACFMFP { static constexpr ::std::uintptr_t rva = 0x1E8851C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOCOACFMFP"; using Fn = Fn_JCOCOACFMFP; };
    ::System::Boolean JCOCOACFMFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JCOCOACFMFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JCOCOACFMFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAAGLLDAEAP = ::CGGFJMLHDBC* (*)(void*, const ::MethodInfo*);
    struct Hook_CAAGLLDAEAP { static constexpr ::std::uintptr_t rva = 0x1E885220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAGLLDAEAP"; using Fn = Fn_CAAGLLDAEAP; };
    ::CGGFJMLHDBC* CAAGLLDAEAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_CAAGLLDAEAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGGFJMLHDBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_CAAGLLDAEAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAFIDIPJHNH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAFIDIPJHNH { static constexpr ::std::uintptr_t rva = 0x1E8852D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFIDIPJHNH"; using Fn = Fn_MAFIDIPJHNH; };
    ::System::Boolean MAFIDIPJHNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_MAFIDIPJHNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_MAFIDIPJHNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAEPDONJHEO = ::DAMFACEJGPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_DAEPDONJHEO { static constexpr ::std::uintptr_t rva = 0x1E885330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAEPDONJHEO"; using Fn = Fn_DAEPDONJHEO; };
    ::DAMFACEJGPJ* DAEPDONJHEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_DAEPDONJHEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAMFACEJGPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_DAEPDONJHEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLAIHNCBCIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLAIHNCBCIE { static constexpr ::std::uintptr_t rva = 0x1E8853E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLAIHNCBCIE"; using Fn = Fn_LLAIHNCBCIE; };
    ::System::Boolean LLAIHNCBCIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_LLAIHNCBCIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_LLAIHNCBCIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNPHOFMGONG = ::JAMLKCDHMJE* (*)(void*, const ::MethodInfo*);
    struct Hook_FNPHOFMGONG { static constexpr ::std::uintptr_t rva = 0x1E885440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPHOFMGONG"; using Fn = Fn_FNPHOFMGONG; };
    ::JAMLKCDHMJE* FNPHOFMGONG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FNPHOFMGONG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAMLKCDHMJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FNPHOFMGONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMEGOLADBGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DMEGOLADBGD { static constexpr ::std::uintptr_t rva = 0x1E8854F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMEGOLADBGD"; using Fn = Fn_DMEGOLADBGD; };
    ::System::Boolean DMEGOLADBGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_DMEGOLADBGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_DMEGOLADBGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKBMDHCPGEH = ::IFGIACHKJOA* (*)(void*, const ::MethodInfo*);
    struct Hook_JKBMDHCPGEH { static constexpr ::std::uintptr_t rva = 0x1E885550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKBMDHCPGEH"; using Fn = Fn_JKBMDHCPGEH; };
    ::IFGIACHKJOA* JKBMDHCPGEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JKBMDHCPGEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFGIACHKJOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JKBMDHCPGEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDBKOEMPNMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDBKOEMPNMC { static constexpr ::std::uintptr_t rva = 0x1E885600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBKOEMPNMC"; using Fn = Fn_FDBKOEMPNMC; };
    ::System::Boolean FDBKOEMPNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FDBKOEMPNMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FDBKOEMPNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPIELJCJLLK = ::JIIEDMEICMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_GPIELJCJLLK { static constexpr ::std::uintptr_t rva = 0x1E885670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPIELJCJLLK"; using Fn = Fn_GPIELJCJLLK; };
    ::JIIEDMEICMJ* GPIELJCJLLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_GPIELJCJLLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIIEDMEICMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_GPIELJCJLLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBCHKFDLPFF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HBCHKFDLPFF { static constexpr ::std::uintptr_t rva = 0x1E885720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCHKFDLPFF"; using Fn = Fn_HBCHKFDLPFF; };
    ::System::Boolean HBCHKFDLPFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HBCHKFDLPFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HBCHKFDLPFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDHOBIIFEFB = ::LCKPKGGFPAM* (*)(void*, const ::MethodInfo*);
    struct Hook_JDHOBIIFEFB { static constexpr ::std::uintptr_t rva = 0x1E885790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHOBIIFEFB"; using Fn = Fn_JDHOBIIFEFB; };
    ::LCKPKGGFPAM* JDHOBIIFEFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JDHOBIIFEFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCKPKGGFPAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JDHOBIIFEFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHDPICOOLNP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHDPICOOLNP { static constexpr ::std::uintptr_t rva = 0x1E885840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHDPICOOLNP"; using Fn = Fn_CHDPICOOLNP; };
    ::System::Boolean CHDPICOOLNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_CHDPICOOLNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_CHDPICOOLNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOPDIHNJEAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JOPDIHNJEAB { static constexpr ::std::uintptr_t rva = 0x1E8858B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOPDIHNJEAB"; using Fn = Fn_JOPDIHNJEAB; };
    ::System::Boolean JOPDIHNJEAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_JOPDIHNJEAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_JOPDIHNJEAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEDAMHGLHCG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FEDAMHGLHCG { static constexpr ::std::uintptr_t rva = 0x1E885920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDAMHGLHCG"; using Fn = Fn_FEDAMHGLHCG; };
    ::System::Void FEDAMHGLHCG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_FEDAMHGLHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_FEDAMHGLHCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHCECOICKNM = ::OKHEEAPDDFJ* (*)(void*, const ::MethodInfo*);
    struct Hook_GHCECOICKNM { static constexpr ::std::uintptr_t rva = 0x1E885A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCECOICKNM"; using Fn = Fn_GHCECOICKNM; };
    ::OKHEEAPDDFJ* GHCECOICKNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_GHCECOICKNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKHEEAPDDFJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_GHCECOICKNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKALOPOFOEC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKALOPOFOEC { static constexpr ::std::uintptr_t rva = 0x1E885B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKALOPOFOEC"; using Fn = Fn_OKALOPOFOEC; };
    ::System::Boolean OKALOPOFOEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_OKALOPOFOEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_OKALOPOFOEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJMEHBEMLGL = ::HKEJIALCLDK* (*)(void*, const ::MethodInfo*);
    struct Hook_EJMEHBEMLGL { static constexpr ::std::uintptr_t rva = 0x1E8847F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJMEHBEMLGL"; using Fn = Fn_EJMEHBEMLGL; };
    ::HKEJIALCLDK* EJMEHBEMLGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_EJMEHBEMLGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKEJIALCLDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_EJMEHBEMLGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGBNJFCPFHG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KGBNJFCPFHG { static constexpr ::std::uintptr_t rva = 0x1E884790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBNJFCPFHG"; using Fn = Fn_KGBNJFCPFHG; };
    ::System::Boolean KGBNJFCPFHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_KGBNJFCPFHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_KGBNJFCPFHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKJPNBKNAOG = ::FFKEJMFGGND* (*)(void*, const ::MethodInfo*);
    struct Hook_DKJPNBKNAOG { static constexpr ::std::uintptr_t rva = 0x1E885BB0u; static constexpr int slot = 67; static constexpr ::std::string_view name = "DKJPNBKNAOG"; using Fn = Fn_DKJPNBKNAOG; };
    ::FFKEJMFGGND* DKJPNBKNAOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_DKJPNBKNAOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFKEJMFGGND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_DKJPNBKNAOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FFKEJMFGGND* CallVirtual_DKJPNBKNAOG() {
        return ::unitysdk::invoke_virtual<::FFKEJMFGGND*>(reinterpret_cast<::Il2CppObject*>(this), 67);
    }
    using Fn_HDMCPNKBJJL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HDMCPNKBJJL { static constexpr ::std::uintptr_t rva = 0x1E885C60u; static constexpr int slot = 68; static constexpr ::std::string_view name = "HDMCPNKBJJL"; using Fn = Fn_HDMCPNKBJJL; };
    ::System::Boolean HDMCPNKBJJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_HDMCPNKBJJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_HDMCPNKBJJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HDMCPNKBJJL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 68);
    }
    using Fn_get_transform = ::ILFILLOHKIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x1E885CD0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::ILFILLOHKIL* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILFILLOHKIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ILFILLOHKIL* CallVirtual_get_transform() {
        return ::unitysdk::invoke_virtual<::ILFILLOHKIL*>(reinterpret_cast<::Il2CppObject*>(this), 62);
    }
    using Fn_get_hasTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasTransform { static constexpr ::std::uintptr_t rva = 0x1E885D80u; static constexpr int slot = 63; static constexpr ::std::string_view name = "get_hasTransform"; using Fn = Fn_get_hasTransform; };
    ::System::Boolean get_hasTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_GET_HASTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_GET_HASTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_hasTransform() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 63);
    }
    using Fn_AHKHEIKCBGE = ::AICDOPIPLCO* (*)(void*, const ::MethodInfo*);
    struct Hook_AHKHEIKCBGE { static constexpr ::std::uintptr_t rva = 0x1E885DF0u; static constexpr int slot = 72; static constexpr ::std::string_view name = "AHKHEIKCBGE"; using Fn = Fn_AHKHEIKCBGE; };
    ::AICDOPIPLCO* AHKHEIKCBGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_AHKHEIKCBGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AICDOPIPLCO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_AHKHEIKCBGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AICDOPIPLCO* CallVirtual_AHKHEIKCBGE() {
        return ::unitysdk::invoke_virtual<::AICDOPIPLCO*>(reinterpret_cast<::Il2CppObject*>(this), 72);
    }
    using Fn_BMAOFDIHOCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMAOFDIHOCH { static constexpr ::std::uintptr_t rva = 0x1E885EA0u; static constexpr int slot = 73; static constexpr ::std::string_view name = "BMAOFDIHOCH"; using Fn = Fn_BMAOFDIHOCH; };
    ::System::Boolean BMAOFDIHOCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLKDMAHONE_BMAOFDIHOCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLKDMAHONE_BMAOFDIHOCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BMAOFDIHOCH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 73);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCLKDMAHONE) == 0x98, "BCLKDMAHONE size mismatch");
UNITYSDK_DIAG_POP
