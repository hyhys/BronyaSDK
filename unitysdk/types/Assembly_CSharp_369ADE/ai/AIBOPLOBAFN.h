#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameObjectPoolInUseState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PoolGameObjectInstantiateStrategy.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AIBOPLOBAFN_CTOR_OFFSET UNITYSDK_OFFSET(0x12A1D110)
#define AIBOPLOBAFN_CCTOR_OFFSET UNITYSDK_OFFSET(0x12A25230)
#define AIBOPLOBAFN_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0x12A1D260)
#define AIBOPLOBAFN_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x12A1D440)
#define AIBOPLOBAFN_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0x12A1D5B0)
#define AIBOPLOBAFN_AIEHMLPBHCG_OFFSET UNITYSDK_OFFSET(0x12A1D5F0)
#define AIBOPLOBAFN_FEADNMNABOL_OFFSET UNITYSDK_OFFSET(0x12A1D640)
#define AIBOPLOBAFN_GPGEGILOHLC_OFFSET UNITYSDK_OFFSET(0x12A1D690)
#define AIBOPLOBAFN_DENGPLOEJDA_OFFSET UNITYSDK_OFFSET(0x12A1DE10)
#define AIBOPLOBAFN_GBDGCPBIBBG_OFFSET UNITYSDK_OFFSET(0x12A1DE70)
#define AIBOPLOBAFN_MFNCEODPBND_OFFSET UNITYSDK_OFFSET(0x12A1DED0)
#define AIBOPLOBAFN_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x12A1DF30)
#define AIBOPLOBAFN_DOEBDMHLPMN_OFFSET UNITYSDK_OFFSET(0x12A1E2E0)
#define AIBOPLOBAFN_GKJBHMGNAKE_OFFSET UNITYSDK_OFFSET(0x12A1E390)
#define AIBOPLOBAFN_CAPPAHPLNMH_OFFSET UNITYSDK_OFFSET(0x12A1E3E0)
#define AIBOPLOBAFN_HBBMILGKDMK_OFFSET UNITYSDK_OFFSET(0x12A1DFB0)
#define AIBOPLOBAFN_OBDINOLNELE_OFFSET UNITYSDK_OFFSET(0x12A1FF90)
#define AIBOPLOBAFN_GJGJJHIMJEH_OFFSET UNITYSDK_OFFSET(0x12A200C0)
#define AIBOPLOBAFN_INIIODBAHCI_OFFSET UNITYSDK_OFFSET(0x12A1D780)
#define AIBOPLOBAFN_GGKILJPEJFJ_OFFSET UNITYSDK_OFFSET(0x12A1EA90)
#define AIBOPLOBAFN_HLMODIIEGCE_OFFSET UNITYSDK_OFFSET(0x12A203B0)
#define AIBOPLOBAFN_KDGKKJLBOMP_OFFSET UNITYSDK_OFFSET(0x12A20420)
#define AIBOPLOBAFN_IBDKFBJMGCL_OFFSET UNITYSDK_OFFSET(0x12A20590)
#define AIBOPLOBAFN_BNCDOBFLNNE_OFFSET UNITYSDK_OFFSET(0x12A1FE50)
#define AIBOPLOBAFN_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0x12A206F0)
#define AIBOPLOBAFN_INIJCJJLPKM_OFFSET_2 UNITYSDK_OFFSET(0x12A20780)
#define AIBOPLOBAFN_IFLHPAFDBOD_OFFSET UNITYSDK_OFFSET(0x12A20A70)
#define AIBOPLOBAFN_FMOPFGKPAFB_OFFSET UNITYSDK_OFFSET(0x12A20AD0)
#define AIBOPLOBAFN_JCJGMDAOIPN_OFFSET UNITYSDK_OFFSET(0x12A213A0)
#define AIBOPLOBAFN_FMOPFGKPAFB_OFFSET_2 UNITYSDK_OFFSET(0x12A21670)
#define AIBOPLOBAFN_JCJGMDAOIPN_OFFSET_2 UNITYSDK_OFFSET(0x12A21E10)
#define AIBOPLOBAFN_OAPAALELLDB_OFFSET UNITYSDK_OFFSET(0x12A22050)
#define AIBOPLOBAFN_FFJBKGMEJKB_OFFSET UNITYSDK_OFFSET(0x12A226C0)
#define AIBOPLOBAFN_KCDJGMKJOLI_OFFSET UNITYSDK_OFFSET(0x12A22740)
#define AIBOPLOBAFN_IMCNJGFIOPC_OFFSET UNITYSDK_OFFSET(0x12A22780)
#define AIBOPLOBAFN_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0x12A227D0)
#define AIBOPLOBAFN_DKNKIICLNPO_OFFSET UNITYSDK_OFFSET(0x12A23230)
#define AIBOPLOBAFN_CLMPAJFNDGJ_OFFSET UNITYSDK_OFFSET(0x12A23320)
#define AIBOPLOBAFN_PPJFOGPPGPH_OFFSET UNITYSDK_OFFSET(0x12A234A0)
#define AIBOPLOBAFN_CHCJJNGFPFK_OFFSET UNITYSDK_OFFSET(0x12A23620)
#define AIBOPLOBAFN_OCGDJAMBLFE_OFFSET UNITYSDK_OFFSET(0x12A23A60)
#define AIBOPLOBAFN_DDIIFEHGNNG_OFFSET UNITYSDK_OFFSET(0x12A23B40)
#define AIBOPLOBAFN_PALKLBFDFHC_OFFSET UNITYSDK_OFFSET(0x12A1DBF0)
#define AIBOPLOBAFN_DHFNJIHGIDJ_OFFSET UNITYSDK_OFFSET(0x12A23C60)
#define AIBOPLOBAFN_DIMEGMFFPOB_OFFSET UNITYSDK_OFFSET(0x12A21570)
#define AIBOPLOBAFN_MPFFCJCJFCE_OFFSET UNITYSDK_OFFSET(0x12A23CC0)
#define AIBOPLOBAFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A1D4A0)
#define AIBOPLOBAFN_PJJNHPDBEFH_OFFSET UNITYSDK_OFFSET(0x12A24440)
#define AIBOPLOBAFN_FPHKAGEJFGE_OFFSET UNITYSDK_OFFSET(0x12A24480)
#define AIBOPLOBAFN_AGFNLOFEOLH_OFFSET UNITYSDK_OFFSET(0x12A244C0)
#define AIBOPLOBAFN_OMDFNIOCNCN_OFFSET UNITYSDK_OFFSET(0x12A1F290)
#define AIBOPLOBAFN_KMEBPGNFOAH_OFFSET UNITYSDK_OFFSET(0x12A1EE50)
#define AIBOPLOBAFN_IKCLHKANEID_OFFSET UNITYSDK_OFFSET(0x12A1FA30)
#define AIBOPLOBAFN_IMJGAEHILOC_OFFSET UNITYSDK_OFFSET(0x12A1F7A0)
#define AIBOPLOBAFN_EBPGCDGKDGI_OFFSET UNITYSDK_OFFSET(0x12A24310)
#define AIBOPLOBAFN_LLEAAGIAGOK_OFFSET UNITYSDK_OFFSET(0x12A24640)
#define AIBOPLOBAFN_ADJFIEOHHJB_OFFSET UNITYSDK_OFFSET(0x12A24AD0)
#define AIBOPLOBAFN_MPFPEEANHFB_OFFSET UNITYSDK_OFFSET(0x12A24B20)
#define AIBOPLOBAFN_PIHENOALKNI_OFFSET UNITYSDK_OFFSET(0x12A24B30)
#define AIBOPLOBAFN_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0x12A24B40)
#define AIBOPLOBAFN_OCIOEEBKLLL_OFFSET UNITYSDK_OFFSET(0x12A24B50)
#define AIBOPLOBAFN_FHJFELDPHAJ_OFFSET UNITYSDK_OFFSET(0x12A24BC0)
#define AIBOPLOBAFN_ILINNFMGMDN_OFFSET UNITYSDK_OFFSET(0x12A24C20)
#define AIBOPLOBAFN_IHPDHGJDNNL_OFFSET UNITYSDK_OFFSET(0x12A1FE40)
#define AIBOPLOBAFN_MIFAOKMDILB_OFFSET UNITYSDK_OFFSET(0x12A24D40)
#define AIBOPLOBAFN_FOOHMBKENCH_OFFSET UNITYSDK_OFFSET(0x12A24D50)
#define AIBOPLOBAFN_MBKHJKEAMNG_OFFSET UNITYSDK_OFFSET(0x12A24DA0)
#define AIBOPLOBAFN_IAKFNFNHBMC_OFFSET UNITYSDK_OFFSET(0x12A24DF0)
#define AIBOPLOBAFN_APNCIAELBMM_OFFSET UNITYSDK_OFFSET(0x12A24E90)
#define AIBOPLOBAFN_EDJGMILLLMH_OFFSET UNITYSDK_OFFSET(0x12A24F10)
#define AIBOPLOBAFN_IOKLLBPGFJM_OFFSET UNITYSDK_OFFSET(0x12A24F80)
#define AIBOPLOBAFN_GFGACMDHLJF_OFFSET UNITYSDK_OFFSET(0x12A24F90)
#define AIBOPLOBAFN_FEODGEHFNGP_OFFSET UNITYSDK_OFFSET(0x12A24FA0)
#define AIBOPLOBAFN_MPMFFJJPKEB_OFFSET UNITYSDK_OFFSET(0x12A24FC0)
#define AIBOPLOBAFN_DEBLNBBOAMG_OFFSET UNITYSDK_OFFSET(0x12A25030)
#define AIBOPLOBAFN_GET_AUTOSETROOTACTIVE_OFFSET UNITYSDK_OFFSET(0x12A25040)
#define AIBOPLOBAFN_SET_AUTOSETROOTACTIVE_OFFSET UNITYSDK_OFFSET(0x12A25050)
#define AIBOPLOBAFN_NNJNDKBKGKG_OFFSET UNITYSDK_OFFSET(0x12A25060)
#define AIBOPLOBAFN_NGLLBIJBEAJ_OFFSET UNITYSDK_OFFSET(0x12A25070)
#define AIBOPLOBAFN_KEPFHEHNMBO_OFFSET UNITYSDK_OFFSET(0x12A25080)
#define AIBOPLOBAFN_MNNBNBLNJMP_OFFSET UNITYSDK_OFFSET(0x12A250A0)
#define AIBOPLOBAFN_CPAHHCKGKDC_OFFSET UNITYSDK_OFFSET(0x12A250C0)
#define AIBOPLOBAFN_ICCFGLIOMNK_OFFSET UNITYSDK_OFFSET(0x12A250D0)
#define AIBOPLOBAFN_BHBJOMHPOGA_OFFSET UNITYSDK_OFFSET(0x12A250E0)
#define AIBOPLOBAFN_DOCGBKOBADI_OFFSET UNITYSDK_OFFSET(0x12A250F0)
#define AIBOPLOBAFN_JMDAONOGNFM_OFFSET UNITYSDK_OFFSET(0x12A25100)
#define AIBOPLOBAFN_KEACEPDABHJ_OFFSET UNITYSDK_OFFSET(0x12A25110)
#define AIBOPLOBAFN_LLONFLOAKFM_OFFSET UNITYSDK_OFFSET(0x12A25180)

