#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdvNavigationState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCNNPCDLELH.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ec/ECharacterNavSteerMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshLinkData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FOOIINCDBFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1732B030)
#define FOOIINCDBFA_CCTOR_OFFSET UNITYSDK_OFFSET(0x17333B40)
#define FOOIINCDBFA_JNLDDFBLBJP_OFFSET UNITYSDK_OFFSET(0x1732AE00)
#define FOOIINCDBFA_KDNGMOPMKCF_OFFSET UNITYSDK_OFFSET(0x1732B2A0)
#define FOOIINCDBFA_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x1732B570)
#define FOOIINCDBFA_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0x1732B660)
#define FOOIINCDBFA_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0x1732B6A0)
#define FOOIINCDBFA_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0x1732B6E0)
#define FOOIINCDBFA_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0x1732B730)
#define FOOIINCDBFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1732B830)
#define FOOIINCDBFA_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1732BB80)
#define FOOIINCDBFA_JLDFGMFONPA_OFFSET UNITYSDK_OFFSET(0x1732BBE0)
#define FOOIINCDBFA_BFGLJJKAGPN_OFFSET UNITYSDK_OFFSET(0x1732BC50)
#define FOOIINCDBFA_CAPAIHJNMLA_OFFSET UNITYSDK_OFFSET(0x1732BCD0)
#define FOOIINCDBFA_KKGMFKDKDKO_OFFSET UNITYSDK_OFFSET(0x1732C130)
#define FOOIINCDBFA_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0x1732C1E0)
#define FOOIINCDBFA_IODGMOOPOPJ_OFFSET UNITYSDK_OFFSET(0x1732C7F0)
#define FOOIINCDBFA_BIFCGJJGEDB_OFFSET UNITYSDK_OFFSET(0x1732C840)
#define FOOIINCDBFA_HLKLCJMENEO_OFFSET UNITYSDK_OFFSET(0x1732CAE0)
#define FOOIINCDBFA_OAFIECOMILP_OFFSET UNITYSDK_OFFSET(0x1732D170)
#define FOOIINCDBFA_DICFDLILBCG_OFFSET UNITYSDK_OFFSET(0x1732CB70)
#define FOOIINCDBFA_CALCKBALJMB_OFFSET UNITYSDK_OFFSET(0x1732CFF0)
#define FOOIINCDBFA_AEIEPGMLOJI_OFFSET UNITYSDK_OFFSET(0x1732D760)
#define FOOIINCDBFA_NEBLKJICNEJ_OFFSET UNITYSDK_OFFSET(0x1732DC60)
#define FOOIINCDBFA_PNDMPGAAJCP_OFFSET UNITYSDK_OFFSET(0x1732D690)
#define FOOIINCDBFA_IHBLODBIKNA_OFFSET UNITYSDK_OFFSET(0x1732DCF0)
#define FOOIINCDBFA_POJLLDIPGPA_OFFSET UNITYSDK_OFFSET(0x1732DAC0)
#define FOOIINCDBFA_TICK_OFFSET UNITYSDK_OFFSET(0x1732DE10)
#define FOOIINCDBFA_HNLFFKJDAFI_OFFSET UNITYSDK_OFFSET(0x1732D7E0)
#define FOOIINCDBFA_FICBCODPHPC_OFFSET UNITYSDK_OFFSET(0x1732E560)
#define FOOIINCDBFA_EGPAJNPAIOF_OFFSET UNITYSDK_OFFSET(0x1732E770)
#define FOOIINCDBFA_EAOLHMHEECD_OFFSET UNITYSDK_OFFSET(0x1732D420)
#define FOOIINCDBFA_LOAKMGMKODB_OFFSET UNITYSDK_OFFSET(0x1732E830)
#define FOOIINCDBFA_FPPCGLIKGIK_OFFSET UNITYSDK_OFFSET(0x1732E9E0)
#define FOOIINCDBFA_GFDJGDBLLFK_OFFSET UNITYSDK_OFFSET(0x1732EC10)
#define FOOIINCDBFA_PHOHIMEGBJP_OFFSET UNITYSDK_OFFSET(0x1732EC80)
#define FOOIINCDBFA_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0x1732ED30)
#define FOOIINCDBFA_DBKFGPFNNOM_OFFSET UNITYSDK_OFFSET(0x1732F5C0)
#define FOOIINCDBFA_EBFNNKFKPNE_OFFSET UNITYSDK_OFFSET(0x1732F620)
#define FOOIINCDBFA_ACOKAOMOHFL_OFFSET UNITYSDK_OFFSET(0x1732F680)
#define FOOIINCDBFA_BLAFKLCNPOM_OFFSET UNITYSDK_OFFSET(0x1732F6D0)
#define FOOIINCDBFA_KNLGHPPCOHA_OFFSET UNITYSDK_OFFSET(0x1732F720)
#define FOOIINCDBFA_EEMIHKLOEHJ_OFFSET UNITYSDK_OFFSET(0x1732F770)
#define FOOIINCDBFA_CEEMNCMFPDF_OFFSET UNITYSDK_OFFSET(0x1732D340)
#define FOOIINCDBFA_JNGOPLPJMNK_OFFSET UNITYSDK_OFFSET(0x1732F7C0)
#define FOOIINCDBFA_FNKHHCMNBGC_OFFSET UNITYSDK_OFFSET(0x1732F870)
#define FOOIINCDBFA_ELNNHGPEEON_OFFSET UNITYSDK_OFFSET(0x17330330)
#define FOOIINCDBFA_EPJGILHCKNK_OFFSET UNITYSDK_OFFSET(0x173303C0)
#define FOOIINCDBFA_ODPIDILBBAG_OFFSET UNITYSDK_OFFSET(0x1730BED0)
#define FOOIINCDBFA_FOFCBBGFHFB_OFFSET UNITYSDK_OFFSET(0x17330450)
#define FOOIINCDBFA_AFLEJEPHNKO_OFFSET UNITYSDK_OFFSET(0x173304B0)
#define FOOIINCDBFA_MAIKHENILFF_OFFSET UNITYSDK_OFFSET(0x173305F0)
#define FOOIINCDBFA_FIHJKAEKOBG_OFFSET UNITYSDK_OFFSET(0x17330880)
#define FOOIINCDBFA_LDJBJIIINAF_OFFSET UNITYSDK_OFFSET(0x17330A50)
#define FOOIINCDBFA_LDJBJIIINAF_OFFSET_2 UNITYSDK_OFFSET(0x17330B90)
#define FOOIINCDBFA_LDJBJIIINAF_OFFSET_3 UNITYSDK_OFFSET(0x17330D00)
#define FOOIINCDBFA_LDJBJIIINAF_OFFSET_4 UNITYSDK_OFFSET(0x17330E90)
#define FOOIINCDBFA_LDJBJIIINAF_OFFSET_5 UNITYSDK_OFFSET(0x17331020)
#define FOOIINCDBFA_BEMMGPNCDAC_OFFSET UNITYSDK_OFFSET(0x173311D0)
#define FOOIINCDBFA_IMOIECOGHHO_OFFSET UNITYSDK_OFFSET(0x173312C0)
#define FOOIINCDBFA_IMOIECOGHHO_OFFSET_2 UNITYSDK_OFFSET(0x17331340)
#define FOOIINCDBFA_PHDJOPANEKC_OFFSET UNITYSDK_OFFSET(0x17331550)
#define FOOIINCDBFA_HAOBCCBLFNI_OFFSET UNITYSDK_OFFSET(0x1732C230)
#define FOOIINCDBFA_EMBFILCNBJC_OFFSET UNITYSDK_OFFSET(0x17331A60)
#define FOOIINCDBFA_EEOEPBFLKMB_OFFSET UNITYSDK_OFFSET(0x17331B30)
#define FOOIINCDBFA_EBHNMOADBGO_OFFSET UNITYSDK_OFFSET(0x17331820)
#define FOOIINCDBFA_AGEGDDMKLPM_OFFSET UNITYSDK_OFFSET(0x17330030)
#define FOOIINCDBFA_HDKIOJPIGEF_OFFSET UNITYSDK_OFFSET(0x17331BE0)
#define FOOIINCDBFA_ELJJLHPHFJH_OFFSET UNITYSDK_OFFSET(0x1732FB20)
#define FOOIINCDBFA_GOEKNCONAFG_OFFSET UNITYSDK_OFFSET(0x17332210)
#define FOOIINCDBFA_PEOIJOPMKDN_OFFSET UNITYSDK_OFFSET(0x173326D0)
#define FOOIINCDBFA_NHOKFGJPOJF_OFFSET UNITYSDK_OFFSET(0x17331ED0)
#define FOOIINCDBFA_HMDOIHNKCPM_OFFSET UNITYSDK_OFFSET(0x1732E6B0)
#define FOOIINCDBFA_KKIDEHPBIAM_OFFSET UNITYSDK_OFFSET(0x173302E0)
#define FOOIINCDBFA_MAINHMKKGJH_OFFSET UNITYSDK_OFFSET(0x17331880)
#define FOOIINCDBFA_LOCDIJEMENI_OFFSET UNITYSDK_OFFSET(0x17330200)
#define FOOIINCDBFA_CBDIHGOLHHG_OFFSET UNITYSDK_OFFSET(0x17332A20)
#define FOOIINCDBFA_MFPOIPGDLKP_OFFSET UNITYSDK_OFFSET(0x17332AB0)
#define FOOIINCDBFA_JNJEJKGFBAP_OFFSET UNITYSDK_OFFSET(0x17332CD0)
#define FOOIINCDBFA_AJCOILBJNHP_OFFSET UNITYSDK_OFFSET(0x17332E90)
#define FOOIINCDBFA_LFPGABPIDFI_OFFSET UNITYSDK_OFFSET(0x17332F10)
#define FOOIINCDBFA_KBFDFJKFMJL_OFFSET UNITYSDK_OFFSET(0x173333F0)
#define FOOIINCDBFA_APFHEIFCAFI_OFFSET UNITYSDK_OFFSET(0x17333070)
#define FOOIINCDBFA_DDNPFHOOGFI_OFFSET UNITYSDK_OFFSET(0x173335A0)
#define FOOIINCDBFA_OONNCFNIGKE_OFFSET UNITYSDK_OFFSET(0x17333700)
#define FOOIINCDBFA_MNJLINGMGJC_OFFSET UNITYSDK_OFFSET(0x1732BB30)
#define FOOIINCDBFA_MOLCBHFBPPE_OFFSET UNITYSDK_OFFSET(0x17332950)
#define FOOIINCDBFA_GFIOBEHBCHP_OFFSET UNITYSDK_OFFSET(0x1732DF10)
#define FOOIINCDBFA_MHCGPOJENFA_OFFSET UNITYSDK_OFFSET(0x1732E170)
#define FOOIINCDBFA_KHNPMIOGCIL_OFFSET UNITYSDK_OFFSET(0x1732B7C0)
#define FOOIINCDBFA_INJIHPAAMHC_OFFSET UNITYSDK_OFFSET(0x173338C0)
#define FOOIINCDBFA_OOKDABLIIBB_OFFSET UNITYSDK_OFFSET(0x17333910)
#define FOOIINCDBFA_JFJMCCNDFKP_OFFSET UNITYSDK_OFFSET(0x17333920)
#define FOOIINCDBFA_JCBOPDOAOPJ_OFFSET UNITYSDK_OFFSET(0x1732F300)
#define FOOIINCDBFA_ACFPBEJFBII_OFFSET UNITYSDK_OFFSET(0x1732F360)
#define FOOIINCDBFA_KGLEODDHHMM_OFFSET UNITYSDK_OFFSET(0x17333930)

