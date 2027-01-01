#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ac/AcquireFiveDimPlayerBeatBackReason.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ac/AcquireFiveDimPlayerRebornReason.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bo/BODIAENCNJK.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/CHEHADCMFOI.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/da/DashInterruptOrbPhase.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DisablePlayerMoveReason.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/en/EnterDashReason.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fd/FDLDBJMEBDH.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fi/FIHMGKLCINA.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/im/IMFCNAEANKD.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/kh/KHCJDCLPAMC.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/la/LandingLevel.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MoveState.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pl/PlayerBehaviorFlag.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pn/PNOFDHPNLPE.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/vi/ViewGravityInterpolationFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define HGBCMFANCOE_OACEKPBCNAD_OFFSET UNITYSDK_OFFSET(0x3ECF090)
#define HGBCMFANCOE_IAJHHMLCNCK_OFFSET UNITYSDK_OFFSET(0x3ECF0E0)
#define HGBCMFANCOE_CFEIIMNMGCB_OFFSET UNITYSDK_OFFSET(0x3ECF130)
#define HGBCMFANCOE_PGCMBMMAAKF_OFFSET UNITYSDK_OFFSET(0x3ECF180)
#define HGBCMFANCOE_FMNGDCPEGOI_OFFSET UNITYSDK_OFFSET(0x3ECF1E0)
#define HGBCMFANCOE_PLLHBPIPIGA_OFFSET UNITYSDK_OFFSET(0x3ECF290)
#define HGBCMFANCOE_DAJGGCDHNMA_OFFSET UNITYSDK_OFFSET(0x3ECF2B0)
#define HGBCMFANCOE_LHALEMGAFCD_OFFSET UNITYSDK_OFFSET(0x3ECF2D0)
#define HGBCMFANCOE_CKANLJAJIOG_OFFSET UNITYSDK_OFFSET(0x3ECF2F0)
#define HGBCMFANCOE_HGDKAKDCAPF_OFFSET UNITYSDK_OFFSET(0x3ECF4A0)
#define HGBCMFANCOE_BDLOFAEOFHH_OFFSET UNITYSDK_OFFSET(0x3ECF4D0)
#define HGBCMFANCOE_CMAFEMHOLKK_OFFSET UNITYSDK_OFFSET(0x3ECF680)
#define HGBCMFANCOE_JKLCJONONKK_OFFSET UNITYSDK_OFFSET(0x3ECF6B0)
#define HGBCMFANCOE_BJEANHMFOOI_OFFSET UNITYSDK_OFFSET(0x3ECF860)
#define HGBCMFANCOE_COCEOHHGMFL_OFFSET UNITYSDK_OFFSET(0x3ECF890)
#define HGBCMFANCOE_LHKAKHNPIND_OFFSET UNITYSDK_OFFSET(0x3ECFA40)
#define HGBCMFANCOE_NNPBOGFNKKE_OFFSET UNITYSDK_OFFSET(0x3ECFA70)
#define HGBCMFANCOE_GHDNOFAEHFK_OFFSET UNITYSDK_OFFSET(0x3ECFC20)
#define HGBCMFANCOE_GGIJADFMPBE_OFFSET UNITYSDK_OFFSET(0x3ECFC50)
#define HGBCMFANCOE_IHIEAAHMCAE_OFFSET UNITYSDK_OFFSET(0x3ECFC60)
#define HGBCMFANCOE_PADKLAPPBBC_OFFSET UNITYSDK_OFFSET(0x3ECFCD0)
#define HGBCMFANCOE_PJMMKJMHCKH_OFFSET UNITYSDK_OFFSET(0x3ECFE80)
#define HGBCMFANCOE_GJAEKKILLHD_OFFSET UNITYSDK_OFFSET(0x3ECFEB0)
#define HGBCMFANCOE_OLOJPLCBLPJ_OFFSET UNITYSDK_OFFSET(0x3ECFF10)
#define HGBCMFANCOE_DIIBACHICNJ_OFFSET UNITYSDK_OFFSET(0x3ECFF20)
#define HGBCMFANCOE_MIKEFENCDCM_OFFSET UNITYSDK_OFFSET(0x3ECFF70)
#define HGBCMFANCOE_ECNIFHAKHJC_OFFSET UNITYSDK_OFFSET(0x3ECFFC0)
#define HGBCMFANCOE_ECOKPJDHMHN_OFFSET UNITYSDK_OFFSET(0x3ECFFD0)
#define HGBCMFANCOE_FOMDELLELFK_OFFSET UNITYSDK_OFFSET(0x3ED0020)
#define HGBCMFANCOE_PLOLKAIFCAB_OFFSET UNITYSDK_OFFSET(0x3ED0070)
#define HGBCMFANCOE_MKFAFFJKDEN_OFFSET UNITYSDK_OFFSET(0x3ED00C0)