namespace offsets {
struct AIBOPLOBAFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61798u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBOLIENEJBL = 0x10u;
    static constexpr ::std::size_t kField_BAPLIPBBGEN = 0x18u;
    static constexpr ::std::size_t kField_ELIDNMJPMMN = 0x20u;
    static constexpr ::std::size_t kField_KEJGDDPIEMJ = 0x28u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x30u;
    static constexpr ::std::size_t kField_ANBHFFAKGKG = 0x38u;
    static constexpr ::std::size_t kField_HDBNBHDDABA = 0x40u;
    static constexpr ::std::size_t kField_HBLMLDHMNGB = 0x48u;
    static constexpr ::std::size_t kField_MHAEBFAEFCG = 0x50u;
    static constexpr ::std::size_t kField_JNKMGGMDODJ = 0x58u;
    static constexpr ::std::size_t kField_LBMJJOOCCBD = 0x60u;
    static constexpr ::std::size_t kField_GJIOBOCEBCM = 0x68u;
    static constexpr ::std::size_t kField_EAIDJPLPNLM = 0x70u;
    static constexpr ::std::size_t kField_DJGECIMJPPP = 0x78u;
    static constexpr ::std::size_t kField_IEGBIPMGBPA = 0x80u;
    static constexpr ::std::size_t kField_PKECILLNKPG = 0x88u;
    static constexpr ::std::size_t kField_PGDBJPJAJDL = 0x90u;
    static constexpr ::std::size_t kField_ELEGFCENBGP = 0x98u;
    static constexpr ::std::size_t kField_EOPGKBNCGBH = 0x9Cu;
    static constexpr ::std::size_t kField_OHDFODHBEBB = 0x9Du;
    static constexpr ::std::size_t kField_DOFHBCBIIAN = 0xA0u;
    static constexpr ::std::size_t kField_ACMNODJCIIC = 0xB0u;
    static constexpr ::std::size_t kField_NIIOMMAEHAN = 0xB1u;
    static constexpr ::std::size_t kField_m_AutoSetRootActive_k_u_BackingField = 0xB2u;
    static constexpr ::std::size_t kField_FIIHCGCCLNL = 0xB3u;
    static constexpr ::std::size_t kField_MLKDGPOFIML = 0xB4u;
    static constexpr ::std::size_t kField_JJOFIKOODCJ = 0xC0u;
    static constexpr ::std::size_t kField_CMGBCHMFAFF = 0xC4u;
    static constexpr ::std::size_t kField_IDEGDLDCMBE = 0xC5u;
    static constexpr ::std::size_t kField_NGEAMIJPNHG = 0xC6u;
    static constexpr ::std::size_t kField_MNGMEKMGJBL = 0xC7u;
    static constexpr ::std::size_t kField_OJHDELHCCPE = 0xC8u;
    static constexpr ::std::size_t kField_FCFBGEAMLGN = 0xCCu;
    static constexpr ::std::size_t kField_ECLCLPCPDJI = 0xD0u;
    static constexpr ::std::size_t kField_OCHONDFPDNM = 0xD4u;
    static constexpr ::std::size_t kField_IBBGCPOCEAL = 0xE0u;
    static constexpr ::std::size_t kField_KHNNFPPOMCL = 0xE4u;
    static constexpr ::std::size_t kField_EAKFHGMGPAD = 0xE8u;
    static constexpr ::std::size_t kField_FCBFHIIDCAL = 0xE9u;
    static constexpr ::std::size_t kField_HEPHMMCDDFM = 0xEAu;
    static constexpr ::std::size_t kField_MPMMGOKKNGH = 0xEBu;
    static constexpr ::std::uint32_t kStatic_DKDPOHBNDMF = 0x2C630u;
    static constexpr ::std::uint32_t kStatic_FKMFOODCDEO = 0x2C638u;
    static constexpr ::std::uint32_t kStatic_NGOKFEAEPJF = 0x2C640u;
    static constexpr ::std::uint32_t kStatic_OFECKJCGBCL = 0x2C648u;
    static constexpr ::std::uint32_t kStatic_HELJLEMBCMH = 0x2C650u;
    static constexpr ::std::uint32_t kStatic_EHGBEBKOJAG = 0x2C658u;
    static constexpr ::std::uint32_t kStatic_CIMAGCCMGGC = 0x2C660u;
    static constexpr ::std::uint32_t kStatic_JGFMMGDBNPK = 0x2C668u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A1D110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x12A25230u;
    static constexpr ::std::uintptr_t kRva_COKMDIMBLHN = 0x12A1D260u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x12A1D440u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0x12A1D5B0u;
    static constexpr int kSlot_BKHKBEJCGJK = 5;
    static constexpr ::std::uintptr_t kRva_AIEHMLPBHCG = 0x12A1D5F0u;
    static constexpr ::std::uintptr_t kRva_FEADNMNABOL = 0x12A1D640u;
    static constexpr ::std::uintptr_t kRva_GPGEGILOHLC = 0x12A1D690u;
    static constexpr ::std::uintptr_t kRva_DENGPLOEJDA = 0x12A1DE10u;
    static constexpr ::std::uintptr_t kRva_GBDGCPBIBBG = 0x12A1DE70u;
    static constexpr ::std::uintptr_t kRva_MFNCEODPBND = 0x12A1DED0u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x12A1DF30u;
    static constexpr ::std::uintptr_t kRva_DOEBDMHLPMN = 0x12A1E2E0u;
    static constexpr ::std::uintptr_t kRva_GKJBHMGNAKE = 0x12A1E390u;
    static constexpr ::std::uintptr_t kRva_CAPPAHPLNMH = 0x12A1E3E0u;
    static constexpr ::std::uintptr_t kRva_HBBMILGKDMK = 0x12A1DFB0u;
    static constexpr ::std::uintptr_t kRva_OBDINOLNELE = 0x12A1FF90u;
    static constexpr ::std::uintptr_t kRva_GJGJJHIMJEH = 0x12A200C0u;
    static constexpr ::std::uintptr_t kRva_INIIODBAHCI = 0x12A1D780u;
    static constexpr ::std::uintptr_t kRva_GGKILJPEJFJ = 0x12A1EA90u;
    static constexpr ::std::uintptr_t kRva_HLMODIIEGCE = 0x12A203B0u;
    static constexpr ::std::uintptr_t kRva_KDGKKJLBOMP = 0x12A20420u;
    static constexpr ::std::uintptr_t kRva_IBDKFBJMGCL = 0x12A20590u;
    static constexpr ::std::uintptr_t kRva_BNCDOBFLNNE = 0x12A1FE50u;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM = 0x12A206F0u;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM_2 = 0x12A20780u;
    static constexpr ::std::uintptr_t kRva_IFLHPAFDBOD = 0x12A20A70u;
    static constexpr ::std::uintptr_t kRva_FMOPFGKPAFB = 0x12A20AD0u;
    static constexpr ::std::uintptr_t kRva_JCJGMDAOIPN = 0x12A213A0u;
    static constexpr ::std::uintptr_t kRva_FMOPFGKPAFB_2 = 0x12A21670u;
    static constexpr ::std::uintptr_t kRva_JCJGMDAOIPN_2 = 0x12A21E10u;
    static constexpr ::std::uintptr_t kRva_OAPAALELLDB = 0x12A22050u;
    static constexpr ::std::uintptr_t kRva_FFJBKGMEJKB = 0x12A226C0u;
    static constexpr ::std::uintptr_t kRva_KCDJGMKJOLI = 0x12A22740u;
    static constexpr ::std::uintptr_t kRva_IMCNJGFIOPC = 0x12A22780u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0x12A227D0u;
    static constexpr ::std::uintptr_t kRva_DKNKIICLNPO = 0x12A23230u;
    static constexpr ::std::uintptr_t kRva_CLMPAJFNDGJ = 0x12A23320u;
    static constexpr ::std::uintptr_t kRva_PPJFOGPPGPH = 0x12A234A0u;
    static constexpr ::std::uintptr_t kRva_CHCJJNGFPFK = 0x12A23620u;
    static constexpr ::std::uintptr_t kRva_OCGDJAMBLFE = 0x12A23A60u;
    static constexpr ::std::uintptr_t kRva_DDIIFEHGNNG = 0x12A23B40u;
    static constexpr ::std::uintptr_t kRva_PALKLBFDFHC = 0x12A1DBF0u;
    static constexpr ::std::uintptr_t kRva_DHFNJIHGIDJ = 0x12A23C60u;
    static constexpr ::std::uintptr_t kRva_DIMEGMFFPOB = 0x12A21570u;
    static constexpr ::std::uintptr_t kRva_MPFFCJCJFCE = 0x12A23CC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A1D4A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PJJNHPDBEFH = 0x12A24440u;
    static constexpr ::std::uintptr_t kRva_FPHKAGEJFGE = 0x12A24480u;
    static constexpr ::std::uintptr_t kRva_AGFNLOFEOLH = 0x12A244C0u;
    static constexpr ::std::uintptr_t kRva_OMDFNIOCNCN = 0x12A1F290u;
    static constexpr ::std::uintptr_t kRva_KMEBPGNFOAH = 0x12A1EE50u;
    static constexpr ::std::uintptr_t kRva_IKCLHKANEID = 0x12A1FA30u;
    static constexpr ::std::uintptr_t kRva_IMJGAEHILOC = 0x12A1F7A0u;
    static constexpr ::std::uintptr_t kRva_EBPGCDGKDGI = 0x12A24310u;
    static constexpr ::std::uintptr_t kRva_LLEAAGIAGOK = 0x12A24640u;
    static constexpr ::std::uintptr_t kRva_ADJFIEOHHJB = 0x12A24AD0u;
    static constexpr ::std::uintptr_t kRva_MPFPEEANHFB = 0x12A24B20u;
    static constexpr ::std::uintptr_t kRva_PIHENOALKNI = 0x12A24B30u;
    static constexpr ::std::uintptr_t kRva_JDKCDJNJAOL = 0x12A24B40u;
    static constexpr ::std::uintptr_t kRva_OCIOEEBKLLL = 0x12A24B50u;
    static constexpr ::std::uintptr_t kRva_FHJFELDPHAJ = 0x12A24BC0u;
    static constexpr ::std::uintptr_t kRva_ILINNFMGMDN = 0x12A24C20u;
    static constexpr ::std::uintptr_t kRva_IHPDHGJDNNL = 0x12A1FE40u;
    static constexpr ::std::uintptr_t kRva_MIFAOKMDILB = 0x12A24D40u;
    static constexpr ::std::uintptr_t kRva_FOOHMBKENCH = 0x12A24D50u;
    static constexpr ::std::uintptr_t kRva_MBKHJKEAMNG = 0x12A24DA0u;
    static constexpr ::std::uintptr_t kRva_IAKFNFNHBMC = 0x12A24DF0u;
    static constexpr ::std::uintptr_t kRva_APNCIAELBMM = 0x12A24E90u;
    static constexpr ::std::uintptr_t kRva_EDJGMILLLMH = 0x12A24F10u;
    static constexpr ::std::uintptr_t kRva_IOKLLBPGFJM = 0x12A24F80u;
    static constexpr ::std::uintptr_t kRva_GFGACMDHLJF = 0x12A24F90u;
    static constexpr ::std::uintptr_t kRva_FEODGEHFNGP = 0x12A24FA0u;
    static constexpr ::std::uintptr_t kRva_MPMFFJJPKEB = 0x12A24FC0u;
    static constexpr ::std::uintptr_t kRva_DEBLNBBOAMG = 0x12A25030u;
    static constexpr ::std::uintptr_t kRva_get_AutoSetRootActive = 0x12A25040u;
    static constexpr ::std::uintptr_t kRva_set_AutoSetRootActive = 0x12A25050u;
    static constexpr ::std::uintptr_t kRva_NNJNDKBKGKG = 0x12A25060u;
    static constexpr int kSlot_NNJNDKBKGKG = 6;
    static constexpr ::std::uintptr_t kRva_NGLLBIJBEAJ = 0x12A25070u;
    static constexpr ::std::uintptr_t kRva_KEPFHEHNMBO = 0x12A25080u;
    static constexpr ::std::uintptr_t kRva_MNNBNBLNJMP = 0x12A250A0u;
    static constexpr ::std::uintptr_t kRva_CPAHHCKGKDC = 0x12A250C0u;
    static constexpr ::std::uintptr_t kRva_ICCFGLIOMNK = 0x12A250D0u;
    static constexpr ::std::uintptr_t kRva_BHBJOMHPOGA = 0x12A250E0u;
    static constexpr ::std::uintptr_t kRva_DOCGBKOBADI = 0x12A250F0u;
    static constexpr ::std::uintptr_t kRva_JMDAONOGNFM = 0x12A25100u;
    static constexpr ::std::uintptr_t kRva_KEACEPDABHJ = 0x12A25110u;
    static constexpr ::std::uintptr_t kRva_LLONFLOAKFM = 0x12A25180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIBOPLOBAFN_TypeDefinitionIndex = 61798u;
#pragma pack(push, 1)
class AIBOPLOBAFN : public ::Il2CppObject {
public:
    using u_u_O = ::AIBOPLOBAFN__u_u_O;
    using u_u_WaitForAsyncLoadFinish_d_u_20 = ::AIBOPLOBAFN__u_u_WaitForAsyncLoadFinish_d_u_20;
    ::BLOKEHHEMEJ* DBOLIENEJBL; // 0x10
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::EJFKDHCJNBD*>* BAPLIPBBGEN; // 0x18
    ::AIBOPLOBAFN* ELIDNMJPMMN; // 0x20
    ::RPG::Client::IAssetOperation* KEJGDDPIEMJ; // 0x28
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x30
    ::FNAIBJPONCC* ANBHFFAKGKG; // 0x38
    ::Il2CppList<::RPG::Client::MonoEffect*>* HDBNBHDDABA; // 0x40
    ::Il2CppObject* HBLMLDHMNGB; // 0x48
    ::CCAFCCGAFDG* MHAEBFAEFCG; // 0x50
    ::RPG::Client::IAssetOperation* JNKMGGMDODJ; // 0x58
    ::System::String* LBMJJOOCCBD; // 0x60
    ::UnityEngine::Object* GJIOBOCEBCM; // 0x68
    ::AIBOPLOBAFN* EAIDJPLPNLM; // 0x70
    ::DHGOECAECHA* DJGECIMJPPP; // 0x78
    ::LFPJGOEOLNH* IEGBIPMGBPA; // 0x80
    ::System::String* PKECILLNKPG; // 0x88
    ::BLOKEHHEMEJ* PGDBJPJAJDL; // 0x90
    ::System::Single ELEGFCENBGP; // 0x98
    ::System::Boolean EOPGKBNCGBH; // 0x9C
    ::System::Boolean OHDFODHBEBB; // 0x9D
    ::std::uint8_t _pad_0x9E[0x2];
    ::UnityEngine::Quaternion DOFHBCBIIAN; // 0xA0
    ::System::Boolean ACMNODJCIIC; // 0xB0
    ::System::Boolean NIIOMMAEHAN; // 0xB1
    ::System::Boolean m_AutoSetRootActive_k_u_BackingField; // 0xB2
    ::System::Boolean FIIHCGCCLNL; // 0xB3
    ::UnityEngine::Vector3 MLKDGPOFIML; // 0xB4
    ::RPG::Client::PoolGameObjectInstantiateStrategy JJOFIKOODCJ; // 0xC0
    ::System::Boolean CMGBCHMFAFF; // 0xC4
    ::System::Boolean IDEGDLDCMBE; // 0xC5
    ::System::Boolean NGEAMIJPNHG; // 0xC6
    ::System::Boolean MNGMEKMGJBL; // 0xC7
    ::System::UInt32 OJHDELHCCPE; // 0xC8
    ::System::Int32 FCFBGEAMLGN; // 0xCC
    ::System::Int32 ECLCLPCPDJI; // 0xD0
    ::UnityEngine::Vector3 OCHONDFPDNM; // 0xD4
    ::System::Int32 IBBGCPOCEAL; // 0xE0
    ::System::Int32 KHNNFPPOMCL; // 0xE4
    ::RPG::Client::GameObjectPoolInUseState EAKFHGMGPAD; // 0xE8
    ::System::Boolean FCBFHIIDCAL; // 0xE9
    ::System::Boolean HEPHMMCDDFM; // 0xEA
    ::System::Boolean MPMMGOKKNGH; // 0xEB
    ::std::uint8_t _tail_pad_0xEC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_DKDPOHBNDMF() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AIBOPLOBAFN_TypeDefinitionIndex, 0x2C630u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_FKMFOODCDEO() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AIBOPLOBAFN_TypeDefinitionIndex, 0x2C638u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_NGOKFEAEPJF() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AIBOPLOBAFN_TypeDefinitionIndex, 0x2C640u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_OFECKJCGBCL() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AIBOPLOBAFN_TypeDefinitionIndex, 0x2C648u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_HELJLEMBCMH() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AIBOPLOBAFN_TypeDefinitionIndex, 0x2C650u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::GameObject*>** StaticGet_EHGBEBKOJAG() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(AIBOPLOBAFN_TypeDefinitionIndex, 0x2C658u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_CIMAGCCMGGC() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AIBOPLOBAFN_TypeDefinitionIndex, 0x2C660u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_JGFMMGDBNPK() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AIBOPLOBAFN_TypeDefinitionIndex, 0x2C668u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A1D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x12A25230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_COKMDIMBLHN = ::AIBOPLOBAFN* (*)(::LFPJGOEOLNH*, ::CCAFCCGAFDG*, ::System::String*, const ::MethodInfo*);
    struct Hook_COKMDIMBLHN { static constexpr ::std::uintptr_t rva = 0x12A1D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMDIMBLHN"; using Fn = Fn_COKMDIMBLHN; };
    static ::AIBOPLOBAFN* COKMDIMBLHN(::LFPJGOEOLNH* a1, ::CCAFCCGAFDG* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_COKMDIMBLHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIBOPLOBAFN* (*)(::LFPJGOEOLNH*, ::CCAFCCGAFDG*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_COKMDIMBLHN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x12A1D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0x12A1D5B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AIEHMLPBHCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEHMLPBHCG { static constexpr ::std::uintptr_t rva = 0x12A1D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEHMLPBHCG"; using Fn = Fn_AIEHMLPBHCG; };
    ::System::Void AIEHMLPBHCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_AIEHMLPBHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_AIEHMLPBHCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEADNMNABOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEADNMNABOL { static constexpr ::std::uintptr_t rva = 0x12A1D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEADNMNABOL"; using Fn = Fn_FEADNMNABOL; };
    ::System::Void FEADNMNABOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_FEADNMNABOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_FEADNMNABOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPGEGILOHLC = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPGEGILOHLC { static constexpr ::std::uintptr_t rva = 0x12A1D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPGEGILOHLC"; using Fn = Fn_GPGEGILOHLC; };
    ::System::Void GPGEGILOHLC(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_GPGEGILOHLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_GPGEGILOHLC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DENGPLOEJDA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DENGPLOEJDA { static constexpr ::std::uintptr_t rva = 0x12A1DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENGPLOEJDA"; using Fn = Fn_DENGPLOEJDA; };
    ::System::Void DENGPLOEJDA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_DENGPLOEJDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_DENGPLOEJDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBDGCPBIBBG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GBDGCPBIBBG { static constexpr ::std::uintptr_t rva = 0x12A1DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBDGCPBIBBG"; using Fn = Fn_GBDGCPBIBBG; };
    ::System::Void GBDGCPBIBBG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_GBDGCPBIBBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_GBDGCPBIBBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFNCEODPBND = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MFNCEODPBND { static constexpr ::std::uintptr_t rva = 0x12A1DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNCEODPBND"; using Fn = Fn_MFNCEODPBND; };
    ::System::Void MFNCEODPBND(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_MFNCEODPBND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_MFNCEODPBND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x12A1DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOEBDMHLPMN = ::System::Void (*)(void*, ::System::Int32, ::DHGOECAECHA*, const ::MethodInfo*);
    struct Hook_DOEBDMHLPMN { static constexpr ::std::uintptr_t rva = 0x12A1E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOEBDMHLPMN"; using Fn = Fn_DOEBDMHLPMN; };
    ::System::Void DOEBDMHLPMN(::System::Int32 a1, ::DHGOECAECHA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_DOEBDMHLPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::DHGOECAECHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_DOEBDMHLPMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKJBHMGNAKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKJBHMGNAKE { static constexpr ::std::uintptr_t rva = 0x12A1E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKJBHMGNAKE"; using Fn = Fn_GKJBHMGNAKE; };
    ::System::Void GKJBHMGNAKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_GKJBHMGNAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_GKJBHMGNAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAPPAHPLNMH = ::System::Boolean (*)(void*, ::BLOKEHHEMEJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CAPPAHPLNMH { static constexpr ::std::uintptr_t rva = 0x12A1E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAPPAHPLNMH"; using Fn = Fn_CAPPAHPLNMH; };
    ::System::Boolean CAPPAHPLNMH(::BLOKEHHEMEJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_CAPPAHPLNMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BLOKEHHEMEJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_CAPPAHPLNMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBBMILGKDMK = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HBBMILGKDMK { static constexpr ::std::uintptr_t rva = 0x12A1DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBBMILGKDMK"; using Fn = Fn_HBBMILGKDMK; };
    ::System::Boolean HBBMILGKDMK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_HBBMILGKDMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_HBBMILGKDMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBDINOLNELE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OBDINOLNELE { static constexpr ::std::uintptr_t rva = 0x12A1FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBDINOLNELE"; using Fn = Fn_OBDINOLNELE; };
    ::System::Boolean OBDINOLNELE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_OBDINOLNELE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_OBDINOLNELE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJGJJHIMJEH = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GJGJJHIMJEH { static constexpr ::std::uintptr_t rva = 0x12A200C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJGJJHIMJEH"; using Fn = Fn_GJGJJHIMJEH; };
    ::System::Void GJGJJHIMJEH(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_GJGJJHIMJEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_GJGJJHIMJEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INIIODBAHCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INIIODBAHCI { static constexpr ::std::uintptr_t rva = 0x12A1D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIIODBAHCI"; using Fn = Fn_INIIODBAHCI; };
    ::System::Void INIIODBAHCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_INIIODBAHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_INIIODBAHCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGKILJPEJFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGKILJPEJFJ { static constexpr ::std::uintptr_t rva = 0x12A1EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKILJPEJFJ"; using Fn = Fn_GGKILJPEJFJ; };
    ::System::Void GGKILJPEJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_GGKILJPEJFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_GGKILJPEJFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLMODIIEGCE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HLMODIIEGCE { static constexpr ::std::uintptr_t rva = 0x12A203B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLMODIIEGCE"; using Fn = Fn_HLMODIIEGCE; };
    ::Il2CppObject* HLMODIIEGCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_HLMODIIEGCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_HLMODIIEGCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDGKKJLBOMP = ::System::Boolean (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_KDGKKJLBOMP { static constexpr ::std::uintptr_t rva = 0x12A20420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGKKJLBOMP"; using Fn = Fn_KDGKKJLBOMP; };
    static ::System::Boolean KDGKKJLBOMP(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_KDGKKJLBOMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_KDGKKJLBOMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBDKFBJMGCL = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_IBDKFBJMGCL { static constexpr ::std::uintptr_t rva = 0x12A20590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBDKFBJMGCL"; using Fn = Fn_IBDKFBJMGCL; };
    ::System::Boolean IBDKFBJMGCL(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_IBDKFBJMGCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_IBDKFBJMGCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNCDOBFLNNE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BNCDOBFLNNE { static constexpr ::std::uintptr_t rva = 0x12A1FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNCDOBFLNNE"; using Fn = Fn_BNCDOBFLNNE; };
    ::System::Void BNCDOBFLNNE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_BNCDOBFLNNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_BNCDOBFLNNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INIJCJJLPKM = ::UnityEngine::GameObject* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM { static constexpr ::std::uintptr_t rva = 0x12A206F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM; };
    ::UnityEngine::GameObject* INIJCJJLPKM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_INIJCJJLPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_INIJCJJLPKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INIJCJJLPKM_2 = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM_2 { static constexpr ::std::uintptr_t rva = 0x12A20780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM_2; };
    ::UnityEngine::GameObject* INIJCJJLPKM_2(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_INIJCJJLPKM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_INIJCJJLPKM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IFLHPAFDBOD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IFLHPAFDBOD { static constexpr ::std::uintptr_t rva = 0x12A20A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFLHPAFDBOD"; using Fn = Fn_IFLHPAFDBOD; };
    ::System::Int32 IFLHPAFDBOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_IFLHPAFDBOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_IFLHPAFDBOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMOPFGKPAFB = ::System::Void (*)(void*, ::LEKNHIPIKCF*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FMOPFGKPAFB { static constexpr ::std::uintptr_t rva = 0x12A20AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOPFGKPAFB"; using Fn = Fn_FMOPFGKPAFB; };
    ::System::Void FMOPFGKPAFB(::LEKNHIPIKCF* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_FMOPFGKPAFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEKNHIPIKCF*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_FMOPFGKPAFB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCJGMDAOIPN = ::System::Void (*)(void*, ::LEKNHIPIKCF*, const ::MethodInfo*);
    struct Hook_JCJGMDAOIPN { static constexpr ::std::uintptr_t rva = 0x12A213A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJGMDAOIPN"; using Fn = Fn_JCJGMDAOIPN; };
    ::System::Void JCJGMDAOIPN(::LEKNHIPIKCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_JCJGMDAOIPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEKNHIPIKCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_JCJGMDAOIPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMOPFGKPAFB_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FMOPFGKPAFB_2 { static constexpr ::std::uintptr_t rva = 0x12A21670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOPFGKPAFB"; using Fn = Fn_FMOPFGKPAFB_2; };
    ::System::Void FMOPFGKPAFB_2(::Il2CppObject* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_FMOPFGKPAFB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_FMOPFGKPAFB_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCJGMDAOIPN_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JCJGMDAOIPN_2 { static constexpr ::std::uintptr_t rva = 0x12A21E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJGMDAOIPN"; using Fn = Fn_JCJGMDAOIPN_2; };
    ::System::Void JCJGMDAOIPN_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_JCJGMDAOIPN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_JCJGMDAOIPN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPAALELLDB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OAPAALELLDB { static constexpr ::std::uintptr_t rva = 0x12A22050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPAALELLDB"; using Fn = Fn_OAPAALELLDB; };
    ::System::Boolean OAPAALELLDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_OAPAALELLDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_OAPAALELLDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFJBKGMEJKB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FFJBKGMEJKB { static constexpr ::std::uintptr_t rva = 0x12A226C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJBKGMEJKB"; using Fn = Fn_FFJBKGMEJKB; };
    ::System::Void FFJBKGMEJKB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_FFJBKGMEJKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_FFJBKGMEJKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCDJGMKJOLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCDJGMKJOLI { static constexpr ::std::uintptr_t rva = 0x12A22740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCDJGMKJOLI"; using Fn = Fn_KCDJGMKJOLI; };
    ::System::Void KCDJGMKJOLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_KCDJGMKJOLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_KCDJGMKJOLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMCNJGFIOPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMCNJGFIOPC { static constexpr ::std::uintptr_t rva = 0x12A22780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMCNJGFIOPC"; using Fn = Fn_IMCNJGFIOPC; };
    ::System::Void IMCNJGFIOPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_IMCNJGFIOPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_IMCNJGFIOPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0x12A227D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Boolean MPFKCHHCIMO(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_MPFKCHHCIMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_MPFKCHHCIMO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKNKIICLNPO = ::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DKNKIICLNPO { static constexpr ::std::uintptr_t rva = 0x12A23230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKNKIICLNPO"; using Fn = Fn_DKNKIICLNPO; };
    ::System::Boolean DKNKIICLNPO(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_DKNKIICLNPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_DKNKIICLNPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLMPAJFNDGJ = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CLMPAJFNDGJ { static constexpr ::std::uintptr_t rva = 0x12A23320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLMPAJFNDGJ"; using Fn = Fn_CLMPAJFNDGJ; };
    ::System::Void CLMPAJFNDGJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_CLMPAJFNDGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_CLMPAJFNDGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPJFOGPPGPH = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PPJFOGPPGPH { static constexpr ::std::uintptr_t rva = 0x12A234A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJFOGPPGPH"; using Fn = Fn_PPJFOGPPGPH; };
    ::System::Boolean PPJFOGPPGPH(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_PPJFOGPPGPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_PPJFOGPPGPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCJJNGFPFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHCJJNGFPFK { static constexpr ::std::uintptr_t rva = 0x12A23620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCJJNGFPFK"; using Fn = Fn_CHCJJNGFPFK; };
    ::System::Void CHCJJNGFPFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_CHCJJNGFPFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_CHCJJNGFPFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCGDJAMBLFE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OCGDJAMBLFE { static constexpr ::std::uintptr_t rva = 0x12A23A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGDJAMBLFE"; using Fn = Fn_OCGDJAMBLFE; };
    ::System::Int32 OCGDJAMBLFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_OCGDJAMBLFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_OCGDJAMBLFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDIIFEHGNNG = ::System::Int32 (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DDIIFEHGNNG { static constexpr ::std::uintptr_t rva = 0x12A23B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDIIFEHGNNG"; using Fn = Fn_DDIIFEHGNNG; };
    ::System::Int32 DDIIFEHGNNG(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_DDIIFEHGNNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_DDIIFEHGNNG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PALKLBFDFHC = ::System::Int32 (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_PALKLBFDFHC { static constexpr ::std::uintptr_t rva = 0x12A1DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PALKLBFDFHC"; using Fn = Fn_PALKLBFDFHC; };
    ::System::Int32 PALKLBFDFHC(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_PALKLBFDFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_PALKLBFDFHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DHFNJIHGIDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFNJIHGIDJ { static constexpr ::std::uintptr_t rva = 0x12A23C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFNJIHGIDJ"; using Fn = Fn_DHFNJIHGIDJ; };
    ::System::Void DHFNJIHGIDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_DHFNJIHGIDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_DHFNJIHGIDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIMEGMFFPOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIMEGMFFPOB { static constexpr ::std::uintptr_t rva = 0x12A21570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIMEGMFFPOB"; using Fn = Fn_DIMEGMFFPOB; };
    ::System::Void DIMEGMFFPOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_DIMEGMFFPOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_DIMEGMFFPOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFFCJCJFCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPFFCJCJFCE { static constexpr ::std::uintptr_t rva = 0x12A23CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFFCJCJFCE"; using Fn = Fn_MPFFCJCJFCE; };
    ::System::Void MPFFCJCJFCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_MPFFCJCJFCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_MPFFCJCJFCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A1D4A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PJJNHPDBEFH = ::Il2CppDictionary<::UnityEngine::GameObject*, ::EJFKDHCJNBD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PJJNHPDBEFH { static constexpr ::std::uintptr_t rva = 0x12A24440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJJNHPDBEFH"; using Fn = Fn_PJJNHPDBEFH; };
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::EJFKDHCJNBD*>* PJJNHPDBEFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_PJJNHPDBEFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::GameObject*, ::EJFKDHCJNBD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_PJJNHPDBEFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPHKAGEJFGE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FPHKAGEJFGE { static constexpr ::std::uintptr_t rva = 0x12A24480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHKAGEJFGE"; using Fn = Fn_FPHKAGEJFGE; };
    ::Il2CppObject* FPHKAGEJFGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_FPHKAGEJFGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_FPHKAGEJFGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGFNLOFEOLH = ::EJFKDHCJNBD* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AGFNLOFEOLH { static constexpr ::std::uintptr_t rva = 0x12A244C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFNLOFEOLH"; using Fn = Fn_AGFNLOFEOLH; };
    ::EJFKDHCJNBD* AGFNLOFEOLH(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_AGFNLOFEOLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFKDHCJNBD* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_AGFNLOFEOLH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMDFNIOCNCN = ::EJFKDHCJNBD* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OMDFNIOCNCN { static constexpr ::std::uintptr_t rva = 0x12A1F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMDFNIOCNCN"; using Fn = Fn_OMDFNIOCNCN; };
    ::EJFKDHCJNBD* OMDFNIOCNCN(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_OMDFNIOCNCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFKDHCJNBD* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_OMDFNIOCNCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMEBPGNFOAH = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::EJFKDHCJNBD**, const ::MethodInfo*);
    struct Hook_KMEBPGNFOAH { static constexpr ::std::uintptr_t rva = 0x12A1EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMEBPGNFOAH"; using Fn = Fn_KMEBPGNFOAH; };
    ::System::Boolean KMEBPGNFOAH(::UnityEngine::Transform* a1, ::EJFKDHCJNBD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_KMEBPGNFOAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::EJFKDHCJNBD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_KMEBPGNFOAH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKCLHKANEID = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::EJFKDHCJNBD*, const ::MethodInfo*);
    struct Hook_IKCLHKANEID { static constexpr ::std::uintptr_t rva = 0x12A1FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKCLHKANEID"; using Fn = Fn_IKCLHKANEID; };
    ::System::Void IKCLHKANEID(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Boolean a3, ::EJFKDHCJNBD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_IKCLHKANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::EJFKDHCJNBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_IKCLHKANEID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IMJGAEHILOC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IMJGAEHILOC { static constexpr ::std::uintptr_t rva = 0x12A1F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJGAEHILOC"; using Fn = Fn_IMJGAEHILOC; };
    ::System::Void IMJGAEHILOC(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_IMJGAEHILOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_IMJGAEHILOC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EBPGCDGKDGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBPGCDGKDGI { static constexpr ::std::uintptr_t rva = 0x12A24310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPGCDGKDGI"; using Fn = Fn_EBPGCDGKDGI; };
    ::System::Void EBPGCDGKDGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_EBPGCDGKDGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_EBPGCDGKDGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLEAAGIAGOK = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_LLEAAGIAGOK { static constexpr ::std::uintptr_t rva = 0x12A24640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEAAGIAGOK"; using Fn = Fn_LLEAAGIAGOK; };
    ::System::Boolean LLEAAGIAGOK(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_LLEAAGIAGOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_LLEAAGIAGOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADJFIEOHHJB = ::RPG::Client::GameObjectPoolUsage (*)(void*, const ::MethodInfo*);
    struct Hook_ADJFIEOHHJB { static constexpr ::std::uintptr_t rva = 0x12A24AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADJFIEOHHJB"; using Fn = Fn_ADJFIEOHHJB; };
    ::RPG::Client::GameObjectPoolUsage ADJFIEOHHJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_ADJFIEOHHJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameObjectPoolUsage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_ADJFIEOHHJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFPEEANHFB = ::LFPJGOEOLNH* (*)(void*, const ::MethodInfo*);
    struct Hook_MPFPEEANHFB { static constexpr ::std::uintptr_t rva = 0x12A24B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFPEEANHFB"; using Fn = Fn_MPFPEEANHFB; };
    ::LFPJGOEOLNH* MPFPEEANHFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_MPFPEEANHFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFPJGOEOLNH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_MPFPEEANHFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIHENOALKNI = ::CCAFCCGAFDG* (*)(void*, const ::MethodInfo*);
    struct Hook_PIHENOALKNI { static constexpr ::std::uintptr_t rva = 0x12A24B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHENOALKNI"; using Fn = Fn_PIHENOALKNI; };
    ::CCAFCCGAFDG* PIHENOALKNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_PIHENOALKNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCAFCCGAFDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_PIHENOALKNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDKCDJNJAOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDKCDJNJAOL { static constexpr ::std::uintptr_t rva = 0x12A24B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKCDJNJAOL"; using Fn = Fn_JDKCDJNJAOL; };
    ::System::Boolean JDKCDJNJAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_JDKCDJNJAOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_JDKCDJNJAOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCIOEEBKLLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OCIOEEBKLLL { static constexpr ::std::uintptr_t rva = 0x12A24B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIOEEBKLLL"; using Fn = Fn_OCIOEEBKLLL; };
    ::System::Boolean OCIOEEBKLLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_OCIOEEBKLLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_OCIOEEBKLLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHJFELDPHAJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHJFELDPHAJ { static constexpr ::std::uintptr_t rva = 0x12A24BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJFELDPHAJ"; using Fn = Fn_FHJFELDPHAJ; };
    ::System::Boolean FHJFELDPHAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_FHJFELDPHAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_FHJFELDPHAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILINNFMGMDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ILINNFMGMDN { static constexpr ::std::uintptr_t rva = 0x12A24C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILINNFMGMDN"; using Fn = Fn_ILINNFMGMDN; };
    ::System::Boolean ILINNFMGMDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_ILINNFMGMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_ILINNFMGMDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHPDHGJDNNL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHPDHGJDNNL { static constexpr ::std::uintptr_t rva = 0x12A1FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHPDHGJDNNL"; using Fn = Fn_IHPDHGJDNNL; };
    ::System::Boolean IHPDHGJDNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_IHPDHGJDNNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_IHPDHGJDNNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFAOKMDILB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MIFAOKMDILB { static constexpr ::std::uintptr_t rva = 0x12A24D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFAOKMDILB"; using Fn = Fn_MIFAOKMDILB; };
    ::System::Int32 MIFAOKMDILB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_MIFAOKMDILB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_MIFAOKMDILB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOOHMBKENCH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FOOHMBKENCH { static constexpr ::std::uintptr_t rva = 0x12A24D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOOHMBKENCH"; using Fn = Fn_FOOHMBKENCH; };
    ::System::Int32 FOOHMBKENCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_FOOHMBKENCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_FOOHMBKENCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBKHJKEAMNG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBKHJKEAMNG { static constexpr ::std::uintptr_t rva = 0x12A24DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBKHJKEAMNG"; using Fn = Fn_MBKHJKEAMNG; };
    ::System::Int32 MBKHJKEAMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_MBKHJKEAMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_MBKHJKEAMNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAKFNFNHBMC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IAKFNFNHBMC { static constexpr ::std::uintptr_t rva = 0x12A24DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAKFNFNHBMC"; using Fn = Fn_IAKFNFNHBMC; };
    ::System::Single IAKFNFNHBMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_IAKFNFNHBMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_IAKFNFNHBMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APNCIAELBMM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_APNCIAELBMM { static constexpr ::std::uintptr_t rva = 0x12A24E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNCIAELBMM"; using Fn = Fn_APNCIAELBMM; };
    ::System::Single APNCIAELBMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_APNCIAELBMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_APNCIAELBMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDJGMILLLMH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EDJGMILLLMH { static constexpr ::std::uintptr_t rva = 0x12A24F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJGMILLLMH"; using Fn = Fn_EDJGMILLLMH; };
    ::System::Int32 EDJGMILLLMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_EDJGMILLLMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_EDJGMILLLMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOKLLBPGFJM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IOKLLBPGFJM { static constexpr ::std::uintptr_t rva = 0x12A24F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKLLBPGFJM"; using Fn = Fn_IOKLLBPGFJM; };
    ::System::String* IOKLLBPGFJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_IOKLLBPGFJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_IOKLLBPGFJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFGACMDHLJF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GFGACMDHLJF { static constexpr ::std::uintptr_t rva = 0x12A24F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFGACMDHLJF"; using Fn = Fn_GFGACMDHLJF; };
    ::System::String* GFGACMDHLJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_GFGACMDHLJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_GFGACMDHLJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEODGEHFNGP = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FEODGEHFNGP { static constexpr ::std::uintptr_t rva = 0x12A24FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEODGEHFNGP"; using Fn = Fn_FEODGEHFNGP; };
    ::UnityEngine::GameObject* FEODGEHFNGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_FEODGEHFNGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_FEODGEHFNGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPMFFJJPKEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MPMFFJJPKEB { static constexpr ::std::uintptr_t rva = 0x12A24FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPMFFJJPKEB"; using Fn = Fn_MPMFFJJPKEB; };
    ::System::Boolean MPMFFJJPKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_MPMFFJJPKEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_MPMFFJJPKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEBLNBBOAMG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DEBLNBBOAMG { static constexpr ::std::uintptr_t rva = 0x12A25030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBLNBBOAMG"; using Fn = Fn_DEBLNBBOAMG; };
    ::System::Void DEBLNBBOAMG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_DEBLNBBOAMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_DEBLNBBOAMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoSetRootActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoSetRootActive { static constexpr ::std::uintptr_t rva = 0x12A25040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoSetRootActive"; using Fn = Fn_get_AutoSetRootActive; };
    ::System::Boolean get_AutoSetRootActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_GET_AUTOSETROOTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_GET_AUTOSETROOTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoSetRootActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoSetRootActive { static constexpr ::std::uintptr_t rva = 0x12A25050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoSetRootActive"; using Fn = Fn_set_AutoSetRootActive; };
    ::System::Void set_AutoSetRootActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_SET_AUTOSETROOTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_SET_AUTOSETROOTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNJNDKBKGKG = ::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*);
    struct Hook_NNJNDKBKGKG { static constexpr ::std::uintptr_t rva = 0x12A25060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NNJNDKBKGKG"; using Fn = Fn_NNJNDKBKGKG; };
    ::RPG::Client::IAssetOperation* NNJNDKBKGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_NNJNDKBKGKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_NNJNDKBKGKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IAssetOperation* CallVirtual_NNJNDKBKGKG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IAssetOperation*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NGLLBIJBEAJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NGLLBIJBEAJ { static constexpr ::std::uintptr_t rva = 0x12A25070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLLBIJBEAJ"; using Fn = Fn_NGLLBIJBEAJ; };
    ::System::Boolean NGLLBIJBEAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_NGLLBIJBEAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_NGLLBIJBEAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEPFHEHNMBO = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_KEPFHEHNMBO { static constexpr ::std::uintptr_t rva = 0x12A25080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPFHEHNMBO"; using Fn = Fn_KEPFHEHNMBO; };
    ::UnityEngine::Vector3 KEPFHEHNMBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_KEPFHEHNMBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_KEPFHEHNMBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNNBNBLNJMP = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MNNBNBLNJMP { static constexpr ::std::uintptr_t rva = 0x12A250A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNNBNBLNJMP"; using Fn = Fn_MNNBNBLNJMP; };
    ::UnityEngine::Vector3 MNNBNBLNJMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_MNNBNBLNJMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_MNNBNBLNJMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPAHHCKGKDC = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CPAHHCKGKDC { static constexpr ::std::uintptr_t rva = 0x12A250C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPAHHCKGKDC"; using Fn = Fn_CPAHHCKGKDC; };
    ::UnityEngine::Quaternion CPAHHCKGKDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_CPAHHCKGKDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_CPAHHCKGKDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICCFGLIOMNK = ::RPG::Client::PoolGameObjectInstantiateStrategy (*)(void*, const ::MethodInfo*);
    struct Hook_ICCFGLIOMNK { static constexpr ::std::uintptr_t rva = 0x12A250D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCFGLIOMNK"; using Fn = Fn_ICCFGLIOMNK; };
    ::RPG::Client::PoolGameObjectInstantiateStrategy ICCFGLIOMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_ICCFGLIOMNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PoolGameObjectInstantiateStrategy (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_ICCFGLIOMNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHBJOMHPOGA = ::RPG::Client::GameObjectPoolInUseState (*)(void*, const ::MethodInfo*);
    struct Hook_BHBJOMHPOGA { static constexpr ::std::uintptr_t rva = 0x12A250E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBJOMHPOGA"; using Fn = Fn_BHBJOMHPOGA; };
    ::RPG::Client::GameObjectPoolInUseState BHBJOMHPOGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_BHBJOMHPOGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameObjectPoolInUseState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_BHBJOMHPOGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOCGBKOBADI = ::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_DOCGBKOBADI { static constexpr ::std::uintptr_t rva = 0x12A250F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCGBKOBADI"; using Fn = Fn_DOCGBKOBADI; };
    ::AIBOPLOBAFN* DOCGBKOBADI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_DOCGBKOBADI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_DOCGBKOBADI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMDAONOGNFM = ::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_JMDAONOGNFM { static constexpr ::std::uintptr_t rva = 0x12A25100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMDAONOGNFM"; using Fn = Fn_JMDAONOGNFM; };
    ::AIBOPLOBAFN* JMDAONOGNFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_JMDAONOGNFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_JMDAONOGNFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEACEPDABHJ = ::System::Void (*)(void*, ::AIBOPLOBAFN**, ::AIBOPLOBAFN**, const ::MethodInfo*);
    struct Hook_KEACEPDABHJ { static constexpr ::std::uintptr_t rva = 0x12A25110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEACEPDABHJ"; using Fn = Fn_KEACEPDABHJ; };
    ::System::Void KEACEPDABHJ(::AIBOPLOBAFN** a1, ::AIBOPLOBAFN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_KEACEPDABHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIBOPLOBAFN**, ::AIBOPLOBAFN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_KEACEPDABHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLONFLOAKFM = ::System::Void (*)(void*, ::AIBOPLOBAFN**, ::AIBOPLOBAFN**, const ::MethodInfo*);
    struct Hook_LLONFLOAKFM { static constexpr ::std::uintptr_t rva = 0x12A25180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLONFLOAKFM"; using Fn = Fn_LLONFLOAKFM; };
    ::System::Void LLONFLOAKFM(::AIBOPLOBAFN** a1, ::AIBOPLOBAFN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOPLOBAFN_LLONFLOAKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIBOPLOBAFN**, ::AIBOPLOBAFN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOPLOBAFN_LLONFLOAKFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIBOPLOBAFN) == 0xF0, "AIBOPLOBAFN size mismatch");
static_assert(offsetof(AIBOPLOBAFN, DBOLIENEJBL) == 0x10, "AIBOPLOBAFN.DBOLIENEJBL offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, BAPLIPBBGEN) == 0x18, "AIBOPLOBAFN.BAPLIPBBGEN offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, ELIDNMJPMMN) == 0x20, "AIBOPLOBAFN.ELIDNMJPMMN offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, KEJGDDPIEMJ) == 0x28, "AIBOPLOBAFN.KEJGDDPIEMJ offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, GKNBCPMJHMN) == 0x30, "AIBOPLOBAFN.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, ANBHFFAKGKG) == 0x38, "AIBOPLOBAFN.ANBHFFAKGKG offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, HDBNBHDDABA) == 0x40, "AIBOPLOBAFN.HDBNBHDDABA offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, HBLMLDHMNGB) == 0x48, "AIBOPLOBAFN.HBLMLDHMNGB offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, MHAEBFAEFCG) == 0x50, "AIBOPLOBAFN.MHAEBFAEFCG offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, JNKMGGMDODJ) == 0x58, "AIBOPLOBAFN.JNKMGGMDODJ offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, LBMJJOOCCBD) == 0x60, "AIBOPLOBAFN.LBMJJOOCCBD offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, GJIOBOCEBCM) == 0x68, "AIBOPLOBAFN.GJIOBOCEBCM offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, EAIDJPLPNLM) == 0x70, "AIBOPLOBAFN.EAIDJPLPNLM offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, DJGECIMJPPP) == 0x78, "AIBOPLOBAFN.DJGECIMJPPP offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, IEGBIPMGBPA) == 0x80, "AIBOPLOBAFN.IEGBIPMGBPA offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, PKECILLNKPG) == 0x88, "AIBOPLOBAFN.PKECILLNKPG offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, PGDBJPJAJDL) == 0x90, "AIBOPLOBAFN.PGDBJPJAJDL offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, ELEGFCENBGP) == 0x98, "AIBOPLOBAFN.ELEGFCENBGP offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, EOPGKBNCGBH) == 0x9C, "AIBOPLOBAFN.EOPGKBNCGBH offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, OHDFODHBEBB) == 0x9D, "AIBOPLOBAFN.OHDFODHBEBB offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, DOFHBCBIIAN) == 0xA0, "AIBOPLOBAFN.DOFHBCBIIAN offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, ACMNODJCIIC) == 0xB0, "AIBOPLOBAFN.ACMNODJCIIC offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, NIIOMMAEHAN) == 0xB1, "AIBOPLOBAFN.NIIOMMAEHAN offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, m_AutoSetRootActive_k_u_BackingField) == 0xB2, "AIBOPLOBAFN.m_AutoSetRootActive_k_u_BackingField offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, FIIHCGCCLNL) == 0xB3, "AIBOPLOBAFN.FIIHCGCCLNL offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, MLKDGPOFIML) == 0xB4, "AIBOPLOBAFN.MLKDGPOFIML offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, JJOFIKOODCJ) == 0xC0, "AIBOPLOBAFN.JJOFIKOODCJ offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, CMGBCHMFAFF) == 0xC4, "AIBOPLOBAFN.CMGBCHMFAFF offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, IDEGDLDCMBE) == 0xC5, "AIBOPLOBAFN.IDEGDLDCMBE offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, NGEAMIJPNHG) == 0xC6, "AIBOPLOBAFN.NGEAMIJPNHG offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, MNGMEKMGJBL) == 0xC7, "AIBOPLOBAFN.MNGMEKMGJBL offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, OJHDELHCCPE) == 0xC8, "AIBOPLOBAFN.OJHDELHCCPE offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, FCFBGEAMLGN) == 0xCC, "AIBOPLOBAFN.FCFBGEAMLGN offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, ECLCLPCPDJI) == 0xD0, "AIBOPLOBAFN.ECLCLPCPDJI offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, OCHONDFPDNM) == 0xD4, "AIBOPLOBAFN.OCHONDFPDNM offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, IBBGCPOCEAL) == 0xE0, "AIBOPLOBAFN.IBBGCPOCEAL offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, KHNNFPPOMCL) == 0xE4, "AIBOPLOBAFN.KHNNFPPOMCL offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, EAKFHGMGPAD) == 0xE8, "AIBOPLOBAFN.EAKFHGMGPAD offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, FCBFHIIDCAL) == 0xE9, "AIBOPLOBAFN.FCBFHIIDCAL offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, HEPHMMCDDFM) == 0xEA, "AIBOPLOBAFN.HEPHMMCDDFM offset mismatch");
static_assert(offsetof(AIBOPLOBAFN, MPMMGOKKNGH) == 0xEB, "AIBOPLOBAFN.MPMMGOKKNGH offset mismatch");
UNITYSDK_DIAG_POP