namespace offsets {
struct FOOIINCDBFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59482u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPANINAEOFD = 0x18u;
    static constexpr ::std::size_t kField_OFNGHACAOAD = 0x20u;
    static constexpr ::std::size_t kField_HNHCPOJKNCC = 0x28u;
    static constexpr ::std::size_t kField_LMCMCFHLJEJ = 0x30u;
    static constexpr ::std::size_t kField_OHBPFHNHEBB = 0x38u;
    static constexpr ::std::size_t kField_KGJKGLMOANO = 0x40u;
    static constexpr ::std::size_t kField_IPJLCGNLILH = 0x48u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x50u;
    static constexpr ::std::size_t kField_BFGMODICHLM = 0x58u;
    static constexpr ::std::size_t kField_JBJPANPDJMF = 0x60u;
    static constexpr ::std::size_t kField_FBNNEBOGJPO = 0x68u;
    static constexpr ::std::size_t kField_FBCJIDGPCIL = 0x70u;
    static constexpr ::std::size_t kField_FFKAGEFOIIP = 0x78u;
    static constexpr ::std::size_t kField_FMKEEOMABEM = 0x80u;
    static constexpr ::std::size_t kField_MOLBEAACNKF = 0x84u;
    static constexpr ::std::size_t kField_NKCJFCIMKGF = 0x85u;
    static constexpr ::std::size_t kField_PHKBEKACIJN = 0x86u;
    static constexpr ::std::size_t kField_MPBNCDPBPOF = 0x87u;
    static constexpr ::std::size_t kField_CCNJHMNCEMG = 0x88u;
    static constexpr ::std::size_t kField_AAADIJCNIIP = 0x8Cu;
    static constexpr ::std::size_t kField_EJLANOFJIHB = 0x90u;
    static constexpr ::std::size_t kField_AJHKAJHLJGA = 0x9Cu;
    static constexpr ::std::size_t kField_HIHLFJHKMIK = 0xA8u;
    static constexpr ::std::size_t kField_ODBOHHKMIDP = 0xACu;
    static constexpr ::std::size_t kField_GFCOBGIDJKI = 0xB0u;
    static constexpr ::std::size_t kField_FPIHDGPCHPK = 0xC0u;
    static constexpr ::std::size_t kField_KKGBJILEFGH = 0xC4u;
    static constexpr ::std::size_t kField_NFJJMHEGHGO = 0xC5u;
    static constexpr ::std::size_t kField_PHHDBCGAOBO = 0xC6u;
    static constexpr ::std::size_t kField_MBPJDDKBDLP = 0xC7u;
    static constexpr ::std::size_t kField_ECEHEPMBAMA = 0xC8u;
    static constexpr ::std::size_t kField_EOHMFNMADEJ = 0xCCu;
    static constexpr ::std::size_t kField_PHKFGKFFKGJ = 0xD0u;
    static constexpr ::std::size_t kField_JLBJLGNBANG = 0xE4u;
    static constexpr ::std::size_t kField_GNHNBBJNNNN = 0xE8u;
    static constexpr ::std::size_t kField_DFPEINKOAHA = 0xF4u;
    static constexpr ::std::size_t kField_CJJBNKNPKCN = 0xF8u;
    static constexpr ::std::uint32_t kStatic_HGJOJMFDHEF = 0x36C30u;
    static constexpr ::std::uint32_t kStatic_FJLJNDHGFCD = 0xCDF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1732B030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17333B40u;
    static constexpr ::std::uintptr_t kRva_JNLDDFBLBJP = 0x1732AE00u;
    static constexpr ::std::uintptr_t kRva_KDNGMOPMKCF = 0x1732B2A0u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x1732B570u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0x1732B660u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0x1732B6A0u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0x1732B6E0u;
    static constexpr int kSlot_OnModelArtLoaded = 12;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0x1732B730u;
    static constexpr int kSlot_OnModelArtUnloaded = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1732B830u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x1732BB80u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_JLDFGMFONPA = 0x1732BBE0u;
    static constexpr ::std::uintptr_t kRva_BFGLJJKAGPN = 0x1732BC50u;
    static constexpr ::std::uintptr_t kRva_CAPAIHJNMLA = 0x1732BCD0u;
    static constexpr ::std::uintptr_t kRva_KKGMFKDKDKO = 0x1732C130u;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0x1732C1E0u;
    static constexpr ::std::uintptr_t kRva_IODGMOOPOPJ = 0x1732C7F0u;
    static constexpr ::std::uintptr_t kRva_BIFCGJJGEDB = 0x1732C840u;
    static constexpr ::std::uintptr_t kRva_HLKLCJMENEO = 0x1732CAE0u;
    static constexpr ::std::uintptr_t kRva_OAFIECOMILP = 0x1732D170u;
    static constexpr ::std::uintptr_t kRva_DICFDLILBCG = 0x1732CB70u;
    static constexpr ::std::uintptr_t kRva_CALCKBALJMB = 0x1732CFF0u;
    static constexpr ::std::uintptr_t kRva_AEIEPGMLOJI = 0x1732D760u;
    static constexpr ::std::uintptr_t kRva_NEBLKJICNEJ = 0x1732DC60u;
    static constexpr ::std::uintptr_t kRva_PNDMPGAAJCP = 0x1732D690u;
    static constexpr ::std::uintptr_t kRva_IHBLODBIKNA = 0x1732DCF0u;
    static constexpr ::std::uintptr_t kRva_POJLLDIPGPA = 0x1732DAC0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1732DE10u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_HNLFFKJDAFI = 0x1732D7E0u;
    static constexpr ::std::uintptr_t kRva_FICBCODPHPC = 0x1732E560u;
    static constexpr ::std::uintptr_t kRva_EGPAJNPAIOF = 0x1732E770u;
    static constexpr ::std::uintptr_t kRva_EAOLHMHEECD = 0x1732D420u;
    static constexpr ::std::uintptr_t kRva_LOAKMGMKODB = 0x1732E830u;
    static constexpr ::std::uintptr_t kRva_FPPCGLIKGIK = 0x1732E9E0u;
    static constexpr ::std::uintptr_t kRva_GFDJGDBLLFK = 0x1732EC10u;
    static constexpr ::std::uintptr_t kRva_PHOHIMEGBJP = 0x1732EC80u;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0x1732ED30u;
    static constexpr ::std::uintptr_t kRva_DBKFGPFNNOM = 0x1732F5C0u;
    static constexpr ::std::uintptr_t kRva_EBFNNKFKPNE = 0x1732F620u;
    static constexpr ::std::uintptr_t kRva_ACOKAOMOHFL = 0x1732F680u;
    static constexpr ::std::uintptr_t kRva_BLAFKLCNPOM = 0x1732F6D0u;
    static constexpr ::std::uintptr_t kRva_KNLGHPPCOHA = 0x1732F720u;
    static constexpr ::std::uintptr_t kRva_EEMIHKLOEHJ = 0x1732F770u;
    static constexpr ::std::uintptr_t kRva_CEEMNCMFPDF = 0x1732D340u;
    static constexpr ::std::uintptr_t kRva_JNGOPLPJMNK = 0x1732F7C0u;
    static constexpr ::std::uintptr_t kRva_FNKHHCMNBGC = 0x1732F870u;
    static constexpr ::std::uintptr_t kRva_ELNNHGPEEON = 0x17330330u;
    static constexpr ::std::uintptr_t kRva_EPJGILHCKNK = 0x173303C0u;
    static constexpr ::std::uintptr_t kRva_ODPIDILBBAG = 0x1730BED0u;
    static constexpr ::std::uintptr_t kRva_FOFCBBGFHFB = 0x17330450u;
    static constexpr ::std::uintptr_t kRva_AFLEJEPHNKO = 0x173304B0u;
    static constexpr ::std::uintptr_t kRva_MAIKHENILFF = 0x173305F0u;
    static constexpr ::std::uintptr_t kRva_FIHJKAEKOBG = 0x17330880u;
    static constexpr ::std::uintptr_t kRva_LDJBJIIINAF = 0x17330A50u;
    static constexpr ::std::uintptr_t kRva_LDJBJIIINAF_2 = 0x17330B90u;
    static constexpr ::std::uintptr_t kRva_LDJBJIIINAF_3 = 0x17330D00u;
    static constexpr ::std::uintptr_t kRva_LDJBJIIINAF_4 = 0x17330E90u;
    static constexpr ::std::uintptr_t kRva_LDJBJIIINAF_5 = 0x17331020u;
    static constexpr ::std::uintptr_t kRva_BEMMGPNCDAC = 0x173311D0u;
    static constexpr ::std::uintptr_t kRva_IMOIECOGHHO = 0x173312C0u;
    static constexpr ::std::uintptr_t kRva_IMOIECOGHHO_2 = 0x17331340u;
    static constexpr ::std::uintptr_t kRva_PHDJOPANEKC = 0x17331550u;
    static constexpr ::std::uintptr_t kRva_HAOBCCBLFNI = 0x1732C230u;
    static constexpr ::std::uintptr_t kRva_EMBFILCNBJC = 0x17331A60u;
    static constexpr ::std::uintptr_t kRva_EEOEPBFLKMB = 0x17331B30u;
    static constexpr ::std::uintptr_t kRva_EBHNMOADBGO = 0x17331820u;
    static constexpr ::std::uintptr_t kRva_AGEGDDMKLPM = 0x17330030u;
    static constexpr ::std::uintptr_t kRva_HDKIOJPIGEF = 0x17331BE0u;
    static constexpr ::std::uintptr_t kRva_ELJJLHPHFJH = 0x1732FB20u;
    static constexpr ::std::uintptr_t kRva_GOEKNCONAFG = 0x17332210u;
    static constexpr ::std::uintptr_t kRva_PEOIJOPMKDN = 0x173326D0u;
    static constexpr ::std::uintptr_t kRva_NHOKFGJPOJF = 0x17331ED0u;
    static constexpr ::std::uintptr_t kRva_HMDOIHNKCPM = 0x1732E6B0u;
    static constexpr ::std::uintptr_t kRva_KKIDEHPBIAM = 0x173302E0u;
    static constexpr ::std::uintptr_t kRva_MAINHMKKGJH = 0x17331880u;
    static constexpr ::std::uintptr_t kRva_LOCDIJEMENI = 0x17330200u;
    static constexpr ::std::uintptr_t kRva_CBDIHGOLHHG = 0x17332A20u;
    static constexpr ::std::uintptr_t kRva_MFPOIPGDLKP = 0x17332AB0u;
    static constexpr ::std::uintptr_t kRva_JNJEJKGFBAP = 0x17332CD0u;
    static constexpr ::std::uintptr_t kRva_AJCOILBJNHP = 0x17332E90u;
    static constexpr ::std::uintptr_t kRva_LFPGABPIDFI = 0x17332F10u;
    static constexpr ::std::uintptr_t kRva_KBFDFJKFMJL = 0x173333F0u;
    static constexpr ::std::uintptr_t kRva_APFHEIFCAFI = 0x17333070u;
    static constexpr ::std::uintptr_t kRva_DDNPFHOOGFI = 0x173335A0u;
    static constexpr ::std::uintptr_t kRva_OONNCFNIGKE = 0x17333700u;
    static constexpr ::std::uintptr_t kRva_MNJLINGMGJC = 0x1732BB30u;
    static constexpr ::std::uintptr_t kRva_MOLCBHFBPPE = 0x17332950u;
    static constexpr ::std::uintptr_t kRva_GFIOBEHBCHP = 0x1732DF10u;
    static constexpr ::std::uintptr_t kRva_MHCGPOJENFA = 0x1732E170u;
    static constexpr ::std::uintptr_t kRva_KHNPMIOGCIL = 0x1732B7C0u;
    static constexpr ::std::uintptr_t kRva_INJIHPAAMHC = 0x173338C0u;
    static constexpr ::std::uintptr_t kRva_OOKDABLIIBB = 0x17333910u;
    static constexpr ::std::uintptr_t kRva_JFJMCCNDFKP = 0x17333920u;
    static constexpr ::std::uintptr_t kRva_JCBOPDOAOPJ = 0x1732F300u;
    static constexpr ::std::uintptr_t kRva_ACFPBEJFBII = 0x1732F360u;
    static constexpr ::std::uintptr_t kRva_KGLEODDHHMM = 0x17333930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOOIINCDBFA_TypeDefinitionIndex = 59482u;
#pragma pack(push, 1)
class FOOIINCDBFA : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c_u_DisplayClass76_0 = ::FOOIINCDBFA__u_u_c_u_DisplayClass76_0;
    ::FBONABFGKEF* PPANINAEOFD; // 0x18
    ::NLMEGJGJBNN* OFNGHACAOAD; // 0x20
    ::NJFHGODIBPN* HNHCPOJKNCC; // 0x28
    ::RPG::GameCore::TransformComponent* LMCMCFHLJEJ; // 0x30
    ::DGMBJNAPLOE* OHBPFHNHEBB; // 0x38
    ::UnityEngine::AI::NavMesh__OnNavMeshChanged* KGJKGLMOANO; // 0x40
    ::Il2CppList<::UnityEngine::Vector3>* IPJLCGNLILH; // 0x48
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x50
    ::PEDAPLLONJD* BFGMODICHLM; // 0x58
    ::Il2CppObject* JBJPANPDJMF; // 0x60
    ::Il2CppDictionary<::UnityEngine::AsyncOperation*, ::UnityEngine::AI::NavMeshPath*>* FBNNEBOGJPO; // 0x68
    ::NLMEGJGJBNN* FBCJIDGPCIL; // 0x70
    ::UnityEngine::AsyncOperation* FFKAGEFOIIP; // 0x78
    ::System::Single FMKEEOMABEM; // 0x80
    ::System::Boolean MOLBEAACNKF; // 0x84
    ::System::Boolean NKCJFCIMKGF; // 0x85
    ::System::Boolean PHKBEKACIJN; // 0x86
    ::System::Boolean MPBNCDPBPOF; // 0x87
    ::RPG::GameCore::ECharacterNavSteerMode CCNJHMNCEMG; // 0x88
    ::System::Single AAADIJCNIIP; // 0x8C
    ::UnityEngine::Vector3 EJLANOFJIHB; // 0x90
    ::UnityEngine::Vector3 AJHKAJHLJGA; // 0x9C
    ::RPG::GameCore::CharacterMotionFlag HIHLFJHKMIK; // 0xA8
    ::RPG::GameCore::CharacterMotionFlag ODBOHHKMIDP; // 0xAC
    ::UnityEngine::Quaternion GFCOBGIDJKI; // 0xB0
    ::RPG::GameCore::AdvNavigationState FPIHDGPCHPK; // 0xC0
    ::System::Boolean KKGBJILEFGH; // 0xC4
    ::System::Boolean NFJJMHEGHGO; // 0xC5
    ::System::Boolean PHHDBCGAOBO; // 0xC6
    ::System::Boolean MBPJDDKBDLP; // 0xC7
    ::System::Single ECEHEPMBAMA; // 0xC8
    ::System::Int32 EOHMFNMADEJ; // 0xCC
    ::GCNNPCDLELH PHKFGKFFKGJ; // 0xD0
    ::System::Single JLBJLGNBANG; // 0xE4
    ::UnityEngine::Vector3 GNHNBBJNNNN; // 0xE8
    ::System::Single DFPEINKOAHA; // 0xF4
    ::System::Int32 CJJBNKNPKCN; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::FOOIINCDBFA*>** StaticGet_HGJOJMFDHEF() noexcept {
        return reinterpret_cast<::Il2CppList<::FOOIINCDBFA*>**>(::Il2CppClass::GetStaticFieldFromIndex(FOOIINCDBFA_TypeDefinitionIndex, 0x36C30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FJLJNDHGFCD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FOOIINCDBFA_TypeDefinitionIndex, 0xCDF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1732B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17333B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JNLDDFBLBJP = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*);
    struct Hook_JNLDDFBLBJP { static constexpr ::std::uintptr_t rva = 0x1732AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNLDDFBLBJP"; using Fn = Fn_JNLDDFBLBJP; };
    static ::System::Void JNLDDFBLBJP(::Il2CppArray<::RPG::GameCore::EntityType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_JNLDDFBLBJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_JNLDDFBLBJP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDNGMOPMKCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDNGMOPMKCF { static constexpr ::std::uintptr_t rva = 0x1732B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDNGMOPMKCF"; using Fn = Fn_KDNGMOPMKCF; };
    ::System::Void KDNGMOPMKCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_KDNGMOPMKCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_KDNGMOPMKCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::AdventureCharacterController*, ::NJFHGODIBPN*, ::FBONABFGKEF*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x1732B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::TransformComponent* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::NJFHGODIBPN* a3, ::FBONABFGKEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::AdventureCharacterController*, ::NJFHGODIBPN*, ::FBONABFGKEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0x1732B660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0x1732B6A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0x1732B6E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0x1732B730u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1732B830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x1732BB80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JLDFGMFONPA = ::RPG::GameCore::ECharacterNavSteerMode (*)(void*, const ::MethodInfo*);
    struct Hook_JLDFGMFONPA { static constexpr ::std::uintptr_t rva = 0x1732BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDFGMFONPA"; using Fn = Fn_JLDFGMFONPA; };
    ::RPG::GameCore::ECharacterNavSteerMode JLDFGMFONPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_JLDFGMFONPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ECharacterNavSteerMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_JLDFGMFONPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFGLJJKAGPN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BFGLJJKAGPN { static constexpr ::std::uintptr_t rva = 0x1732BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFGLJJKAGPN"; using Fn = Fn_BFGLJJKAGPN; };
    ::System::Single BFGLJJKAGPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_BFGLJJKAGPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_BFGLJJKAGPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAPAIHJNMLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CAPAIHJNMLA { static constexpr ::std::uintptr_t rva = 0x1732BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAPAIHJNMLA"; using Fn = Fn_CAPAIHJNMLA; };
    ::System::Boolean CAPAIHJNMLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_CAPAIHJNMLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_CAPAIHJNMLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKGMFKDKDKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKGMFKDKDKO { static constexpr ::std::uintptr_t rva = 0x1732C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGMFKDKDKO"; using Fn = Fn_KKGMFKDKDKO; };
    ::System::Boolean KKGMFKDKDKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_KKGMFKDKDKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_KKGMFKDKDKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0x1732C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IODGMOOPOPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IODGMOOPOPJ { static constexpr ::std::uintptr_t rva = 0x1732C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODGMOOPOPJ"; using Fn = Fn_IODGMOOPOPJ; };
    ::System::Void IODGMOOPOPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_IODGMOOPOPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_IODGMOOPOPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIFCGJJGEDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIFCGJJGEDB { static constexpr ::std::uintptr_t rva = 0x1732C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIFCGJJGEDB"; using Fn = Fn_BIFCGJJGEDB; };
    ::System::Void BIFCGJJGEDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_BIFCGJJGEDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_BIFCGJJGEDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLKLCJMENEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HLKLCJMENEO { static constexpr ::std::uintptr_t rva = 0x1732CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKLCJMENEO"; using Fn = Fn_HLKLCJMENEO; };
    ::System::Boolean HLKLCJMENEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_HLKLCJMENEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_HLKLCJMENEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAFIECOMILP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAFIECOMILP { static constexpr ::std::uintptr_t rva = 0x1732D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFIECOMILP"; using Fn = Fn_OAFIECOMILP; };
    ::System::Void OAFIECOMILP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_OAFIECOMILP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_OAFIECOMILP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DICFDLILBCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DICFDLILBCG { static constexpr ::std::uintptr_t rva = 0x1732CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DICFDLILBCG"; using Fn = Fn_DICFDLILBCG; };
    ::System::Void DICFDLILBCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_DICFDLILBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_DICFDLILBCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CALCKBALJMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CALCKBALJMB { static constexpr ::std::uintptr_t rva = 0x1732CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALCKBALJMB"; using Fn = Fn_CALCKBALJMB; };
    ::System::Void CALCKBALJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_CALCKBALJMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_CALCKBALJMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEIEPGMLOJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEIEPGMLOJI { static constexpr ::std::uintptr_t rva = 0x1732D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIEPGMLOJI"; using Fn = Fn_AEIEPGMLOJI; };
    ::System::Void AEIEPGMLOJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_AEIEPGMLOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_AEIEPGMLOJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEBLKJICNEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEBLKJICNEJ { static constexpr ::std::uintptr_t rva = 0x1732DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEBLKJICNEJ"; using Fn = Fn_NEBLKJICNEJ; };
    ::System::Void NEBLKJICNEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_NEBLKJICNEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_NEBLKJICNEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNDMPGAAJCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNDMPGAAJCP { static constexpr ::std::uintptr_t rva = 0x1732D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNDMPGAAJCP"; using Fn = Fn_PNDMPGAAJCP; };
    ::System::Void PNDMPGAAJCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_PNDMPGAAJCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_PNDMPGAAJCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHBLODBIKNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHBLODBIKNA { static constexpr ::std::uintptr_t rva = 0x1732DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHBLODBIKNA"; using Fn = Fn_IHBLODBIKNA; };
    ::System::Void IHBLODBIKNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_IHBLODBIKNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_IHBLODBIKNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POJLLDIPGPA = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_POJLLDIPGPA { static constexpr ::std::uintptr_t rva = 0x1732DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJLLDIPGPA"; using Fn = Fn_POJLLDIPGPA; };
    ::System::Void POJLLDIPGPA(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_POJLLDIPGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_POJLLDIPGPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1732DE10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HNLFFKJDAFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNLFFKJDAFI { static constexpr ::std::uintptr_t rva = 0x1732D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLFFKJDAFI"; using Fn = Fn_HNLFFKJDAFI; };
    ::System::Void HNLFFKJDAFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_HNLFFKJDAFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_HNLFFKJDAFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FICBCODPHPC = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_FICBCODPHPC { static constexpr ::std::uintptr_t rva = 0x1732E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICBCODPHPC"; using Fn = Fn_FICBCODPHPC; };
    ::System::Void FICBCODPHPC(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_FICBCODPHPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_FICBCODPHPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGPAJNPAIOF = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_EGPAJNPAIOF { static constexpr ::std::uintptr_t rva = 0x1732E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGPAJNPAIOF"; using Fn = Fn_EGPAJNPAIOF; };
    ::System::Void EGPAJNPAIOF(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_EGPAJNPAIOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_EGPAJNPAIOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAOLHMHEECD = ::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_EAOLHMHEECD { static constexpr ::std::uintptr_t rva = 0x1732D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAOLHMHEECD"; using Fn = Fn_EAOLHMHEECD; };
    ::RPG::GameCore::CharacterMotionFlag EAOLHMHEECD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_EAOLHMHEECD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_EAOLHMHEECD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOAKMGMKODB = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LOAKMGMKODB { static constexpr ::std::uintptr_t rva = 0x1732E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOAKMGMKODB"; using Fn = Fn_LOAKMGMKODB; };
    ::RPG::MVector3 LOAKMGMKODB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LOAKMGMKODB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LOAKMGMKODB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPPCGLIKGIK = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FPPCGLIKGIK { static constexpr ::std::uintptr_t rva = 0x1732E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPCGLIKGIK"; using Fn = Fn_FPPCGLIKGIK; };
    ::RPG::MVector3 FPPCGLIKGIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_FPPCGLIKGIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_FPPCGLIKGIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFDJGDBLLFK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GFDJGDBLLFK { static constexpr ::std::uintptr_t rva = 0x1732EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDJGDBLLFK"; using Fn = Fn_GFDJGDBLLFK; };
    ::System::Single GFDJGDBLLFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_GFDJGDBLLFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_GFDJGDBLLFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHOHIMEGBJP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHOHIMEGBJP { static constexpr ::std::uintptr_t rva = 0x1732EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHOHIMEGBJP"; using Fn = Fn_PHOHIMEGBJP; };
    ::System::Boolean PHOHIMEGBJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_PHOHIMEGBJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_PHOHIMEGBJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOCPCLHLAHK = ::System::Boolean (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0x1732ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Boolean MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_MOCPCLHLAHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_MOCPCLHLAHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBKFGPFNNOM = ::System::Boolean (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*);
    struct Hook_DBKFGPFNNOM { static constexpr ::std::uintptr_t rva = 0x1732F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBKFGPFNNOM"; using Fn = Fn_DBKFGPFNNOM; };
    ::System::Boolean DBKFGPFNNOM(::PEDAPLLONJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_DBKFGPFNNOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_DBKFGPFNNOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBFNNKFKPNE = ::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, const ::MethodInfo*);
    struct Hook_EBFNNKFKPNE { static constexpr ::std::uintptr_t rva = 0x1732F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBFNNKFKPNE"; using Fn = Fn_EBFNNKFKPNE; };
    ::System::Void EBFNNKFKPNE(::RPG::GameCore::CharacterMotionFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_EBFNNKFKPNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_EBFNNKFKPNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACOKAOMOHFL = ::RPG::GameCore::CharacterAdventureSomatoType (*)(void*, const ::MethodInfo*);
    struct Hook_ACOKAOMOHFL { static constexpr ::std::uintptr_t rva = 0x1732F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOKAOMOHFL"; using Fn = Fn_ACOKAOMOHFL; };
    ::RPG::GameCore::CharacterAdventureSomatoType ACOKAOMOHFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_ACOKAOMOHFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterAdventureSomatoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_ACOKAOMOHFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLAFKLCNPOM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BLAFKLCNPOM { static constexpr ::std::uintptr_t rva = 0x1732F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLAFKLCNPOM"; using Fn = Fn_BLAFKLCNPOM; };
    ::System::Int32 BLAFKLCNPOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_BLAFKLCNPOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_BLAFKLCNPOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNLGHPPCOHA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KNLGHPPCOHA { static constexpr ::std::uintptr_t rva = 0x1732F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNLGHPPCOHA"; using Fn = Fn_KNLGHPPCOHA; };
    ::System::Single KNLGHPPCOHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_KNLGHPPCOHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_KNLGHPPCOHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEMIHKLOEHJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EEMIHKLOEHJ { static constexpr ::std::uintptr_t rva = 0x1732F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEMIHKLOEHJ"; using Fn = Fn_EEMIHKLOEHJ; };
    ::System::Single EEMIHKLOEHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_EEMIHKLOEHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_EEMIHKLOEHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEEMNCMFPDF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CEEMNCMFPDF { static constexpr ::std::uintptr_t rva = 0x1732D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEEMNCMFPDF"; using Fn = Fn_CEEMNCMFPDF; };
    ::System::Single CEEMNCMFPDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_CEEMNCMFPDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_CEEMNCMFPDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNGOPLPJMNK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JNGOPLPJMNK { static constexpr ::std::uintptr_t rva = 0x1732F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGOPLPJMNK"; using Fn = Fn_JNGOPLPJMNK; };
    ::UnityEngine::Vector3 JNGOPLPJMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_JNGOPLPJMNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_JNGOPLPJMNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNKHHCMNBGC = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FNKHHCMNBGC { static constexpr ::std::uintptr_t rva = 0x1732F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNKHHCMNBGC"; using Fn = Fn_FNKHHCMNBGC; };
    ::System::Void FNKHHCMNBGC(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_FNKHHCMNBGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_FNKHHCMNBGC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELNNHGPEEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELNNHGPEEON { static constexpr ::std::uintptr_t rva = 0x17330330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNNHGPEEON"; using Fn = Fn_ELNNHGPEEON; };
    ::System::Void ELNNHGPEEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_ELNNHGPEEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_ELNNHGPEEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPJGILHCKNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJGILHCKNK { static constexpr ::std::uintptr_t rva = 0x173303C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJGILHCKNK"; using Fn = Fn_EPJGILHCKNK; };
    ::System::Void EPJGILHCKNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_EPJGILHCKNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_EPJGILHCKNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODPIDILBBAG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ODPIDILBBAG { static constexpr ::std::uintptr_t rva = 0x1730BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPIDILBBAG"; using Fn = Fn_ODPIDILBBAG; };
    ::System::Void ODPIDILBBAG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_ODPIDILBBAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_ODPIDILBBAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOFCBBGFHFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOFCBBGFHFB { static constexpr ::std::uintptr_t rva = 0x17330450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOFCBBGFHFB"; using Fn = Fn_FOFCBBGFHFB; };
    ::System::Void FOFCBBGFHFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_FOFCBBGFHFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_FOFCBBGFHFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFLEJEPHNKO = ::System::Single (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_AFLEJEPHNKO { static constexpr ::std::uintptr_t rva = 0x173304B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFLEJEPHNKO"; using Fn = Fn_AFLEJEPHNKO; };
    ::System::Single AFLEJEPHNKO(::UnityEngine::AI::NavMeshPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_AFLEJEPHNKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_AFLEJEPHNKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAIKHENILFF = ::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::AI::NavMeshPath**, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*);
    struct Hook_MAIKHENILFF { static constexpr ::std::uintptr_t rva = 0x173305F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAIKHENILFF"; using Fn = Fn_MAIKHENILFF; };
    ::RPG::GameCore::NavigationTestResult MAIKHENILFF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::AI::NavMeshPath** a6, ::UnityEngine::AI::NavMeshHit* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_MAIKHENILFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::AI::NavMeshPath**, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_MAIKHENILFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FIHJKAEKOBG = ::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::AI::NavMeshPath*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_FIHJKAEKOBG { static constexpr ::std::uintptr_t rva = 0x17330880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIHJKAEKOBG"; using Fn = Fn_FIHJKAEKOBG; };
    ::RPG::GameCore::NavigationTestResult FIHJKAEKOBG(::UnityEngine::AI::NavMeshPath* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_FIHJKAEKOBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::AI::NavMeshPath*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_FIHJKAEKOBG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LDJBJIIINAF = ::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_LDJBJIIINAF { static constexpr ::std::uintptr_t rva = 0x17330A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJBJIIINAF"; using Fn = Fn_LDJBJIIINAF; };
    ::RPG::GameCore::NavigationTestResult LDJBJIIINAF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LDJBJIIINAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LDJBJIIINAF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LDJBJIIINAF_2 = ::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LDJBJIIINAF_2 { static constexpr ::std::uintptr_t rva = 0x17330B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJBJIIINAF"; using Fn = Fn_LDJBJIIINAF_2; };
    ::RPG::GameCore::NavigationTestResult LDJBJIIINAF_2(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LDJBJIIINAF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LDJBJIIINAF_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LDJBJIIINAF_3 = ::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_LDJBJIIINAF_3 { static constexpr ::std::uintptr_t rva = 0x17330D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJBJIIINAF"; using Fn = Fn_LDJBJIIINAF_3; };
    ::RPG::GameCore::NavigationTestResult LDJBJIIINAF_3(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Vector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LDJBJIIINAF_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LDJBJIIINAF_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LDJBJIIINAF_4 = ::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_LDJBJIIINAF_4 { static constexpr ::std::uintptr_t rva = 0x17330E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJBJIIINAF"; using Fn = Fn_LDJBJIIINAF_4; };
    ::RPG::GameCore::NavigationTestResult LDJBJIIINAF_4(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Single a3, ::System::Single a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LDJBJIIINAF_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LDJBJIIINAF_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LDJBJIIINAF_5 = ::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::Vector3>**, const ::MethodInfo*);
    struct Hook_LDJBJIIINAF_5 { static constexpr ::std::uintptr_t rva = 0x17331020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJBJIIINAF"; using Fn = Fn_LDJBJIIINAF_5; };
    ::RPG::GameCore::NavigationTestResult LDJBJIIINAF_5(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Single a3, ::System::Single a4, ::Il2CppArray<::UnityEngine::Vector3>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LDJBJIIINAF_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NavigationTestResult (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::Vector3>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LDJBJIIINAF_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BEMMGPNCDAC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_BEMMGPNCDAC { static constexpr ::std::uintptr_t rva = 0x173311D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMMGPNCDAC"; using Fn = Fn_BEMMGPNCDAC; };
    ::System::Boolean BEMMGPNCDAC(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_BEMMGPNCDAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_BEMMGPNCDAC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IMOIECOGHHO = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IMOIECOGHHO { static constexpr ::std::uintptr_t rva = 0x173312C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMOIECOGHHO"; using Fn = Fn_IMOIECOGHHO; };
    ::System::Boolean IMOIECOGHHO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_IMOIECOGHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_IMOIECOGHHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMOIECOGHHO_2 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IMOIECOGHHO_2 { static constexpr ::std::uintptr_t rva = 0x17331340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMOIECOGHHO"; using Fn = Fn_IMOIECOGHHO_2; };
    ::System::Boolean IMOIECOGHHO_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_IMOIECOGHHO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_IMOIECOGHHO_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PHDJOPANEKC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_PHDJOPANEKC { static constexpr ::std::uintptr_t rva = 0x17331550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHDJOPANEKC"; using Fn = Fn_PHDJOPANEKC; };
    ::System::Boolean PHDJOPANEKC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_PHDJOPANEKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_PHDJOPANEKC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HAOBCCBLFNI = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HAOBCCBLFNI { static constexpr ::std::uintptr_t rva = 0x1732C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOBCCBLFNI"; using Fn = Fn_HAOBCCBLFNI; };
    ::System::Void HAOBCCBLFNI(::RPG::GameCore::AdvNavigationFailReason a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_HAOBCCBLFNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_HAOBCCBLFNI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMBFILCNBJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMBFILCNBJC { static constexpr ::std::uintptr_t rva = 0x17331A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBFILCNBJC"; using Fn = Fn_EMBFILCNBJC; };
    ::System::Void EMBFILCNBJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_EMBFILCNBJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_EMBFILCNBJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEOEPBFLKMB = ::System::Void (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*);
    struct Hook_EEOEPBFLKMB { static constexpr ::std::uintptr_t rva = 0x17331B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEOEPBFLKMB"; using Fn = Fn_EEOEPBFLKMB; };
    ::System::Void EEOEPBFLKMB(::PEDAPLLONJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_EEOEPBFLKMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_EEOEPBFLKMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBHNMOADBGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBHNMOADBGO { static constexpr ::std::uintptr_t rva = 0x17331820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHNMOADBGO"; using Fn = Fn_EBHNMOADBGO; };
    ::System::Void EBHNMOADBGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_EBHNMOADBGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_EBHNMOADBGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGEGDDMKLPM = ::RPG::GameCore::NavigationTestResult (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AGEGDDMKLPM { static constexpr ::std::uintptr_t rva = 0x17330030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGEGDDMKLPM"; using Fn = Fn_AGEGDDMKLPM; };
    ::RPG::GameCore::NavigationTestResult AGEGDDMKLPM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_AGEGDDMKLPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NavigationTestResult (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_AGEGDDMKLPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDKIOJPIGEF = ::System::Void (*)(void*, ::UnityEngine::AI::NavMeshPath*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HDKIOJPIGEF { static constexpr ::std::uintptr_t rva = 0x17331BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDKIOJPIGEF"; using Fn = Fn_HDKIOJPIGEF; };
    ::System::Void HDKIOJPIGEF(::UnityEngine::AI::NavMeshPath* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_HDKIOJPIGEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::NavMeshPath*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_HDKIOJPIGEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELJJLHPHFJH = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ELJJLHPHFJH { static constexpr ::std::uintptr_t rva = 0x1732FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELJJLHPHFJH"; using Fn = Fn_ELJJLHPHFJH; };
    ::System::Void ELJJLHPHFJH(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_ELJJLHPHFJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_ELJJLHPHFJH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GOEKNCONAFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOEKNCONAFG { static constexpr ::std::uintptr_t rva = 0x17332210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOEKNCONAFG"; using Fn = Fn_GOEKNCONAFG; };
    ::System::Void GOEKNCONAFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_GOEKNCONAFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_GOEKNCONAFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEOIJOPMKDN = ::System::Int32 (*)(void*, ::NLMEGJGJBNN*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PEOIJOPMKDN { static constexpr ::std::uintptr_t rva = 0x173326D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEOIJOPMKDN"; using Fn = Fn_PEOIJOPMKDN; };
    ::System::Int32 PEOIJOPMKDN(::NLMEGJGJBNN* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_PEOIJOPMKDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NLMEGJGJBNN*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_PEOIJOPMKDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHOKFGJPOJF = ::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshLinkData, const ::MethodInfo*);
    struct Hook_NHOKFGJPOJF { static constexpr ::std::uintptr_t rva = 0x17331ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHOKFGJPOJF"; using Fn = Fn_NHOKFGJPOJF; };
    ::System::Boolean NHOKFGJPOJF(::UnityEngine::AI::NavMeshLinkData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_NHOKFGJPOJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshLinkData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_NHOKFGJPOJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMDOIHNKCPM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HMDOIHNKCPM { static constexpr ::std::uintptr_t rva = 0x1732E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMDOIHNKCPM"; using Fn = Fn_HMDOIHNKCPM; };
    ::System::Boolean HMDOIHNKCPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_HMDOIHNKCPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_HMDOIHNKCPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKIDEHPBIAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKIDEHPBIAM { static constexpr ::std::uintptr_t rva = 0x173302E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKIDEHPBIAM"; using Fn = Fn_KKIDEHPBIAM; };
    ::System::Void KKIDEHPBIAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_KKIDEHPBIAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_KKIDEHPBIAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAINHMKKGJH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MAINHMKKGJH { static constexpr ::std::uintptr_t rva = 0x17331880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAINHMKKGJH"; using Fn = Fn_MAINHMKKGJH; };
    ::System::Void MAINHMKKGJH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_MAINHMKKGJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_MAINHMKKGJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOCDIJEMENI = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LOCDIJEMENI { static constexpr ::std::uintptr_t rva = 0x17330200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCDIJEMENI"; using Fn = Fn_LOCDIJEMENI; };
    ::System::Void LOCDIJEMENI(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LOCDIJEMENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LOCDIJEMENI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBDIHGOLHHG = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_CBDIHGOLHHG { static constexpr ::std::uintptr_t rva = 0x17332A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDIHGOLHHG"; using Fn = Fn_CBDIHGOLHHG; };
    ::System::Void CBDIHGOLHHG(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_CBDIHGOLHHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_CBDIHGOLHHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFPOIPGDLKP = ::System::Void (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*);
    struct Hook_MFPOIPGDLKP { static constexpr ::std::uintptr_t rva = 0x17332AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFPOIPGDLKP"; using Fn = Fn_MFPOIPGDLKP; };
    ::System::Void MFPOIPGDLKP(::PEDAPLLONJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_MFPOIPGDLKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_MFPOIPGDLKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNJEJKGFBAP = ::System::Boolean (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*);
    struct Hook_JNJEJKGFBAP { static constexpr ::std::uintptr_t rva = 0x17332CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJEJKGFBAP"; using Fn = Fn_JNJEJKGFBAP; };
    ::System::Boolean JNJEJKGFBAP(::PEDAPLLONJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_JNJEJKGFBAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_JNJEJKGFBAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJCOILBJNHP = ::System::Boolean (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*);
    struct Hook_AJCOILBJNHP { static constexpr ::std::uintptr_t rva = 0x17332E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCOILBJNHP"; using Fn = Fn_AJCOILBJNHP; };
    ::System::Boolean AJCOILBJNHP(::PEDAPLLONJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_AJCOILBJNHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_AJCOILBJNHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFPGABPIDFI = ::System::Boolean (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*);
    struct Hook_LFPGABPIDFI { static constexpr ::std::uintptr_t rva = 0x17332F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPGABPIDFI"; using Fn = Fn_LFPGABPIDFI; };
    ::System::Boolean LFPGABPIDFI(::PEDAPLLONJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_LFPGABPIDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PEDAPLLONJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_LFPGABPIDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBFDFJKFMJL = ::System::Boolean (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KBFDFJKFMJL { static constexpr ::std::uintptr_t rva = 0x173333F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFDFJKFMJL"; using Fn = Fn_KBFDFJKFMJL; };
    ::System::Boolean KBFDFJKFMJL(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_KBFDFJKFMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_KBFDFJKFMJL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APFHEIFCAFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APFHEIFCAFI { static constexpr ::std::uintptr_t rva = 0x17333070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APFHEIFCAFI"; using Fn = Fn_APFHEIFCAFI; };
    ::System::Void APFHEIFCAFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_APFHEIFCAFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_APFHEIFCAFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDNPFHOOGFI = ::System::Void (*)(void*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*);
    struct Hook_DDNPFHOOGFI { static constexpr ::std::uintptr_t rva = 0x173335A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDNPFHOOGFI"; using Fn = Fn_DDNPFHOOGFI; };
    ::System::Void DDNPFHOOGFI(::UnityEngine::AsyncOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_DDNPFHOOGFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_DDNPFHOOGFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OONNCFNIGKE = ::System::Void (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_OONNCFNIGKE { static constexpr ::std::uintptr_t rva = 0x17333700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONNCFNIGKE"; using Fn = Fn_OONNCFNIGKE; };
    ::System::Void OONNCFNIGKE(::UnityEngine::AI::NavMeshPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_OONNCFNIGKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_OONNCFNIGKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNJLINGMGJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNJLINGMGJC { static constexpr ::std::uintptr_t rva = 0x1732BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJLINGMGJC"; using Fn = Fn_MNJLINGMGJC; };
    ::System::Void MNJLINGMGJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_MNJLINGMGJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_MNJLINGMGJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOLCBHFBPPE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MOLCBHFBPPE { static constexpr ::std::uintptr_t rva = 0x17332950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLCBHFBPPE"; using Fn = Fn_MOLCBHFBPPE; };
    ::System::Boolean MOLCBHFBPPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_MOLCBHFBPPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_MOLCBHFBPPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFIOBEHBCHP = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GFIOBEHBCHP { static constexpr ::std::uintptr_t rva = 0x1732DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIOBEHBCHP"; using Fn = Fn_GFIOBEHBCHP; };
    ::System::Boolean GFIOBEHBCHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_GFIOBEHBCHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_GFIOBEHBCHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHCGPOJENFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MHCGPOJENFA { static constexpr ::std::uintptr_t rva = 0x1732E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHCGPOJENFA"; using Fn = Fn_MHCGPOJENFA; };
    ::System::Boolean MHCGPOJENFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_MHCGPOJENFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_MHCGPOJENFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHNPMIOGCIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNPMIOGCIL { static constexpr ::std::uintptr_t rva = 0x1732B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNPMIOGCIL"; using Fn = Fn_KHNPMIOGCIL; };
    ::System::Void KHNPMIOGCIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_KHNPMIOGCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_KHNPMIOGCIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INJIHPAAMHC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_INJIHPAAMHC { static constexpr ::std::uintptr_t rva = 0x173338C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJIHPAAMHC"; using Fn = Fn_INJIHPAAMHC; };
    ::System::Int32 INJIHPAAMHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_INJIHPAAMHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_INJIHPAAMHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOKDABLIIBB = ::NLMEGJGJBNN* (*)(void*, const ::MethodInfo*);
    struct Hook_OOKDABLIIBB { static constexpr ::std::uintptr_t rva = 0x17333910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKDABLIIBB"; using Fn = Fn_OOKDABLIIBB; };
    ::NLMEGJGJBNN* OOKDABLIIBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_OOKDABLIIBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLMEGJGJBNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_OOKDABLIIBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFJMCCNDFKP = ::RPG::GameCore::AdvNavigationState (*)(void*, const ::MethodInfo*);
    struct Hook_JFJMCCNDFKP { static constexpr ::std::uintptr_t rva = 0x17333920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJMCCNDFKP"; using Fn = Fn_JFJMCCNDFKP; };
    ::RPG::GameCore::AdvNavigationState JFJMCCNDFKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_JFJMCCNDFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdvNavigationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_JFJMCCNDFKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCBOPDOAOPJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCBOPDOAOPJ { static constexpr ::std::uintptr_t rva = 0x1732F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCBOPDOAOPJ"; using Fn = Fn_JCBOPDOAOPJ; };
    ::System::Boolean JCBOPDOAOPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_JCBOPDOAOPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_JCBOPDOAOPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACFPBEJFBII = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ACFPBEJFBII { static constexpr ::std::uintptr_t rva = 0x1732F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFPBEJFBII"; using Fn = Fn_ACFPBEJFBII; };
    ::System::Single ACFPBEJFBII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_ACFPBEJFBII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_ACFPBEJFBII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGLEODDHHMM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KGLEODDHHMM { static constexpr ::std::uintptr_t rva = 0x17333930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGLEODDHHMM"; using Fn = Fn_KGLEODDHHMM; };
    ::System::Single KGLEODDHHMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_KGLEODDHHMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_KGLEODDHHMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOOIINCDBFA) == 0x100, "FOOIINCDBFA size mismatch");
static_assert(offsetof(FOOIINCDBFA, PPANINAEOFD) == 0x18, "FOOIINCDBFA.PPANINAEOFD offset mismatch");
static_assert(offsetof(FOOIINCDBFA, OFNGHACAOAD) == 0x20, "FOOIINCDBFA.OFNGHACAOAD offset mismatch");
static_assert(offsetof(FOOIINCDBFA, HNHCPOJKNCC) == 0x28, "FOOIINCDBFA.HNHCPOJKNCC offset mismatch");
static_assert(offsetof(FOOIINCDBFA, LMCMCFHLJEJ) == 0x30, "FOOIINCDBFA.LMCMCFHLJEJ offset mismatch");
static_assert(offsetof(FOOIINCDBFA, OHBPFHNHEBB) == 0x38, "FOOIINCDBFA.OHBPFHNHEBB offset mismatch");
static_assert(offsetof(FOOIINCDBFA, KGJKGLMOANO) == 0x40, "FOOIINCDBFA.KGJKGLMOANO offset mismatch");
static_assert(offsetof(FOOIINCDBFA, IPJLCGNLILH) == 0x48, "FOOIINCDBFA.IPJLCGNLILH offset mismatch");
static_assert(offsetof(FOOIINCDBFA, CPIIOIPAAKK) == 0x50, "FOOIINCDBFA.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(FOOIINCDBFA, BFGMODICHLM) == 0x58, "FOOIINCDBFA.BFGMODICHLM offset mismatch");
static_assert(offsetof(FOOIINCDBFA, JBJPANPDJMF) == 0x60, "FOOIINCDBFA.JBJPANPDJMF offset mismatch");
static_assert(offsetof(FOOIINCDBFA, FBNNEBOGJPO) == 0x68, "FOOIINCDBFA.FBNNEBOGJPO offset mismatch");
static_assert(offsetof(FOOIINCDBFA, FBCJIDGPCIL) == 0x70, "FOOIINCDBFA.FBCJIDGPCIL offset mismatch");
static_assert(offsetof(FOOIINCDBFA, FFKAGEFOIIP) == 0x78, "FOOIINCDBFA.FFKAGEFOIIP offset mismatch");
static_assert(offsetof(FOOIINCDBFA, FMKEEOMABEM) == 0x80, "FOOIINCDBFA.FMKEEOMABEM offset mismatch");
static_assert(offsetof(FOOIINCDBFA, MOLBEAACNKF) == 0x84, "FOOIINCDBFA.MOLBEAACNKF offset mismatch");
static_assert(offsetof(FOOIINCDBFA, NKCJFCIMKGF) == 0x85, "FOOIINCDBFA.NKCJFCIMKGF offset mismatch");
static_assert(offsetof(FOOIINCDBFA, PHKBEKACIJN) == 0x86, "FOOIINCDBFA.PHKBEKACIJN offset mismatch");
static_assert(offsetof(FOOIINCDBFA, MPBNCDPBPOF) == 0x87, "FOOIINCDBFA.MPBNCDPBPOF offset mismatch");
static_assert(offsetof(FOOIINCDBFA, CCNJHMNCEMG) == 0x88, "FOOIINCDBFA.CCNJHMNCEMG offset mismatch");
static_assert(offsetof(FOOIINCDBFA, AAADIJCNIIP) == 0x8C, "FOOIINCDBFA.AAADIJCNIIP offset mismatch");
static_assert(offsetof(FOOIINCDBFA, EJLANOFJIHB) == 0x90, "FOOIINCDBFA.EJLANOFJIHB offset mismatch");
static_assert(offsetof(FOOIINCDBFA, AJHKAJHLJGA) == 0x9C, "FOOIINCDBFA.AJHKAJHLJGA offset mismatch");
static_assert(offsetof(FOOIINCDBFA, HIHLFJHKMIK) == 0xA8, "FOOIINCDBFA.HIHLFJHKMIK offset mismatch");
static_assert(offsetof(FOOIINCDBFA, ODBOHHKMIDP) == 0xAC, "FOOIINCDBFA.ODBOHHKMIDP offset mismatch");
static_assert(offsetof(FOOIINCDBFA, GFCOBGIDJKI) == 0xB0, "FOOIINCDBFA.GFCOBGIDJKI offset mismatch");
static_assert(offsetof(FOOIINCDBFA, FPIHDGPCHPK) == 0xC0, "FOOIINCDBFA.FPIHDGPCHPK offset mismatch");
static_assert(offsetof(FOOIINCDBFA, KKGBJILEFGH) == 0xC4, "FOOIINCDBFA.KKGBJILEFGH offset mismatch");
static_assert(offsetof(FOOIINCDBFA, NFJJMHEGHGO) == 0xC5, "FOOIINCDBFA.NFJJMHEGHGO offset mismatch");
static_assert(offsetof(FOOIINCDBFA, PHHDBCGAOBO) == 0xC6, "FOOIINCDBFA.PHHDBCGAOBO offset mismatch");
static_assert(offsetof(FOOIINCDBFA, MBPJDDKBDLP) == 0xC7, "FOOIINCDBFA.MBPJDDKBDLP offset mismatch");
static_assert(offsetof(FOOIINCDBFA, ECEHEPMBAMA) == 0xC8, "FOOIINCDBFA.ECEHEPMBAMA offset mismatch");
static_assert(offsetof(FOOIINCDBFA, EOHMFNMADEJ) == 0xCC, "FOOIINCDBFA.EOHMFNMADEJ offset mismatch");
static_assert(offsetof(FOOIINCDBFA, PHKFGKFFKGJ) == 0xD0, "FOOIINCDBFA.PHKFGKFFKGJ offset mismatch");
static_assert(offsetof(FOOIINCDBFA, JLBJLGNBANG) == 0xE4, "FOOIINCDBFA.JLBJLGNBANG offset mismatch");
static_assert(offsetof(FOOIINCDBFA, GNHNBBJNNNN) == 0xE8, "FOOIINCDBFA.GNHNBBJNNNN offset mismatch");
static_assert(offsetof(FOOIINCDBFA, DFPEINKOAHA) == 0xF4, "FOOIINCDBFA.DFPEINKOAHA offset mismatch");
static_assert(offsetof(FOOIINCDBFA, CJJBNKNPKCN) == 0xF8, "FOOIINCDBFA.CJJBNKNPKCN offset mismatch");
UNITYSDK_DIAG_POP