namespace offsets {
struct HGBCMFANCOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45083u;
    static constexpr ::std::size_t kSize = 0xA58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IADBDJCKLEH = 0x0u;
    static constexpr ::std::size_t kField_CNNOBOHEKHL = 0x8u;
    static constexpr ::std::size_t kField_KGDAMPEEGMO = 0x10u;
    static constexpr ::std::size_t kField_DFIMHINHBGD = 0x18u;
    static constexpr ::std::size_t kField_CIFCGAEPHFC = 0x1Cu;
    static constexpr ::std::size_t kField_LCLGFNEOHNA = 0x20u;
    static constexpr ::std::size_t kField_CLBEDEABFEB = 0x21u;
    static constexpr ::std::size_t kField_FCPFPGGDPBF = 0x22u;
    static constexpr ::std::size_t kField_PGDIGGOPFFP = 0x23u;
    static constexpr ::std::size_t kField_ILFHDJIPDIF = 0x24u;
    static constexpr ::std::size_t kField_PIKAOJJEFGP = 0x28u;
    static constexpr ::std::size_t kField_HEFKDFKOILG = 0x2Cu;
    static constexpr ::std::size_t kField_PFECIEJNBFB = 0x30u;
    static constexpr ::std::size_t kField_MIKDLENKPMO = 0x34u;
    static constexpr ::std::size_t kField_NJGJBILPJHO = 0x35u;
    static constexpr ::std::size_t kField_FCKKCJIJFLB = 0x38u;
    static constexpr ::std::size_t kField_HJEJLIMEENO = 0x3Cu;
    static constexpr ::std::size_t kField_EGIJFKPKCKK = 0x40u;
    static constexpr ::std::size_t kField_LEPHNANJNED = 0x41u;
    static constexpr ::std::size_t kField_CALBJJCEMHA = 0x44u;
    static constexpr ::std::size_t kField_FIEDMLPMIJA = 0x48u;
    static constexpr ::std::size_t kField_FIFGKDPIKHN = 0x4Cu;
    static constexpr ::std::size_t kField_EDGMBLAJIPD = 0x50u;
    static constexpr ::std::size_t kField_FHDDAHMFOOE = 0x54u;
    static constexpr ::std::size_t kField_GPABBJIHHGA = 0x58u;
    static constexpr ::std::size_t kField_ALMBGKOAPCB = 0x64u;
    static constexpr ::std::size_t kField_LOPIEOJABEG = 0x70u;
    static constexpr ::std::size_t kField_JJNJFACHHCH = 0x74u;
    static constexpr ::std::size_t kField_JIHIDCICMOG = 0x78u;
    static constexpr ::std::size_t kField_MCCNDJJMNJE = 0x2A8u;
    static constexpr ::std::size_t kField_LNBAMMNGNIA = 0x2ACu;
    static constexpr ::std::size_t kField_NAJAFJAELKG = 0x2B0u;
    static constexpr ::std::size_t kField_ANOLFNJHNHK = 0x2B4u;
    static constexpr ::std::size_t kField_DMAKNAAHDIA = 0x2B8u;
    static constexpr ::std::size_t kField_NHKMBHDDDIP = 0x2BCu;
    static constexpr ::std::size_t kField_GDILELCCGLI = 0x2C8u;
    static constexpr ::std::size_t kField_NIBGNGICDOO = 0x2D4u;
    static constexpr ::std::size_t kField_HHFLGEKONOM = 0x2E0u;
    static constexpr ::std::size_t kField_LBLKFGGBAKD = 0x2ECu;
    static constexpr ::std::size_t kField_AKPKPPILMCH = 0x2F8u;
    static constexpr ::std::size_t kField_COGODALAJCE = 0x2F9u;
    static constexpr ::std::size_t kField_NLNHJGBKGBE = 0x2FAu;
    static constexpr ::std::size_t kField_BKHJOPGNNFC = 0x2FBu;
    static constexpr ::std::size_t kField_BEBMMGCLOBC = 0x2FCu;
    static constexpr ::std::size_t kField_NIOEFBLIMIP = 0x2FDu;
    static constexpr ::std::size_t kField_ABGBHBNACBO = 0x2FEu;
    static constexpr ::std::size_t kField_ENDICGGJEDD = 0x2FFu;
    static constexpr ::std::size_t kField_BINEMFCDAHF = 0x300u;
    static constexpr ::std::size_t kField_ABIMHAJKFNG = 0x301u;
    static constexpr ::std::size_t kField_MALAHGLOAHO = 0x302u;
    static constexpr ::std::size_t kField_GPLPPKBDGPM = 0x304u;
    static constexpr ::std::size_t kField_NAIGNDMGIPO = 0x308u;
    static constexpr ::std::size_t kField_NIOMBPIDDEB = 0x30Cu;
    static constexpr ::std::size_t kField_NJINGGNLOHG = 0x310u;
    static constexpr ::std::size_t kField_MHBJPLHNAGA = 0x378u;
    static constexpr ::std::size_t kField_PNLODLIBOOM = 0x37Cu;
    static constexpr ::std::size_t kField_KFHIENJIPMI = 0x37Du;
    static constexpr ::std::size_t kField_OJIEAMAAEGC = 0x380u;
    static constexpr ::std::size_t kField_DFPKEAGOIEF = 0x384u;
    static constexpr ::std::size_t kField_OPJLJOPBGOJ = 0x388u;
    static constexpr ::std::size_t kField_ODKFODPEPNC = 0x3B8u;
    static constexpr ::std::size_t kField_KKDFCJEENEA = 0x3BCu;
    static constexpr ::std::size_t kField_NPDNEEPHEKN = 0x3C0u;
    static constexpr ::std::size_t kField_MPBKLEDCCDM = 0x3C4u;
    static constexpr ::std::size_t kField_IECOCNELPAK = 0x3C8u;
    static constexpr ::std::size_t kField_BJFPDFGHJIG = 0x3D4u;
    static constexpr ::std::size_t kField_MJOLHEDKMGO = 0x3E0u;
    static constexpr ::std::size_t kField_FADFMGJFCIF = 0x3ECu;
    static constexpr ::std::size_t kField_CMKHPKJNCMO = 0x3F0u;
    static constexpr ::std::size_t kField_FOMPDLOCKIH = 0x3F4u;
    static constexpr ::std::size_t kField_GEIGBMFKBID = 0x400u;
    static constexpr ::std::size_t kField_IHLODLNFJKK = 0x40Cu;
    static constexpr ::std::size_t kField_LMMGHADLCDE = 0x40Du;
    static constexpr ::std::size_t kField_DOOODAIJPKI = 0x410u;
    static constexpr ::std::size_t kField_ACGBAAAAAGB = 0x440u;
    static constexpr ::std::size_t kField_HMGBOLNBDGA = 0x448u;
    static constexpr ::std::size_t kField_HNKHODDNHPK = 0x450u;
    static constexpr ::std::size_t kField_NMKCNAFLHMD = 0x458u;
    static constexpr ::std::size_t kField_NGKNPIDEOPK = 0x460u;
    static constexpr ::std::size_t kField_NNFNMKFJEDL = 0x468u;
    static constexpr ::std::size_t kField_HCCPHMOGHHO = 0x570u;
    static constexpr ::std::size_t kField_LJGDKCAIICB = 0x578u;
    static constexpr ::std::size_t kField_HMKBKGGLOGL = 0x57Cu;
    static constexpr ::std::size_t kField_MMCHLMFOLCJ = 0x57Du;
    static constexpr ::std::size_t kField_DNKIOICDJIN = 0x57Eu;
    static constexpr ::std::size_t kField_BKPNIHOEBHA = 0x57Fu;
    static constexpr ::std::size_t kField_HMPOOIFMPMG = 0x580u;
    static constexpr ::std::size_t kField_IABKGGKFDBK = 0x588u;
    static constexpr ::std::size_t kField_EAHEJPAHGNK = 0x5D8u;
    static constexpr ::std::size_t kField_CMBMDDIMODP = 0x628u;
    static constexpr ::std::size_t kField_OJCJEODDPJP = 0x630u;
    static constexpr ::std::size_t kField_KBMOIOOEPCE = 0x638u;
    static constexpr ::std::size_t kField_KPOLINMGAGL = 0x63Cu;
    static constexpr ::std::size_t kField_IEKJPLGKNIF = 0x640u;
    static constexpr ::std::size_t kField_NIDKMCNCPCF = 0x644u;
    static constexpr ::std::size_t kField_KBJAEBHFJND = 0x645u;
    static constexpr ::std::size_t kField_NAOKFCCMAKJ = 0x646u;
    static constexpr ::std::size_t kField_HACLOFJAECP = 0x647u;
    static constexpr ::std::size_t kField_ODIOCBDPHFN = 0x648u;
    static constexpr ::std::size_t kField_PNGBENDLNDF = 0x64Cu;
    static constexpr ::std::size_t kField_FPBEBAHPHDK = 0x650u;
    static constexpr ::std::size_t kField_DPOLNJBMKOI = 0x654u;
    static constexpr ::std::size_t kField_GJKPJBBDELC = 0x658u;
    static constexpr ::std::size_t kField_DPOFIBFLCMC = 0x65Cu;
    static constexpr ::std::size_t kField_PHHNHCDGDMD = 0x660u;
    static constexpr ::std::size_t kField_LLHHNKHLOKN = 0x664u;
    static constexpr ::std::size_t kField_ADEGLNFMKPI = 0x668u;
    static constexpr ::std::size_t kField_OGBKJCPEGIE = 0x66Cu;
    static constexpr ::std::size_t kField_DGHNPLFIKAK = 0x670u;
    static constexpr ::std::size_t kField_IAFMEJAACND = 0x674u;
    static constexpr ::std::size_t kField_BOINIAIEEDN = 0x680u;
    static constexpr ::std::size_t kField_HNJNOACJDAN = 0x684u;
    static constexpr ::std::size_t kField_IHODHGMHBOC = 0x688u;
    static constexpr ::std::size_t kField_DFIKIPOMCNO = 0x68Cu;
    static constexpr ::std::size_t kField_KCGBNEDPBGN = 0x6A8u;
    static constexpr ::std::size_t kField_IEPLDBPBFOD = 0x6A9u;
    static constexpr ::std::size_t kField_NAPMJGDFIJO = 0x6ACu;
    static constexpr ::std::size_t kField_OLKEADPPNAC = 0x6B0u;
    static constexpr ::std::size_t kField_JPBOBGAJOKJ = 0x6B4u;
    static constexpr ::std::size_t kField_LFGLCDBLGJD = 0x6B8u;
    static constexpr ::std::size_t kField_BHDECEMIOFE = 0x6C4u;
    static constexpr ::std::size_t kField_HJAGLAAFAPG = 0x6D0u;
    static constexpr ::std::size_t kField_GABNIJEIGOH = 0x6DCu;
    static constexpr ::std::size_t kField_GCMHHMAJMNA = 0x6E0u;
    static constexpr ::std::size_t kField_OBNLIJLLGGH = 0x6E4u;
    static constexpr ::std::size_t kField_OLOICJEDICN = 0x6E8u;
    static constexpr ::std::size_t kField_DHHOJBENEKO = 0x6ECu;
    static constexpr ::std::size_t kField_PEPGCNABFGM = 0x6F0u;
    static constexpr ::std::size_t kField_EHABDFEMKHH = 0x6F8u;
    static constexpr ::std::size_t kField_DNHHDOHBLMG = 0x700u;
    static constexpr ::std::size_t kField_MEIFGEIKEHA = 0x708u;
    static constexpr ::std::size_t kField_IDJDKIPKDMD = 0x70Cu;
    static constexpr ::std::size_t kField_AAOHLIIHFIK = 0x70Du;
    static constexpr ::std::size_t kField_HOMGFECMDAP = 0x70Eu;
    static constexpr ::std::size_t kField_MGHEBIEBDLJ = 0x710u;
    static constexpr ::std::size_t kField_NKFJPCBGHCA = 0x714u;
    static constexpr ::std::size_t kField_CMGKHJLOHHC = 0x718u;
    static constexpr ::std::size_t kField_ALDILHDPHME = 0x720u;
    static constexpr ::std::size_t kField_NEMGEEDLLON = 0x724u;
    static constexpr ::std::size_t kField_LHMBIENLJFO = 0x728u;
    static constexpr ::std::size_t kField_GEPMGOMFOJP = 0x72Cu;
    static constexpr ::std::size_t kField_MOGALOFADNF = 0x730u;
    static constexpr ::std::size_t kField_CCAHAKMLBPK = 0x734u;
    static constexpr ::std::size_t kField_GODMCPMODNP = 0x735u;
    static constexpr ::std::size_t kField_FEBHBBNFCOO = 0x736u;
    static constexpr ::std::size_t kField_BCMKHKINMDM = 0x737u;
    static constexpr ::std::size_t kField_NAMILFPLHEI = 0x738u;
    static constexpr ::std::size_t kField_MNJIPMLJNGM = 0x740u;
    static constexpr ::std::size_t kField_DAMDNLGKOBN = 0x744u;
    static constexpr ::std::size_t kField_KGJKIDOHLNH = 0x745u;
    static constexpr ::std::size_t kField_FJCEIDFBJJF = 0x748u;
    static constexpr ::std::size_t kField_PLCPIEBMBDK = 0x74Cu;
    static constexpr ::std::size_t kField_AMEHPIOPAGE = 0x7B8u;
    static constexpr ::std::size_t kField_DJHMGKHEHAI = 0x7C0u;
    static constexpr ::std::size_t kField_NEDBABIHMAM = 0x7C4u;
    static constexpr ::std::size_t kField_EOJFCALBDDI = 0x7C8u;
    static constexpr ::std::size_t kField_COFJKJEHOFE = 0x830u;
    static constexpr ::std::size_t kField_IPOGCLPNGNN = 0x898u;
    static constexpr ::std::size_t kField_ODLDFBGKNNN = 0x89Cu;
    static constexpr ::std::size_t kField_NFLIHBDFLAG = 0x8A0u;
    static constexpr ::std::size_t kField_ANBFENEMLCC = 0x8A8u;
    static constexpr ::std::size_t kField_MKEOLBEGIJP = 0x8ACu;
    static constexpr ::std::size_t kField_PBIICKNIBJN = 0x8B0u;
    static constexpr ::std::size_t kField_FJKCBALFKIG = 0x8B4u;
    static constexpr ::std::size_t kField_AICKBKJMLAP = 0x8B8u;
    static constexpr ::std::size_t kField_CPJDJBHDNDF = 0x8C4u;
    static constexpr ::std::size_t kField_GFLDLKEFAIC = 0x8D0u;
    static constexpr ::std::size_t kField_DNPKCFBKKDB = 0x8DCu;
    static constexpr ::std::size_t kField_KEBBNEPJCLH = 0x8DDu;
    static constexpr ::std::size_t kField_MBAFHFDPGDO = 0x8DEu;
    static constexpr ::std::size_t kField_JBAOKIHOGPJ = 0x8E0u;
    static constexpr ::std::size_t kField_PIJNLHJDEDK = 0x8ECu;
    static constexpr ::std::size_t kField_PILLDEOAJBM = 0x8F8u;
    static constexpr ::std::size_t kField_NPJKMHLLFDK = 0x900u;
    static constexpr ::std::size_t kField_HJMGKFDEBLO = 0x908u;
    static constexpr ::std::size_t kField_IJNNFBAEAFN = 0x90Cu;
    static constexpr ::std::size_t kField_LMCDAMLDMDL = 0x918u;
    static constexpr ::std::size_t kField_FCMLCHJMDFG = 0x919u;
    static constexpr ::std::size_t kField_JHMAPJEIFCD = 0x91Cu;
    static constexpr ::std::size_t kField_MFOIBJHJADM = 0x95Cu;
    static constexpr ::std::size_t kField_ABMKOCIHAOD = 0x960u;
    static constexpr ::std::size_t kField_OMDIFKGEJFG = 0x964u;
    static constexpr ::std::size_t kField_NPFGNHDHFJL = 0x968u;
    static constexpr ::std::size_t kField_IFNHHBDMPON = 0x96Cu;
    static constexpr ::std::size_t kField_CIEJOKMJJLA = 0x970u;
    static constexpr ::std::size_t kField_KJDKAOPEMFF = 0x974u;
    static constexpr ::std::size_t kField_GPBEMABLDEO = 0x978u;
    static constexpr ::std::size_t kField_DDGFIBJJEAM = 0x99Cu;
    static constexpr ::std::size_t kField_LLOHOLJFBEK = 0x9A0u;
    static constexpr ::std::size_t kField_FMBEMPEDNEA = 0x9A4u;
    static constexpr ::std::size_t kField_GGHHHKGPHNJ = 0x9A8u;
    static constexpr ::std::size_t kField_DAEMIJJMGPF = 0x9ACu;
    static constexpr ::std::size_t kField_KMGDMGENHHG = 0x9B0u;
    static constexpr ::std::size_t kField_HLKIPLCEEKN = 0x9B4u;
    static constexpr ::std::size_t kField_CGBDBGKDJHH = 0x9B8u;
    static constexpr ::std::size_t kField_AEIODNIKHAH = 0x9BCu;
    static constexpr ::std::size_t kField_KNEONECEFKK = 0x9C0u;
    static constexpr ::std::size_t kField_MKGBOLAPBHN = 0x9C8u;
    static constexpr ::std::size_t kField_PKKPEEGIALN = 0x9D0u;
    static constexpr ::std::size_t kField_JKDCHGEGLDC = 0x9D1u;
    static constexpr ::std::size_t kField_JICLELNPJKJ = 0x9D4u;
    static constexpr ::std::size_t kField_ABPAAIBGLFJ = 0x9D8u;
    static constexpr ::std::size_t kField_NKFFIIHDCCC = 0x9DCu;
    static constexpr ::std::size_t kField_GEHAHKCNLDA = 0x9DDu;
    static constexpr ::std::size_t kField_AEAAPEAOINE = 0x9E0u;
    static constexpr ::std::size_t kField_OFNDDENBLGO = 0x9E4u;
    static constexpr ::std::size_t kField_LOJGGELAEAP = 0x9E8u;
    static constexpr ::std::size_t kField_COKILHAHFOM = 0x9ECu;
    static constexpr ::std::size_t kField_CKHJAJFMPHG = 0x9EDu;
    static constexpr ::std::size_t kField_ECMOFJONDHC = 0x9EEu;
    static constexpr ::std::size_t kField_PLFKANKEIHE = 0x9EFu;
    static constexpr ::std::size_t kField_EGMIDEMAANP = 0x9F0u;
    static constexpr ::std::size_t kField_PLKACHGCJPN = 0x9F4u;
    static constexpr ::std::size_t kField_IMKECIFHFNC = 0x9FCu;
    static constexpr ::std::size_t kField_KAOHLFGPIEB = 0xA00u;
    static constexpr ::std::size_t kField_FHJJJAKHKDM = 0xA04u;
    static constexpr ::std::size_t kField_OJAHDBLHGMA = 0xA08u;
    static constexpr ::std::size_t kField_MFBHOLDJCBP = 0xA0Cu;
    static constexpr ::std::size_t kField_FBCBNDGJKPD = 0xA10u;
    static constexpr ::std::size_t kField_KDHCCEHGJGJ = 0xA14u;
    static constexpr ::std::size_t kField_GGCMJOJJJAO = 0xA18u;
    static constexpr ::std::size_t kField_IJOHECJKAIK = 0xA1Cu;
    static constexpr ::std::size_t kField_HIMIOGPNDBG = 0xA20u;
    static constexpr ::std::size_t kField_HGHNOOONNIG = 0xA28u;
    static constexpr ::std::size_t kField_BFLEMOKKAEB = 0xA2Cu;
    static constexpr ::std::size_t kField_INCMHFJLPHP = 0xA30u;
    static constexpr ::std::size_t kField_JCBJIGMLOKN = 0xA34u;
    static constexpr ::std::size_t kField_ICGBPEGLCPB = 0xA38u;
    static constexpr ::std::size_t kField_GOPADKPEFJI = 0xA3Cu;
    static constexpr ::std::size_t kField_JLADFMKLNBK = 0xA3Du;
    static constexpr ::std::size_t kField_CHDBHPMBHMN = 0xA40u;
    static constexpr ::std::size_t kField_CMHEMBJKHDP = 0xA44u;
    static constexpr ::std::size_t kField_APFIKAMKCFH = 0xA48u;
    static constexpr ::std::size_t kField_BBNEBMKLPOH = 0xA4Cu;
    static constexpr ::std::size_t kField_HCPJBMKHHMG = 0xA50u;
    static constexpr ::std::uintptr_t kRva_OACEKPBCNAD = 0x3ECF090u;
    static constexpr ::std::uintptr_t kRva_IAJHHMLCNCK = 0x3ECF0E0u;
    static constexpr ::std::uintptr_t kRva_CFEIIMNMGCB = 0x3ECF130u;
    static constexpr ::std::uintptr_t kRva_PGCMBMMAAKF = 0x3ECF180u;
    static constexpr ::std::uintptr_t kRva_FMNGDCPEGOI = 0x3ECF1E0u;
    static constexpr ::std::uintptr_t kRva_PLLHBPIPIGA = 0x3ECF290u;
    static constexpr ::std::uintptr_t kRva_DAJGGCDHNMA = 0x3ECF2B0u;
    static constexpr ::std::uintptr_t kRva_LHALEMGAFCD = 0x3ECF2D0u;
    static constexpr ::std::uintptr_t kRva_CKANLJAJIOG = 0x3ECF2F0u;
    static constexpr ::std::uintptr_t kRva_HGDKAKDCAPF = 0x3ECF4A0u;
    static constexpr ::std::uintptr_t kRva_BDLOFAEOFHH = 0x3ECF4D0u;
    static constexpr ::std::uintptr_t kRva_CMAFEMHOLKK = 0x3ECF680u;
    static constexpr ::std::uintptr_t kRva_JKLCJONONKK = 0x3ECF6B0u;
    static constexpr ::std::uintptr_t kRva_BJEANHMFOOI = 0x3ECF860u;
    static constexpr ::std::uintptr_t kRva_COCEOHHGMFL = 0x3ECF890u;
    static constexpr ::std::uintptr_t kRva_LHKAKHNPIND = 0x3ECFA40u;
    static constexpr ::std::uintptr_t kRva_NNPBOGFNKKE = 0x3ECFA70u;
    static constexpr ::std::uintptr_t kRva_GHDNOFAEHFK = 0x3ECFC20u;
    static constexpr ::std::uintptr_t kRva_GGIJADFMPBE = 0x3ECFC50u;
    static constexpr ::std::uintptr_t kRva_IHIEAAHMCAE = 0x3ECFC60u;
    static constexpr ::std::uintptr_t kRva_PADKLAPPBBC = 0x3ECFCD0u;
    static constexpr ::std::uintptr_t kRva_PJMMKJMHCKH = 0x3ECFE80u;
    static constexpr ::std::uintptr_t kRva_GJAEKKILLHD = 0x3ECFEB0u;
    static constexpr ::std::uintptr_t kRva_OLOJPLCBLPJ = 0x3ECFF10u;
    static constexpr ::std::uintptr_t kRva_DIIBACHICNJ = 0x3ECFF20u;
    static constexpr ::std::uintptr_t kRva_MIKEFENCDCM = 0x3ECFF70u;
    static constexpr ::std::uintptr_t kRva_ECNIFHAKHJC = 0x3ECFFC0u;
    static constexpr ::std::uintptr_t kRva_ECOKPJDHMHN = 0x3ECFFD0u;
    static constexpr ::std::uintptr_t kRva_FOMDELLELFK = 0x3ED0020u;
    static constexpr ::std::uintptr_t kRva_PLOLKAIFCAB = 0x3ED0070u;
    static constexpr ::std::uintptr_t kRva_MKFAFFJKDEN = 0x3ED00C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGBCMFANCOE_TypeDefinitionIndex = 45083u;
#pragma pack(push, 1)
struct HGBCMFANCOE {
    ::UnityEngine::Vector2 IADBDJCKLEH; // 0x0
    ::UnityEngine::Vector2 CNNOBOHEKHL; // 0x8
    ::UnityEngine::Vector2 KGDAMPEEGMO; // 0x10
    ::System::Boolean DFIMHINHBGD; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single CIFCGAEPHFC; // 0x1C
    ::System::Boolean LCLGFNEOHNA; // 0x20
    ::System::Boolean CLBEDEABFEB; // 0x21
    ::System::Boolean FCPFPGGDPBF; // 0x22
    ::System::Boolean PGDIGGOPFFP; // 0x23
    ::System::Boolean ILFHDJIPDIF; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single PIKAOJJEFGP; // 0x28
    ::System::Boolean HEFKDFKOILG; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single PFECIEJNBFB; // 0x30
    ::System::Boolean MIKDLENKPMO; // 0x34
    ::System::Boolean NJGJBILPJHO; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Single FCKKCJIJFLB; // 0x38
    ::System::Int32 HJEJLIMEENO; // 0x3C
    ::System::Boolean EGIJFKPKCKK; // 0x40
    ::System::Boolean LEPHNANJNED; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single CALBJJCEMHA; // 0x44
    ::System::Single FIEDMLPMIJA; // 0x48
    ::RPG::Client::LittleGame::FiveDim::LandingLevel FIFGKDPIKHN; // 0x4C
    ::System::Single EDGMBLAJIPD; // 0x50
    ::System::Boolean FHDDAHMFOOE; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Vector3 GPABBJIHHGA; // 0x58
    ::UnityEngine::Vector3 ALMBGKOAPCB; // 0x64
    ::System::UInt32 LOPIEOJABEG; // 0x70
    ::System::UInt32 JJNJFACHHCH; // 0x74
    ::BODIAENCNJK JIHIDCICMOG; // 0x78
    ::System::UInt32 MCCNDJJMNJE; // 0x2A8
    ::System::Int32 LNBAMMNGNIA; // 0x2AC
    ::System::Int32 NAJAFJAELKG; // 0x2B0
    ::System::Single ANOLFNJHNHK; // 0x2B4
    ::System::Boolean DMAKNAAHDIA; // 0x2B8
    ::std::uint8_t _pad_0x2B9[0x3];
    ::UnityEngine::Vector3 NHKMBHDDDIP; // 0x2BC
    ::UnityEngine::Vector3 GDILELCCGLI; // 0x2C8
    ::UnityEngine::Vector3 NIBGNGICDOO; // 0x2D4
    ::UnityEngine::Vector3 HHFLGEKONOM; // 0x2E0
    ::UnityEngine::Vector3 LBLKFGGBAKD; // 0x2EC
    ::System::Boolean AKPKPPILMCH; // 0x2F8
    ::System::Boolean COGODALAJCE; // 0x2F9
    ::System::Boolean NLNHJGBKGBE; // 0x2FA
    ::System::Boolean BKHJOPGNNFC; // 0x2FB
    ::System::Boolean BEBMMGCLOBC; // 0x2FC
    ::System::Boolean NIOEFBLIMIP; // 0x2FD
    ::System::Boolean ABGBHBNACBO; // 0x2FE
    ::System::Boolean ENDICGGJEDD; // 0x2FF
    ::System::Boolean BINEMFCDAHF; // 0x300
    ::System::Boolean ABIMHAJKFNG; // 0x301
    ::System::Boolean MALAHGLOAHO; // 0x302
    ::std::uint8_t _pad_0x303[0x1];
    ::System::Int32 GPLPPKBDGPM; // 0x304
    ::System::Single NAIGNDMGIPO; // 0x308
    ::System::Boolean NIOMBPIDDEB; // 0x30C
    ::std::uint8_t _pad_0x30D[0x3];
    ::KLNKLOMDIIC NJINGGNLOHG; // 0x310
    ::System::Single MHBJPLHNAGA; // 0x378
    ::System::Boolean PNLODLIBOOM; // 0x37C
    ::System::Boolean KFHIENJIPMI; // 0x37D
    ::std::uint8_t _pad_0x37E[0x2];
    ::System::Single OJIEAMAAEGC; // 0x380
    ::RPG::Client::LittleGame::FiveDim::DisablePlayerMoveReason DFPKEAGOIEF; // 0x384
    ::KHCJDCLPAMC OPJLJOPBGOJ; // 0x388
    ::RPG::Client::LittleGame::Move::MoveState ODKFODPEPNC; // 0x3B8
    ::RPG::Client::LittleGame::Move::MoveState KKDFCJEENEA; // 0x3BC
    ::RPG::Client::LittleGame::Move::MoveState NPDNEEPHEKN; // 0x3C0
    ::RPG::Client::LittleGame::Move::MoveState MPBKLEDCCDM; // 0x3C4
    ::UnityEngine::Vector3 IECOCNELPAK; // 0x3C8
    ::UnityEngine::Vector3 BJFPDFGHJIG; // 0x3D4
    ::UnityEngine::Vector3 MJOLHEDKMGO; // 0x3E0
    ::System::Boolean FADFMGJFCIF; // 0x3EC
    ::std::uint8_t _pad_0x3ED[0x3];
    ::System::Single CMKHPKJNCMO; // 0x3F0
    ::UnityEngine::Vector3 FOMPDLOCKIH; // 0x3F4
    ::UnityEngine::Vector3 GEIGBMFKBID; // 0x400
    ::System::Boolean IHLODLNFJKK; // 0x40C
    ::System::Boolean LMMGHADLCDE; // 0x40D
    ::std::uint8_t _pad_0x40E[0x2];
    ::UnityEngine::RaycastHit DOOODAIJPKI; // 0x410
    ::Il2CppObject* ACGBAAAAAGB; // 0x440
    ::System::Int32 HMGBOLNBDGA; // 0x448
    ::std::uint8_t _pad_0x44C[0x4];
    ::UnityEngine::Transform* HNKHODDNHPK; // 0x450
    ::Il2CppObject* NMKCNAFLHMD; // 0x458
    ::Il2CppObject* NGKNPIDEOPK; // 0x460
    ::FIHMGKLCINA NNFNMKFJEDL; // 0x468
    ::Il2CppObject* HCCPHMOGHHO; // 0x570
    ::System::Single LJGDKCAIICB; // 0x578
    ::System::Boolean HMKBKGGLOGL; // 0x57C
    ::System::Boolean MMCHLMFOLCJ; // 0x57D
    ::System::Boolean DNKIOICDJIN; // 0x57E
    ::System::Boolean BKPNIHOEBHA; // 0x57F
    ::System::Boolean HMPOOIFMPMG; // 0x580
    ::std::uint8_t _pad_0x581[0x7];
    ::FDLDBJMEBDH IABKGGKFDBK; // 0x588
    ::FDLDBJMEBDH EAHEJPAHGNK; // 0x5D8
    ::System::Boolean CMBMDDIMODP; // 0x628
    ::std::uint8_t _pad_0x629[0x7];
    ::RPG::GameCore::FloatCurve* OJCJEODDPJP; // 0x630
    ::System::Single KBMOIOOEPCE; // 0x638
    ::System::Single KPOLINMGAGL; // 0x63C
    ::System::Single IEKJPLGKNIF; // 0x640
    ::System::Boolean NIDKMCNCPCF; // 0x644
    ::System::Boolean KBJAEBHFJND; // 0x645
    ::System::Boolean NAOKFCCMAKJ; // 0x646
    ::System::Boolean HACLOFJAECP; // 0x647
    ::System::Boolean ODIOCBDPHFN; // 0x648
    ::std::uint8_t _pad_0x649[0x3];
    ::System::Single PNGBENDLNDF; // 0x64C
    ::System::Boolean FPBEBAHPHDK; // 0x650
    ::std::uint8_t _pad_0x651[0x3];
    ::System::Single DPOLNJBMKOI; // 0x654
    ::System::Boolean GJKPJBBDELC; // 0x658
    ::std::uint8_t _pad_0x659[0x3];
    ::System::Single DPOFIBFLCMC; // 0x65C
    ::System::Boolean PHHNHCDGDMD; // 0x660
    ::std::uint8_t _pad_0x661[0x3];
    ::System::Single LLHHNKHLOKN; // 0x664
    ::System::Boolean ADEGLNFMKPI; // 0x668
    ::std::uint8_t _pad_0x669[0x3];
    ::System::Int32 OGBKJCPEGIE; // 0x66C
    ::System::Int32 DGHNPLFIKAK; // 0x670
    ::UnityEngine::Vector3 IAFMEJAACND; // 0x674
    ::System::Boolean BOINIAIEEDN; // 0x680
    ::std::uint8_t _pad_0x681[0x3];
    ::System::Int32 HNJNOACJDAN; // 0x684
    ::RPG::Client::LittleGame::FiveDim::EnterDashReason IHODHGMHBOC; // 0x688
    ::PNOFDHPNLPE DFIKIPOMCNO; // 0x68C
    ::System::Boolean KCGBNEDPBGN; // 0x6A8
    ::System::Boolean IEPLDBPBFOD; // 0x6A9
    ::std::uint8_t _pad_0x6AA[0x2];
    ::System::Single NAPMJGDFIJO; // 0x6AC
    ::System::Single OLKEADPPNAC; // 0x6B0
    ::System::Int32 JPBOBGAJOKJ; // 0x6B4
    ::UnityEngine::Vector3 LFGLCDBLGJD; // 0x6B8
    ::UnityEngine::Vector3 BHDECEMIOFE; // 0x6C4
    ::UnityEngine::Vector3 HJAGLAAFAPG; // 0x6D0
    ::System::Single GABNIJEIGOH; // 0x6DC
    ::System::Single GCMHHMAJMNA; // 0x6E0
    ::System::Boolean OBNLIJLLGGH; // 0x6E4
    ::std::uint8_t _pad_0x6E5[0x3];
    ::System::Single OLOICJEDICN; // 0x6E8
    ::System::Boolean DHHOJBENEKO; // 0x6EC
    ::std::uint8_t _pad_0x6ED[0x3];
    ::Il2CppObject* PEPGCNABFGM; // 0x6F0
    ::Il2CppObject* EHABDFEMKHH; // 0x6F8
    ::Il2CppObject* DNHHDOHBLMG; // 0x700
    ::System::Single MEIFGEIKEHA; // 0x708
    ::System::Boolean IDJDKIPKDMD; // 0x70C
    ::System::Boolean AAOHLIIHFIK; // 0x70D
    ::System::Boolean HOMGFECMDAP; // 0x70E
    ::std::uint8_t _pad_0x70F[0x1];
    ::System::Single MGHEBIEBDLJ; // 0x710
    ::System::Boolean NKFJPCBGHCA; // 0x714
    ::std::uint8_t _pad_0x715[0x3];
    ::UnityEngine::Vector2 CMGKHJLOHHC; // 0x718
    ::System::Single ALDILHDPHME; // 0x720
    ::System::Single NEMGEEDLLON; // 0x724
    ::System::Int32 LHMBIENLJFO; // 0x728
    ::System::Single GEPMGOMFOJP; // 0x72C
    ::System::Int32 MOGALOFADNF; // 0x730
    ::System::Boolean CCAHAKMLBPK; // 0x734
    ::System::Boolean GODMCPMODNP; // 0x735
    ::System::Boolean FEBHBBNFCOO; // 0x736
    ::System::Boolean BCMKHKINMDM; // 0x737
    ::Il2CppObject* NAMILFPLHEI; // 0x738
    ::System::Int32 MNJIPMLJNGM; // 0x740
    ::System::Boolean DAMDNLGKOBN; // 0x744
    ::System::Boolean KGJKIDOHLNH; // 0x745
    ::std::uint8_t _pad_0x746[0x2];
    ::System::Int32 FJCEIDFBJJF; // 0x748
    ::KLNKLOMDIIC PLCPIEBMBDK; // 0x74C
    ::std::uint8_t _pad_0x7B4[0x4];
    ::UnityEngine::Transform* AMEHPIOPAGE; // 0x7B8
    ::System::Boolean DJHMGKHEHAI; // 0x7C0
    ::std::uint8_t _pad_0x7C1[0x3];
    ::System::UInt32 NEDBABIHMAM; // 0x7C4
    ::KLNKLOMDIIC EOJFCALBDDI; // 0x7C8
    ::KLNKLOMDIIC COFJKJEHOFE; // 0x830
    ::System::UInt32 IPOGCLPNGNN; // 0x898
    ::System::Int32 ODLDFBGKNNN; // 0x89C
    ::Il2CppObject* NFLIHBDFLAG; // 0x8A0
    ::System::Boolean ANBFENEMLCC; // 0x8A8
    ::std::uint8_t _pad_0x8A9[0x3];
    ::System::Int32 MKEOLBEGIJP; // 0x8AC
    ::System::Single PBIICKNIBJN; // 0x8B0
    ::System::Boolean FJKCBALFKIG; // 0x8B4
    ::std::uint8_t _pad_0x8B5[0x3];
    ::UnityEngine::Vector3 AICKBKJMLAP; // 0x8B8
    ::UnityEngine::Vector3 CPJDJBHDNDF; // 0x8C4
    ::UnityEngine::Vector3 GFLDLKEFAIC; // 0x8D0
    ::System::Boolean DNPKCFBKKDB; // 0x8DC
    ::System::Boolean KEBBNEPJCLH; // 0x8DD
    ::System::Boolean MBAFHFDPGDO; // 0x8DE
    ::std::uint8_t _pad_0x8DF[0x1];
    ::UnityEngine::Vector3 JBAOKIHOGPJ; // 0x8E0
    ::UnityEngine::Vector3 PIJNLHJDEDK; // 0x8EC
    ::System::Int32 PILLDEOAJBM; // 0x8F8
    ::std::uint8_t _pad_0x8FC[0x4];
    ::Il2CppObject* NPJKMHLLFDK; // 0x900
    ::System::Boolean HJMGKFDEBLO; // 0x908
    ::std::uint8_t _pad_0x909[0x3];
    ::UnityEngine::Vector3 IJNNFBAEAFN; // 0x90C
    ::System::Boolean LMCDAMLDMDL; // 0x918
    ::RPG::Client::LittleGame::FiveDim::ViewGravityInterpolationFlag FCMLCHJMDFG; // 0x919
    ::std::uint8_t _pad_0x91A[0x2];
    ::CHEHADCMFOI JHMAPJEIFCD; // 0x91C
    ::System::Single MFOIBJHJADM; // 0x95C
    ::RPG::Client::LittleGame::FiveDim::AcquireFiveDimPlayerBeatBackReason ABMKOCIHAOD; // 0x960
    ::RPG::Client::LittleGame::FiveDim::AcquireFiveDimPlayerBeatBackReason OMDIFKGEJFG; // 0x964
    ::System::Boolean NPFGNHDHFJL; // 0x968
    ::std::uint8_t _pad_0x969[0x3];
    ::System::Single IFNHHBDMPON; // 0x96C
    ::System::Single CIEJOKMJJLA; // 0x970
    ::RPG::Client::LittleGame::FiveDim::PlayerBehaviorFlag KJDKAOPEMFF; // 0x974
    ::IMFCNAEANKD GPBEMABLDEO; // 0x978
    ::System::Single DDGFIBJJEAM; // 0x99C
    ::System::Single LLOHOLJFBEK; // 0x9A0
    ::RPG::Client::LittleGame::FiveDim::AcquireFiveDimPlayerRebornReason FMBEMPEDNEA; // 0x9A4
    ::System::Single GGHHHKGPHNJ; // 0x9A8
    ::System::Single DAEMIJJMGPF; // 0x9AC
    ::System::Boolean KMGDMGENHHG; // 0x9B0
    ::std::uint8_t _pad_0x9B1[0x3];
    ::System::Single HLKIPLCEEKN; // 0x9B4
    ::System::Boolean CGBDBGKDJHH; // 0x9B8
    ::std::uint8_t _pad_0x9B9[0x3];
    ::System::Single AEIODNIKHAH; // 0x9BC
    ::Il2CppObject* KNEONECEFKK; // 0x9C0
    ::Il2CppObject* MKGBOLAPBHN; // 0x9C8
    ::System::Boolean PKKPEEGIALN; // 0x9D0
    ::System::Boolean JKDCHGEGLDC; // 0x9D1
    ::std::uint8_t _pad_0x9D2[0x2];
    ::System::Single JICLELNPJKJ; // 0x9D4
    ::System::Single ABPAAIBGLFJ; // 0x9D8
    ::System::Boolean NKFFIIHDCCC; // 0x9DC
    ::System::Boolean GEHAHKCNLDA; // 0x9DD
    ::std::uint8_t _pad_0x9DE[0x2];
    ::System::Single AEAAPEAOINE; // 0x9E0
    ::System::Boolean OFNDDENBLGO; // 0x9E4
    ::std::uint8_t _pad_0x9E5[0x3];
    ::System::Single LOJGGELAEAP; // 0x9E8
    ::System::Boolean COKILHAHFOM; // 0x9EC
    ::System::Boolean CKHJAJFMPHG; // 0x9ED
    ::System::Boolean ECMOFJONDHC; // 0x9EE
    ::System::Boolean PLFKANKEIHE; // 0x9EF
    ::System::Boolean EGMIDEMAANP; // 0x9F0
    ::std::uint8_t _pad_0x9F1[0x3];
    ::UnityEngine::Vector2 PLKACHGCJPN; // 0x9F4
    ::System::Boolean IMKECIFHFNC; // 0x9FC
    ::std::uint8_t _pad_0x9FD[0x3];
    ::System::Int32 KAOHLFGPIEB; // 0xA00
    ::System::Single FHJJJAKHKDM; // 0xA04
    ::System::Single OJAHDBLHGMA; // 0xA08
    ::System::Boolean MFBHOLDJCBP; // 0xA0C
    ::std::uint8_t _pad_0xA0D[0x3];
    ::System::Single FBCBNDGJKPD; // 0xA10
    ::System::Boolean KDHCCEHGJGJ; // 0xA14
    ::std::uint8_t _pad_0xA15[0x3];
    ::System::UInt32 GGCMJOJJJAO; // 0xA18
    ::System::Single IJOHECJKAIK; // 0xA1C
    ::Il2CppObject* HIMIOGPNDBG; // 0xA20
    ::System::Boolean HGHNOOONNIG; // 0xA28
    ::std::uint8_t _pad_0xA29[0x3];
    ::System::Int32 BFLEMOKKAEB; // 0xA2C
    ::System::Int32 INCMHFJLPHP; // 0xA30
    ::System::Int32 JCBJIGMLOKN; // 0xA34
    ::System::Single ICGBPEGLCPB; // 0xA38
    ::System::Boolean GOPADKPEFJI; // 0xA3C
    ::System::Boolean JLADFMKLNBK; // 0xA3D
    ::std::uint8_t _pad_0xA3E[0x2];
    ::System::Int32 CHDBHPMBHMN; // 0xA40
    ::System::Boolean CMHEMBJKHDP; // 0xA44
    ::std::uint8_t _pad_0xA45[0x3];
    ::RPG::Client::LittleGame::FiveDim::DashInterruptOrbPhase APFIKAMKCFH; // 0xA48
    ::System::Int32 BBNEBMKLPOH; // 0xA4C
    ::System::Boolean HCPJBMKHHMG; // 0xA50
    ::std::uint8_t _tail_pad_0xA51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OACEKPBCNAD = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_OACEKPBCNAD { static constexpr ::std::uintptr_t rva = 0x3ECF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACEKPBCNAD"; using Fn = Fn_OACEKPBCNAD; };
    ::UnityEngine::Vector2 OACEKPBCNAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_OACEKPBCNAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_OACEKPBCNAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAJHHMLCNCK = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_IAJHHMLCNCK { static constexpr ::std::uintptr_t rva = 0x3ECF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJHHMLCNCK"; using Fn = Fn_IAJHHMLCNCK; };
    ::UnityEngine::Vector2 IAJHHMLCNCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_IAJHHMLCNCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_IAJHHMLCNCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFEIIMNMGCB = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_CFEIIMNMGCB { static constexpr ::std::uintptr_t rva = 0x3ECF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEIIMNMGCB"; using Fn = Fn_CFEIIMNMGCB; };
    ::UnityEngine::Vector2 CFEIIMNMGCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_CFEIIMNMGCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_CFEIIMNMGCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCMBMMAAKF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PGCMBMMAAKF { static constexpr ::std::uintptr_t rva = 0x3ECF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCMBMMAAKF"; using Fn = Fn_PGCMBMMAAKF; };
    ::System::Boolean PGCMBMMAAKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_PGCMBMMAAKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_PGCMBMMAAKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMNGDCPEGOI = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_FMNGDCPEGOI { static constexpr ::std::uintptr_t rva = 0x3ECF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNGDCPEGOI"; using Fn = Fn_FMNGDCPEGOI; };
    ::UnityEngine::Quaternion FMNGDCPEGOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_FMNGDCPEGOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_FMNGDCPEGOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLLHBPIPIGA = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_PLLHBPIPIGA { static constexpr ::std::uintptr_t rva = 0x3ECF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLLHBPIPIGA"; using Fn = Fn_PLLHBPIPIGA; };
    ::UnityEngine::Quaternion PLLHBPIPIGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_PLLHBPIPIGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_PLLHBPIPIGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAJGGCDHNMA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DAJGGCDHNMA { static constexpr ::std::uintptr_t rva = 0x3ECF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAJGGCDHNMA"; using Fn = Fn_DAJGGCDHNMA; };
    ::UnityEngine::Vector3 DAJGGCDHNMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_DAJGGCDHNMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_DAJGGCDHNMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHALEMGAFCD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LHALEMGAFCD { static constexpr ::std::uintptr_t rva = 0x3ECF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHALEMGAFCD"; using Fn = Fn_LHALEMGAFCD; };
    ::UnityEngine::Vector3 LHALEMGAFCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_LHALEMGAFCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_LHALEMGAFCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKANLJAJIOG = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CKANLJAJIOG { static constexpr ::std::uintptr_t rva = 0x3ECF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKANLJAJIOG"; using Fn = Fn_CKANLJAJIOG; };
    ::UnityEngine::Vector3 CKANLJAJIOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_CKANLJAJIOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_CKANLJAJIOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGDKAKDCAPF = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HGDKAKDCAPF { static constexpr ::std::uintptr_t rva = 0x3ECF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGDKAKDCAPF"; using Fn = Fn_HGDKAKDCAPF; };
    ::System::Void HGDKAKDCAPF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_HGDKAKDCAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_HGDKAKDCAPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDLOFAEOFHH = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_BDLOFAEOFHH { static constexpr ::std::uintptr_t rva = 0x3ECF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLOFAEOFHH"; using Fn = Fn_BDLOFAEOFHH; };
    ::UnityEngine::Vector3 BDLOFAEOFHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_BDLOFAEOFHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_BDLOFAEOFHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMAFEMHOLKK = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CMAFEMHOLKK { static constexpr ::std::uintptr_t rva = 0x3ECF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMAFEMHOLKK"; using Fn = Fn_CMAFEMHOLKK; };
    ::System::Void CMAFEMHOLKK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_CMAFEMHOLKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_CMAFEMHOLKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKLCJONONKK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JKLCJONONKK { static constexpr ::std::uintptr_t rva = 0x3ECF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLCJONONKK"; using Fn = Fn_JKLCJONONKK; };
    ::UnityEngine::Vector3 JKLCJONONKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_JKLCJONONKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_JKLCJONONKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJEANHMFOOI = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BJEANHMFOOI { static constexpr ::std::uintptr_t rva = 0x3ECF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEANHMFOOI"; using Fn = Fn_BJEANHMFOOI; };
    ::System::Void BJEANHMFOOI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_BJEANHMFOOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_BJEANHMFOOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COCEOHHGMFL = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_COCEOHHGMFL { static constexpr ::std::uintptr_t rva = 0x3ECF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COCEOHHGMFL"; using Fn = Fn_COCEOHHGMFL; };
    ::UnityEngine::Vector3 COCEOHHGMFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_COCEOHHGMFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_COCEOHHGMFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHKAKHNPIND = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LHKAKHNPIND { static constexpr ::std::uintptr_t rva = 0x3ECFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHKAKHNPIND"; using Fn = Fn_LHKAKHNPIND; };
    ::System::Void LHKAKHNPIND(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_LHKAKHNPIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_LHKAKHNPIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNPBOGFNKKE = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NNPBOGFNKKE { static constexpr ::std::uintptr_t rva = 0x3ECFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPBOGFNKKE"; using Fn = Fn_NNPBOGFNKKE; };
    ::UnityEngine::Vector3 NNPBOGFNKKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_NNPBOGFNKKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_NNPBOGFNKKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDNOFAEHFK = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GHDNOFAEHFK { static constexpr ::std::uintptr_t rva = 0x3ECFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDNOFAEHFK"; using Fn = Fn_GHDNOFAEHFK; };
    ::System::Void GHDNOFAEHFK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_GHDNOFAEHFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_GHDNOFAEHFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGIJADFMPBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GGIJADFMPBE { static constexpr ::std::uintptr_t rva = 0x3ECFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGIJADFMPBE"; using Fn = Fn_GGIJADFMPBE; };
    ::System::Boolean GGIJADFMPBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_GGIJADFMPBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_GGIJADFMPBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHIEAAHMCAE = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::FiveDim::DisablePlayerMoveReason, const ::MethodInfo*);
    struct Hook_IHIEAAHMCAE { static constexpr ::std::uintptr_t rva = 0x3ECFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIEAAHMCAE"; using Fn = Fn_IHIEAAHMCAE; };
    ::System::Void IHIEAAHMCAE(::System::Boolean a1, ::RPG::Client::LittleGame::FiveDim::DisablePlayerMoveReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_IHIEAAHMCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::FiveDim::DisablePlayerMoveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_IHIEAAHMCAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PADKLAPPBBC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PADKLAPPBBC { static constexpr ::std::uintptr_t rva = 0x3ECFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADKLAPPBBC"; using Fn = Fn_PADKLAPPBBC; };
    ::UnityEngine::Vector3 PADKLAPPBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_PADKLAPPBBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_PADKLAPPBBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJMMKJMHCKH = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PJMMKJMHCKH { static constexpr ::std::uintptr_t rva = 0x3ECFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJMMKJMHCKH"; using Fn = Fn_PJMMKJMHCKH; };
    ::System::Void PJMMKJMHCKH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_PJMMKJMHCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_PJMMKJMHCKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJAEKKILLHD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJAEKKILLHD { static constexpr ::std::uintptr_t rva = 0x3ECFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAEKKILLHD"; using Fn = Fn_GJAEKKILLHD; };
    ::System::Boolean GJAEKKILLHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_GJAEKKILLHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_GJAEKKILLHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLOJPLCBLPJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OLOJPLCBLPJ { static constexpr ::std::uintptr_t rva = 0x3ECFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOJPLCBLPJ"; using Fn = Fn_OLOJPLCBLPJ; };
    ::System::Boolean OLOJPLCBLPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_OLOJPLCBLPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_OLOJPLCBLPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIIBACHICNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIIBACHICNJ { static constexpr ::std::uintptr_t rva = 0x3ECFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIBACHICNJ"; using Fn = Fn_DIIBACHICNJ; };
    ::System::Boolean DIIBACHICNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_DIIBACHICNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_DIIBACHICNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIKEFENCDCM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MIKEFENCDCM { static constexpr ::std::uintptr_t rva = 0x3ECFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKEFENCDCM"; using Fn = Fn_MIKEFENCDCM; };
    ::System::Boolean MIKEFENCDCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_MIKEFENCDCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_MIKEFENCDCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECNIFHAKHJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ECNIFHAKHJC { static constexpr ::std::uintptr_t rva = 0x3ECFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNIFHAKHJC"; using Fn = Fn_ECNIFHAKHJC; };
    ::System::Boolean ECNIFHAKHJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_ECNIFHAKHJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_ECNIFHAKHJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECOKPJDHMHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ECOKPJDHMHN { static constexpr ::std::uintptr_t rva = 0x3ECFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECOKPJDHMHN"; using Fn = Fn_ECOKPJDHMHN; };
    ::System::Boolean ECOKPJDHMHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_ECOKPJDHMHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_ECOKPJDHMHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOMDELLELFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FOMDELLELFK { static constexpr ::std::uintptr_t rva = 0x3ED0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMDELLELFK"; using Fn = Fn_FOMDELLELFK; };
    ::System::Boolean FOMDELLELFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_FOMDELLELFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_FOMDELLELFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLOLKAIFCAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PLOLKAIFCAB { static constexpr ::std::uintptr_t rva = 0x3ED0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOLKAIFCAB"; using Fn = Fn_PLOLKAIFCAB; };
    ::System::Boolean PLOLKAIFCAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_PLOLKAIFCAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_PLOLKAIFCAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKFAFFJKDEN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MKFAFFJKDEN { static constexpr ::std::uintptr_t rva = 0x3ED00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKFAFFJKDEN"; using Fn = Fn_MKFAFFJKDEN; };
    ::System::Boolean MKFAFFJKDEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBCMFANCOE_MKFAFFJKDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBCMFANCOE_MKFAFFJKDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGBCMFANCOE) == 0xA58, "HGBCMFANCOE size mismatch");
static_assert(offsetof(HGBCMFANCOE, IADBDJCKLEH) == 0x0, "HGBCMFANCOE.IADBDJCKLEH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CNNOBOHEKHL) == 0x8, "HGBCMFANCOE.CNNOBOHEKHL offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KGDAMPEEGMO) == 0x10, "HGBCMFANCOE.KGDAMPEEGMO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DFIMHINHBGD) == 0x18, "HGBCMFANCOE.DFIMHINHBGD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CIFCGAEPHFC) == 0x1C, "HGBCMFANCOE.CIFCGAEPHFC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LCLGFNEOHNA) == 0x20, "HGBCMFANCOE.LCLGFNEOHNA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CLBEDEABFEB) == 0x21, "HGBCMFANCOE.CLBEDEABFEB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FCPFPGGDPBF) == 0x22, "HGBCMFANCOE.FCPFPGGDPBF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PGDIGGOPFFP) == 0x23, "HGBCMFANCOE.PGDIGGOPFFP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ILFHDJIPDIF) == 0x24, "HGBCMFANCOE.ILFHDJIPDIF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PIKAOJJEFGP) == 0x28, "HGBCMFANCOE.PIKAOJJEFGP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HEFKDFKOILG) == 0x2C, "HGBCMFANCOE.HEFKDFKOILG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PFECIEJNBFB) == 0x30, "HGBCMFANCOE.PFECIEJNBFB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MIKDLENKPMO) == 0x34, "HGBCMFANCOE.MIKDLENKPMO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NJGJBILPJHO) == 0x35, "HGBCMFANCOE.NJGJBILPJHO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FCKKCJIJFLB) == 0x38, "HGBCMFANCOE.FCKKCJIJFLB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HJEJLIMEENO) == 0x3C, "HGBCMFANCOE.HJEJLIMEENO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, EGIJFKPKCKK) == 0x40, "HGBCMFANCOE.EGIJFKPKCKK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LEPHNANJNED) == 0x41, "HGBCMFANCOE.LEPHNANJNED offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CALBJJCEMHA) == 0x44, "HGBCMFANCOE.CALBJJCEMHA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FIEDMLPMIJA) == 0x48, "HGBCMFANCOE.FIEDMLPMIJA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FIFGKDPIKHN) == 0x4C, "HGBCMFANCOE.FIFGKDPIKHN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, EDGMBLAJIPD) == 0x50, "HGBCMFANCOE.EDGMBLAJIPD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FHDDAHMFOOE) == 0x54, "HGBCMFANCOE.FHDDAHMFOOE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GPABBJIHHGA) == 0x58, "HGBCMFANCOE.GPABBJIHHGA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ALMBGKOAPCB) == 0x64, "HGBCMFANCOE.ALMBGKOAPCB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LOPIEOJABEG) == 0x70, "HGBCMFANCOE.LOPIEOJABEG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, JJNJFACHHCH) == 0x74, "HGBCMFANCOE.JJNJFACHHCH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, JIHIDCICMOG) == 0x78, "HGBCMFANCOE.JIHIDCICMOG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MCCNDJJMNJE) == 0x2A8, "HGBCMFANCOE.MCCNDJJMNJE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LNBAMMNGNIA) == 0x2AC, "HGBCMFANCOE.LNBAMMNGNIA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NAJAFJAELKG) == 0x2B0, "HGBCMFANCOE.NAJAFJAELKG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ANOLFNJHNHK) == 0x2B4, "HGBCMFANCOE.ANOLFNJHNHK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DMAKNAAHDIA) == 0x2B8, "HGBCMFANCOE.DMAKNAAHDIA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NHKMBHDDDIP) == 0x2BC, "HGBCMFANCOE.NHKMBHDDDIP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GDILELCCGLI) == 0x2C8, "HGBCMFANCOE.GDILELCCGLI offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NIBGNGICDOO) == 0x2D4, "HGBCMFANCOE.NIBGNGICDOO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HHFLGEKONOM) == 0x2E0, "HGBCMFANCOE.HHFLGEKONOM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LBLKFGGBAKD) == 0x2EC, "HGBCMFANCOE.LBLKFGGBAKD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, AKPKPPILMCH) == 0x2F8, "HGBCMFANCOE.AKPKPPILMCH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, COGODALAJCE) == 0x2F9, "HGBCMFANCOE.COGODALAJCE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NLNHJGBKGBE) == 0x2FA, "HGBCMFANCOE.NLNHJGBKGBE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BKHJOPGNNFC) == 0x2FB, "HGBCMFANCOE.BKHJOPGNNFC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BEBMMGCLOBC) == 0x2FC, "HGBCMFANCOE.BEBMMGCLOBC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NIOEFBLIMIP) == 0x2FD, "HGBCMFANCOE.NIOEFBLIMIP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ABGBHBNACBO) == 0x2FE, "HGBCMFANCOE.ABGBHBNACBO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ENDICGGJEDD) == 0x2FF, "HGBCMFANCOE.ENDICGGJEDD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BINEMFCDAHF) == 0x300, "HGBCMFANCOE.BINEMFCDAHF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ABIMHAJKFNG) == 0x301, "HGBCMFANCOE.ABIMHAJKFNG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MALAHGLOAHO) == 0x302, "HGBCMFANCOE.MALAHGLOAHO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GPLPPKBDGPM) == 0x304, "HGBCMFANCOE.GPLPPKBDGPM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NAIGNDMGIPO) == 0x308, "HGBCMFANCOE.NAIGNDMGIPO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NIOMBPIDDEB) == 0x30C, "HGBCMFANCOE.NIOMBPIDDEB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NJINGGNLOHG) == 0x310, "HGBCMFANCOE.NJINGGNLOHG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MHBJPLHNAGA) == 0x378, "HGBCMFANCOE.MHBJPLHNAGA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PNLODLIBOOM) == 0x37C, "HGBCMFANCOE.PNLODLIBOOM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KFHIENJIPMI) == 0x37D, "HGBCMFANCOE.KFHIENJIPMI offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OJIEAMAAEGC) == 0x380, "HGBCMFANCOE.OJIEAMAAEGC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DFPKEAGOIEF) == 0x384, "HGBCMFANCOE.DFPKEAGOIEF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OPJLJOPBGOJ) == 0x388, "HGBCMFANCOE.OPJLJOPBGOJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ODKFODPEPNC) == 0x3B8, "HGBCMFANCOE.ODKFODPEPNC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KKDFCJEENEA) == 0x3BC, "HGBCMFANCOE.KKDFCJEENEA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NPDNEEPHEKN) == 0x3C0, "HGBCMFANCOE.NPDNEEPHEKN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MPBKLEDCCDM) == 0x3C4, "HGBCMFANCOE.MPBKLEDCCDM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IECOCNELPAK) == 0x3C8, "HGBCMFANCOE.IECOCNELPAK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BJFPDFGHJIG) == 0x3D4, "HGBCMFANCOE.BJFPDFGHJIG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MJOLHEDKMGO) == 0x3E0, "HGBCMFANCOE.MJOLHEDKMGO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FADFMGJFCIF) == 0x3EC, "HGBCMFANCOE.FADFMGJFCIF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CMKHPKJNCMO) == 0x3F0, "HGBCMFANCOE.CMKHPKJNCMO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FOMPDLOCKIH) == 0x3F4, "HGBCMFANCOE.FOMPDLOCKIH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GEIGBMFKBID) == 0x400, "HGBCMFANCOE.GEIGBMFKBID offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IHLODLNFJKK) == 0x40C, "HGBCMFANCOE.IHLODLNFJKK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LMMGHADLCDE) == 0x40D, "HGBCMFANCOE.LMMGHADLCDE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DOOODAIJPKI) == 0x410, "HGBCMFANCOE.DOOODAIJPKI offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ACGBAAAAAGB) == 0x440, "HGBCMFANCOE.ACGBAAAAAGB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HMGBOLNBDGA) == 0x448, "HGBCMFANCOE.HMGBOLNBDGA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HNKHODDNHPK) == 0x450, "HGBCMFANCOE.HNKHODDNHPK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NMKCNAFLHMD) == 0x458, "HGBCMFANCOE.NMKCNAFLHMD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NGKNPIDEOPK) == 0x460, "HGBCMFANCOE.NGKNPIDEOPK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NNFNMKFJEDL) == 0x468, "HGBCMFANCOE.NNFNMKFJEDL offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HCCPHMOGHHO) == 0x570, "HGBCMFANCOE.HCCPHMOGHHO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LJGDKCAIICB) == 0x578, "HGBCMFANCOE.LJGDKCAIICB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HMKBKGGLOGL) == 0x57C, "HGBCMFANCOE.HMKBKGGLOGL offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MMCHLMFOLCJ) == 0x57D, "HGBCMFANCOE.MMCHLMFOLCJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DNKIOICDJIN) == 0x57E, "HGBCMFANCOE.DNKIOICDJIN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BKPNIHOEBHA) == 0x57F, "HGBCMFANCOE.BKPNIHOEBHA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HMPOOIFMPMG) == 0x580, "HGBCMFANCOE.HMPOOIFMPMG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IABKGGKFDBK) == 0x588, "HGBCMFANCOE.IABKGGKFDBK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, EAHEJPAHGNK) == 0x5D8, "HGBCMFANCOE.EAHEJPAHGNK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CMBMDDIMODP) == 0x628, "HGBCMFANCOE.CMBMDDIMODP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OJCJEODDPJP) == 0x630, "HGBCMFANCOE.OJCJEODDPJP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KBMOIOOEPCE) == 0x638, "HGBCMFANCOE.KBMOIOOEPCE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KPOLINMGAGL) == 0x63C, "HGBCMFANCOE.KPOLINMGAGL offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IEKJPLGKNIF) == 0x640, "HGBCMFANCOE.IEKJPLGKNIF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NIDKMCNCPCF) == 0x644, "HGBCMFANCOE.NIDKMCNCPCF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KBJAEBHFJND) == 0x645, "HGBCMFANCOE.KBJAEBHFJND offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NAOKFCCMAKJ) == 0x646, "HGBCMFANCOE.NAOKFCCMAKJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HACLOFJAECP) == 0x647, "HGBCMFANCOE.HACLOFJAECP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ODIOCBDPHFN) == 0x648, "HGBCMFANCOE.ODIOCBDPHFN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PNGBENDLNDF) == 0x64C, "HGBCMFANCOE.PNGBENDLNDF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FPBEBAHPHDK) == 0x650, "HGBCMFANCOE.FPBEBAHPHDK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DPOLNJBMKOI) == 0x654, "HGBCMFANCOE.DPOLNJBMKOI offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GJKPJBBDELC) == 0x658, "HGBCMFANCOE.GJKPJBBDELC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DPOFIBFLCMC) == 0x65C, "HGBCMFANCOE.DPOFIBFLCMC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PHHNHCDGDMD) == 0x660, "HGBCMFANCOE.PHHNHCDGDMD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LLHHNKHLOKN) == 0x664, "HGBCMFANCOE.LLHHNKHLOKN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ADEGLNFMKPI) == 0x668, "HGBCMFANCOE.ADEGLNFMKPI offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OGBKJCPEGIE) == 0x66C, "HGBCMFANCOE.OGBKJCPEGIE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DGHNPLFIKAK) == 0x670, "HGBCMFANCOE.DGHNPLFIKAK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IAFMEJAACND) == 0x674, "HGBCMFANCOE.IAFMEJAACND offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BOINIAIEEDN) == 0x680, "HGBCMFANCOE.BOINIAIEEDN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HNJNOACJDAN) == 0x684, "HGBCMFANCOE.HNJNOACJDAN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IHODHGMHBOC) == 0x688, "HGBCMFANCOE.IHODHGMHBOC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DFIKIPOMCNO) == 0x68C, "HGBCMFANCOE.DFIKIPOMCNO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KCGBNEDPBGN) == 0x6A8, "HGBCMFANCOE.KCGBNEDPBGN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IEPLDBPBFOD) == 0x6A9, "HGBCMFANCOE.IEPLDBPBFOD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NAPMJGDFIJO) == 0x6AC, "HGBCMFANCOE.NAPMJGDFIJO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OLKEADPPNAC) == 0x6B0, "HGBCMFANCOE.OLKEADPPNAC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, JPBOBGAJOKJ) == 0x6B4, "HGBCMFANCOE.JPBOBGAJOKJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LFGLCDBLGJD) == 0x6B8, "HGBCMFANCOE.LFGLCDBLGJD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BHDECEMIOFE) == 0x6C4, "HGBCMFANCOE.BHDECEMIOFE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HJAGLAAFAPG) == 0x6D0, "HGBCMFANCOE.HJAGLAAFAPG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GABNIJEIGOH) == 0x6DC, "HGBCMFANCOE.GABNIJEIGOH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GCMHHMAJMNA) == 0x6E0, "HGBCMFANCOE.GCMHHMAJMNA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OBNLIJLLGGH) == 0x6E4, "HGBCMFANCOE.OBNLIJLLGGH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OLOICJEDICN) == 0x6E8, "HGBCMFANCOE.OLOICJEDICN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DHHOJBENEKO) == 0x6EC, "HGBCMFANCOE.DHHOJBENEKO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PEPGCNABFGM) == 0x6F0, "HGBCMFANCOE.PEPGCNABFGM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, EHABDFEMKHH) == 0x6F8, "HGBCMFANCOE.EHABDFEMKHH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DNHHDOHBLMG) == 0x700, "HGBCMFANCOE.DNHHDOHBLMG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MEIFGEIKEHA) == 0x708, "HGBCMFANCOE.MEIFGEIKEHA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IDJDKIPKDMD) == 0x70C, "HGBCMFANCOE.IDJDKIPKDMD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, AAOHLIIHFIK) == 0x70D, "HGBCMFANCOE.AAOHLIIHFIK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HOMGFECMDAP) == 0x70E, "HGBCMFANCOE.HOMGFECMDAP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MGHEBIEBDLJ) == 0x710, "HGBCMFANCOE.MGHEBIEBDLJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NKFJPCBGHCA) == 0x714, "HGBCMFANCOE.NKFJPCBGHCA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CMGKHJLOHHC) == 0x718, "HGBCMFANCOE.CMGKHJLOHHC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ALDILHDPHME) == 0x720, "HGBCMFANCOE.ALDILHDPHME offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NEMGEEDLLON) == 0x724, "HGBCMFANCOE.NEMGEEDLLON offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LHMBIENLJFO) == 0x728, "HGBCMFANCOE.LHMBIENLJFO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GEPMGOMFOJP) == 0x72C, "HGBCMFANCOE.GEPMGOMFOJP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MOGALOFADNF) == 0x730, "HGBCMFANCOE.MOGALOFADNF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CCAHAKMLBPK) == 0x734, "HGBCMFANCOE.CCAHAKMLBPK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GODMCPMODNP) == 0x735, "HGBCMFANCOE.GODMCPMODNP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FEBHBBNFCOO) == 0x736, "HGBCMFANCOE.FEBHBBNFCOO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BCMKHKINMDM) == 0x737, "HGBCMFANCOE.BCMKHKINMDM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NAMILFPLHEI) == 0x738, "HGBCMFANCOE.NAMILFPLHEI offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MNJIPMLJNGM) == 0x740, "HGBCMFANCOE.MNJIPMLJNGM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DAMDNLGKOBN) == 0x744, "HGBCMFANCOE.DAMDNLGKOBN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KGJKIDOHLNH) == 0x745, "HGBCMFANCOE.KGJKIDOHLNH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FJCEIDFBJJF) == 0x748, "HGBCMFANCOE.FJCEIDFBJJF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PLCPIEBMBDK) == 0x74C, "HGBCMFANCOE.PLCPIEBMBDK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, AMEHPIOPAGE) == 0x7B8, "HGBCMFANCOE.AMEHPIOPAGE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DJHMGKHEHAI) == 0x7C0, "HGBCMFANCOE.DJHMGKHEHAI offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NEDBABIHMAM) == 0x7C4, "HGBCMFANCOE.NEDBABIHMAM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, EOJFCALBDDI) == 0x7C8, "HGBCMFANCOE.EOJFCALBDDI offset mismatch");
static_assert(offsetof(HGBCMFANCOE, COFJKJEHOFE) == 0x830, "HGBCMFANCOE.COFJKJEHOFE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IPOGCLPNGNN) == 0x898, "HGBCMFANCOE.IPOGCLPNGNN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ODLDFBGKNNN) == 0x89C, "HGBCMFANCOE.ODLDFBGKNNN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NFLIHBDFLAG) == 0x8A0, "HGBCMFANCOE.NFLIHBDFLAG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ANBFENEMLCC) == 0x8A8, "HGBCMFANCOE.ANBFENEMLCC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MKEOLBEGIJP) == 0x8AC, "HGBCMFANCOE.MKEOLBEGIJP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PBIICKNIBJN) == 0x8B0, "HGBCMFANCOE.PBIICKNIBJN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FJKCBALFKIG) == 0x8B4, "HGBCMFANCOE.FJKCBALFKIG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, AICKBKJMLAP) == 0x8B8, "HGBCMFANCOE.AICKBKJMLAP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CPJDJBHDNDF) == 0x8C4, "HGBCMFANCOE.CPJDJBHDNDF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GFLDLKEFAIC) == 0x8D0, "HGBCMFANCOE.GFLDLKEFAIC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DNPKCFBKKDB) == 0x8DC, "HGBCMFANCOE.DNPKCFBKKDB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KEBBNEPJCLH) == 0x8DD, "HGBCMFANCOE.KEBBNEPJCLH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MBAFHFDPGDO) == 0x8DE, "HGBCMFANCOE.MBAFHFDPGDO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, JBAOKIHOGPJ) == 0x8E0, "HGBCMFANCOE.JBAOKIHOGPJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PIJNLHJDEDK) == 0x8EC, "HGBCMFANCOE.PIJNLHJDEDK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PILLDEOAJBM) == 0x8F8, "HGBCMFANCOE.PILLDEOAJBM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NPJKMHLLFDK) == 0x900, "HGBCMFANCOE.NPJKMHLLFDK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HJMGKFDEBLO) == 0x908, "HGBCMFANCOE.HJMGKFDEBLO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IJNNFBAEAFN) == 0x90C, "HGBCMFANCOE.IJNNFBAEAFN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LMCDAMLDMDL) == 0x918, "HGBCMFANCOE.LMCDAMLDMDL offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FCMLCHJMDFG) == 0x919, "HGBCMFANCOE.FCMLCHJMDFG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, JHMAPJEIFCD) == 0x91C, "HGBCMFANCOE.JHMAPJEIFCD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MFOIBJHJADM) == 0x95C, "HGBCMFANCOE.MFOIBJHJADM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ABMKOCIHAOD) == 0x960, "HGBCMFANCOE.ABMKOCIHAOD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OMDIFKGEJFG) == 0x964, "HGBCMFANCOE.OMDIFKGEJFG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NPFGNHDHFJL) == 0x968, "HGBCMFANCOE.NPFGNHDHFJL offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IFNHHBDMPON) == 0x96C, "HGBCMFANCOE.IFNHHBDMPON offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CIEJOKMJJLA) == 0x970, "HGBCMFANCOE.CIEJOKMJJLA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KJDKAOPEMFF) == 0x974, "HGBCMFANCOE.KJDKAOPEMFF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GPBEMABLDEO) == 0x978, "HGBCMFANCOE.GPBEMABLDEO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DDGFIBJJEAM) == 0x99C, "HGBCMFANCOE.DDGFIBJJEAM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LLOHOLJFBEK) == 0x9A0, "HGBCMFANCOE.LLOHOLJFBEK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FMBEMPEDNEA) == 0x9A4, "HGBCMFANCOE.FMBEMPEDNEA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GGHHHKGPHNJ) == 0x9A8, "HGBCMFANCOE.GGHHHKGPHNJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, DAEMIJJMGPF) == 0x9AC, "HGBCMFANCOE.DAEMIJJMGPF offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KMGDMGENHHG) == 0x9B0, "HGBCMFANCOE.KMGDMGENHHG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HLKIPLCEEKN) == 0x9B4, "HGBCMFANCOE.HLKIPLCEEKN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CGBDBGKDJHH) == 0x9B8, "HGBCMFANCOE.CGBDBGKDJHH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, AEIODNIKHAH) == 0x9BC, "HGBCMFANCOE.AEIODNIKHAH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KNEONECEFKK) == 0x9C0, "HGBCMFANCOE.KNEONECEFKK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MKGBOLAPBHN) == 0x9C8, "HGBCMFANCOE.MKGBOLAPBHN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PKKPEEGIALN) == 0x9D0, "HGBCMFANCOE.PKKPEEGIALN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, JKDCHGEGLDC) == 0x9D1, "HGBCMFANCOE.JKDCHGEGLDC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, JICLELNPJKJ) == 0x9D4, "HGBCMFANCOE.JICLELNPJKJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ABPAAIBGLFJ) == 0x9D8, "HGBCMFANCOE.ABPAAIBGLFJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, NKFFIIHDCCC) == 0x9DC, "HGBCMFANCOE.NKFFIIHDCCC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GEHAHKCNLDA) == 0x9DD, "HGBCMFANCOE.GEHAHKCNLDA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, AEAAPEAOINE) == 0x9E0, "HGBCMFANCOE.AEAAPEAOINE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OFNDDENBLGO) == 0x9E4, "HGBCMFANCOE.OFNDDENBLGO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, LOJGGELAEAP) == 0x9E8, "HGBCMFANCOE.LOJGGELAEAP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, COKILHAHFOM) == 0x9EC, "HGBCMFANCOE.COKILHAHFOM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CKHJAJFMPHG) == 0x9ED, "HGBCMFANCOE.CKHJAJFMPHG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ECMOFJONDHC) == 0x9EE, "HGBCMFANCOE.ECMOFJONDHC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PLFKANKEIHE) == 0x9EF, "HGBCMFANCOE.PLFKANKEIHE offset mismatch");
static_assert(offsetof(HGBCMFANCOE, EGMIDEMAANP) == 0x9F0, "HGBCMFANCOE.EGMIDEMAANP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, PLKACHGCJPN) == 0x9F4, "HGBCMFANCOE.PLKACHGCJPN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IMKECIFHFNC) == 0x9FC, "HGBCMFANCOE.IMKECIFHFNC offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KAOHLFGPIEB) == 0xA00, "HGBCMFANCOE.KAOHLFGPIEB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FHJJJAKHKDM) == 0xA04, "HGBCMFANCOE.FHJJJAKHKDM offset mismatch");
static_assert(offsetof(HGBCMFANCOE, OJAHDBLHGMA) == 0xA08, "HGBCMFANCOE.OJAHDBLHGMA offset mismatch");
static_assert(offsetof(HGBCMFANCOE, MFBHOLDJCBP) == 0xA0C, "HGBCMFANCOE.MFBHOLDJCBP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, FBCBNDGJKPD) == 0xA10, "HGBCMFANCOE.FBCBNDGJKPD offset mismatch");
static_assert(offsetof(HGBCMFANCOE, KDHCCEHGJGJ) == 0xA14, "HGBCMFANCOE.KDHCCEHGJGJ offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GGCMJOJJJAO) == 0xA18, "HGBCMFANCOE.GGCMJOJJJAO offset mismatch");
static_assert(offsetof(HGBCMFANCOE, IJOHECJKAIK) == 0xA1C, "HGBCMFANCOE.IJOHECJKAIK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HIMIOGPNDBG) == 0xA20, "HGBCMFANCOE.HIMIOGPNDBG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HGHNOOONNIG) == 0xA28, "HGBCMFANCOE.HGHNOOONNIG offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BFLEMOKKAEB) == 0xA2C, "HGBCMFANCOE.BFLEMOKKAEB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, INCMHFJLPHP) == 0xA30, "HGBCMFANCOE.INCMHFJLPHP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, JCBJIGMLOKN) == 0xA34, "HGBCMFANCOE.JCBJIGMLOKN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, ICGBPEGLCPB) == 0xA38, "HGBCMFANCOE.ICGBPEGLCPB offset mismatch");
static_assert(offsetof(HGBCMFANCOE, GOPADKPEFJI) == 0xA3C, "HGBCMFANCOE.GOPADKPEFJI offset mismatch");
static_assert(offsetof(HGBCMFANCOE, JLADFMKLNBK) == 0xA3D, "HGBCMFANCOE.JLADFMKLNBK offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CHDBHPMBHMN) == 0xA40, "HGBCMFANCOE.CHDBHPMBHMN offset mismatch");
static_assert(offsetof(HGBCMFANCOE, CMHEMBJKHDP) == 0xA44, "HGBCMFANCOE.CMHEMBJKHDP offset mismatch");
static_assert(offsetof(HGBCMFANCOE, APFIKAMKCFH) == 0xA48, "HGBCMFANCOE.APFIKAMKCFH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, BBNEBMKLPOH) == 0xA4C, "HGBCMFANCOE.BBNEBMKLPOH offset mismatch");
static_assert(offsetof(HGBCMFANCOE, HCPJBMKHHMG) == 0xA50, "HGBCMFANCOE.HCPJBMKHHMG offset mismatch");
UNITYSDK_DIAG_POP
