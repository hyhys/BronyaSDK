#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityLinearProperty.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityLinearPropertyWithOverride.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fj/FJLAKILIMEN.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DamageBlockType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FinalDamageFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KADNINAMKGA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F2E10)
#define KADNINAMKGA_GBOAGIMFJCK_OFFSET UNITYSDK_OFFSET(0xC1F2F30)
#define KADNINAMKGA_LCLBHGBDCDM_OFFSET UNITYSDK_OFFSET(0xC1F3160)
#define KADNINAMKGA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1F3390)

namespace offsets {
struct KADNINAMKGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56142u;
    static constexpr ::std::size_t kSize = 0x708u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAIDKGLPLFK = 0x10u;
    static constexpr ::std::size_t kField_OBGGPEHLPBG = 0x18u;
    static constexpr ::std::size_t kField_HPIMGAKOIPM = 0x20u;
    static constexpr ::std::size_t kField_DOCIPOEABOM = 0x28u;
    static constexpr ::std::size_t kField_AMNONNKEAEB = 0x30u;
    static constexpr ::std::size_t kField_CJBFIMFEEJD = 0x38u;
    static constexpr ::std::size_t kField_AKDHBIADDOL = 0x40u;
    static constexpr ::std::size_t kField_OCIPOMOHBJC = 0x48u;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x50u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x58u;
    static constexpr ::std::size_t kField_MBMCEPGDIBM = 0x60u;
    static constexpr ::std::size_t kField_FNFIBNPBPKF = 0x118u;
    static constexpr ::std::size_t kField_NMBKGBAGCDI = 0x120u;
    static constexpr ::std::size_t kField_DPBBGIPFCOK = 0x124u;
    static constexpr ::std::size_t kField_CFCPIBOBADI = 0x128u;
    static constexpr ::std::size_t kField_EAMNCMDMNLG = 0x130u;
    static constexpr ::std::size_t kField_HFAOEMBCFIP = 0x138u;
    static constexpr ::std::size_t kField_ADGFKAMPNKL = 0x140u;
    static constexpr ::std::size_t kField_BMPCMLOCNJJ = 0x148u;
    static constexpr ::std::size_t kField_IIBMDMGCKLJ = 0x150u;
    static constexpr ::std::size_t kField_MGPJNPHFDNO = 0x158u;
    static constexpr ::std::size_t kField_EILBOHBPMNK = 0x160u;
    static constexpr ::std::size_t kField_FHEPEPDLJPD = 0x168u;
    static constexpr ::std::size_t kField_PKJDEMKJNIC = 0x170u;
    static constexpr ::std::size_t kField_HGLMNJPPMHO = 0x178u;
    static constexpr ::std::size_t kField_NJNCAKDHFNP = 0x180u;
    static constexpr ::std::size_t kField_HBHLFLBKOPK = 0x188u;
    static constexpr ::std::size_t kField_PJCKCNFJGDA = 0x190u;
    static constexpr ::std::size_t kField_EAKMHKEICGJ = 0x194u;
    static constexpr ::std::size_t kField_BADEMHFGGKP = 0x198u;
    static constexpr ::std::size_t kField_LHFDJADAHHG = 0x1A0u;
    static constexpr ::std::size_t kField_GFEHDEFHECJ = 0x1A8u;
    static constexpr ::std::size_t kField_JEDCEAGNOAI = 0x1B0u;
    static constexpr ::std::size_t kField_BKNAOCONPCH = 0x1B8u;
    static constexpr ::std::size_t kField_DLEALABDPEA = 0x1C0u;
    static constexpr ::std::size_t kField_PBPIDALFLCF = 0x1C8u;
    static constexpr ::std::size_t kField_LIHJCGOPDPM = 0x1D0u;
    static constexpr ::std::size_t kField_FDHMKLGFOED = 0x1D8u;
    static constexpr ::std::size_t kField_CGCLKCOFHHM = 0x1E0u;
    static constexpr ::std::size_t kField_OHCIHFMAMJA = 0x1E8u;
    static constexpr ::std::size_t kField_KFHMPGNEAKB = 0x1F0u;
    static constexpr ::std::size_t kField_ECOIINDIEGO = 0x1F8u;
    static constexpr ::std::size_t kField_FKCBIDHKDDG = 0x200u;
    static constexpr ::std::size_t kField_KJAALAINDIC = 0x208u;
    static constexpr ::std::size_t kField_LNGOGIHEJMA = 0x210u;
    static constexpr ::std::size_t kField_BHGPBFLPHAF = 0x218u;
    static constexpr ::std::size_t kField_BKDJANGPFCD = 0x220u;
    static constexpr ::std::size_t kField_HBKAKNLFLJM = 0x228u;
    static constexpr ::std::size_t kField_PJBALIFKHIL = 0x230u;
    static constexpr ::std::size_t kField_GJCPNEECKPA = 0x238u;
    static constexpr ::std::size_t kField_MGLLPCDPOAC = 0x240u;
    static constexpr ::std::size_t kField_KMIINLJKBBJ = 0x248u;
    static constexpr ::std::size_t kField_NAACKINMKHM = 0x250u;
    static constexpr ::std::size_t kField_HHAFHJHGIOG = 0x258u;
    static constexpr ::std::size_t kField_AICLEMNCBED = 0x260u;
    static constexpr ::std::size_t kField_NEOGMEGDONP = 0x268u;
    static constexpr ::std::size_t kField_NMAMPAHJNED = 0x270u;
    static constexpr ::std::size_t kField_FJDLANFOKLJ = 0x278u;
    static constexpr ::std::size_t kField_FBDFPFIMBPH = 0x2C0u;
    static constexpr ::std::size_t kField_EFPAKPBCOAP = 0x2C8u;
    static constexpr ::std::size_t kField_AKINLDAMMMP = 0x2D0u;
    static constexpr ::std::size_t kField_GKEEGPEAPDB = 0x2D8u;
    static constexpr ::std::size_t kField_HHCHCBFDHMF = 0x2E0u;
    static constexpr ::std::size_t kField_NINECGOCDDK = 0x2E8u;
    static constexpr ::std::size_t kField_NNKOIEDMHHB = 0x2F0u;
    static constexpr ::std::size_t kField_MNLAEFDMBBC = 0x2F8u;
    static constexpr ::std::size_t kField_LHGAKNJFGLD = 0x300u;
    static constexpr ::std::size_t kField_MOPLFAMKGFK = 0x308u;
    static constexpr ::std::size_t kField_FJGPHPGJDJC = 0x310u;
    static constexpr ::std::size_t kField_PIJFLIEPIGD = 0x318u;
    static constexpr ::std::size_t kField_PEFHMJOJDGL = 0x320u;
    static constexpr ::std::size_t kField_KAAKGPLEKNG = 0x328u;
    static constexpr ::std::size_t kField_AMAPNGCFHKO = 0x330u;
    static constexpr ::std::size_t kField_GFBKLIGDCHG = 0x338u;
    static constexpr ::std::size_t kField_JMDBAAOHCNN = 0x340u;
    static constexpr ::std::size_t kField_JDELCLMGBDA = 0x348u;
    static constexpr ::std::size_t kField_FEPHEPBIFKE = 0x350u;
    static constexpr ::std::size_t kField_MFDBIOPGJID = 0x358u;
    static constexpr ::std::size_t kField_IDBKJLLOOHO = 0x360u;
    static constexpr ::std::size_t kField_PKOJBLHNJCC = 0x368u;
    static constexpr ::std::size_t kField_KILFHKJMLMG = 0x370u;
    static constexpr ::std::size_t kField_KMJBEOLMPAA = 0x378u;
    static constexpr ::std::size_t kField_JLPCBGJHLON = 0x380u;
    static constexpr ::std::size_t kField_JEJKFKLIOOJ = 0x388u;
    static constexpr ::std::size_t kField_GIJDEEMPOJB = 0x390u;
    static constexpr ::std::size_t kField_BAIBCLLIGJD = 0x398u;
    static constexpr ::std::size_t kField_IOLDEBPMIBG = 0x3A0u;
    static constexpr ::std::size_t kField_ECGPMEJIHOK = 0x3F0u;
    static constexpr ::std::size_t kField_BKHHMHIAFOP = 0x3F8u;
    static constexpr ::std::size_t kField_KCNKGFJONEA = 0x400u;
    static constexpr ::std::size_t kField_GHOOECIPNII = 0x408u;
    static constexpr ::std::size_t kField_FPIPFEKHHDL = 0x410u;
    static constexpr ::std::size_t kField_KFACOIJFLJG = 0x418u;
    static constexpr ::std::size_t kField_HCFEOIABJFK = 0x420u;
    static constexpr ::std::size_t kField_DDMHHFBIJMA = 0x428u;
    static constexpr ::std::size_t kField_FLADILIABLE = 0x4B0u;
    static constexpr ::std::size_t kField_GEPHNJDDADN = 0x4F8u;
    static constexpr ::std::size_t kField_HEEAMKPLEGD = 0x500u;
    static constexpr ::std::size_t kField_PCAGLLJGPGH = 0x504u;
    static constexpr ::std::size_t kField_EBGKJIJDHFI = 0x508u;
    static constexpr ::std::size_t kField_POFJNBOCFNL = 0x558u;
    static constexpr ::std::size_t kField_GLEMLNEHAOE = 0x560u;
    static constexpr ::std::size_t kField_OJGLPNIGMBK = 0x568u;
    static constexpr ::std::size_t kField_JLCBDNLOHGI = 0x570u;
    static constexpr ::std::size_t kField_IGFACFHGICC = 0x574u;
    static constexpr ::std::size_t kField_KNIABGNIBJA = 0x578u;
    static constexpr ::std::size_t kField_NHOJOIEDGEH = 0x57Cu;
    static constexpr ::std::size_t kField_AKLCPFOFBKG = 0x57Du;
    static constexpr ::std::size_t kField_HLGONPKPIBO = 0x57Eu;
    static constexpr ::std::size_t kField_DMGFGJMGFOF = 0x57Fu;
    static constexpr ::std::size_t kField_IOPDNFDGANL = 0x580u;
    static constexpr ::std::size_t kField_BCDLGHMMAJC = 0x588u;
    static constexpr ::std::size_t kField_DJPJFIEDPDA = 0x590u;
    static constexpr ::std::size_t kField_DJMDPEHJOGC = 0x591u;
    static constexpr ::std::size_t kField_BLONLALNHHH = 0x592u;
    static constexpr ::std::size_t kField_DENHHOIDBLC = 0x593u;
    static constexpr ::std::size_t kField_GFJJBADBDKP = 0x594u;
    static constexpr ::std::size_t kField_EDGLOCBGLOC = 0x595u;
    static constexpr ::std::size_t kField_KEHDCIHKOBD = 0x596u;
    static constexpr ::std::size_t kField_HDMPHJGFGDE = 0x597u;
    static constexpr ::std::size_t kField_GMOJNBJHDMM = 0x598u;
    static constexpr ::std::size_t kField_LPNKMBJOCLD = 0x5A0u;
    static constexpr ::std::size_t kField_ONBMLBIJBPI = 0x5A8u;
    static constexpr ::std::size_t kField_KHPIFFFJPOF = 0x5B0u;
    static constexpr ::std::size_t kField_EGIECEMPHHK = 0x5B8u;
    static constexpr ::std::size_t kField_GBCGLCBMIAK = 0x5C0u;
    static constexpr ::std::size_t kField_ELJHLJPMLAE = 0x5C4u;
    static constexpr ::std::size_t kField_MLBHAGIHNFA = 0x5C5u;
    static constexpr ::std::size_t kField_AOBHEMEMDJH = 0x5C6u;
    static constexpr ::std::size_t kField_BJEGFBGIOBK = 0x5C7u;
    static constexpr ::std::size_t kField_DJNLILLLEPL = 0x5C8u;
    static constexpr ::std::size_t kField_PEJNNKJJIOJ = 0x5D0u;
    static constexpr ::std::size_t kField_DPDFHBPGOAI = 0x5D8u;
    static constexpr ::std::size_t kField_FOMOBLKFPNG = 0x5E0u;
    static constexpr ::std::size_t kField_AMFMKHCENNO = 0x5E8u;
    static constexpr ::std::size_t kField_PODLCDEGHOJ = 0x5F0u;
    static constexpr ::std::size_t kField_EHILDGBAPDF = 0x5F8u;
    static constexpr ::std::size_t kField_HNIBCAFNEPC = 0x600u;
    static constexpr ::std::size_t kField_EGIOEPCCEEI = 0x608u;
    static constexpr ::std::size_t kField_PNIFPDHCMAB = 0x610u;
    static constexpr ::std::size_t kField_ALMAOOAEJFE = 0x618u;
    static constexpr ::std::size_t kField_NNMPNLOAGEH = 0x620u;
    static constexpr ::std::size_t kField_LOCDPCCPHPB = 0x628u;
    static constexpr ::std::size_t kField_FAOLDFNJBEN = 0x670u;
    static constexpr ::std::size_t kField_INEJFIOMGGH = 0x678u;
    static constexpr ::std::size_t kField_LANHKEOHNOF = 0x680u;
    static constexpr ::std::size_t kField_GJGGMEHFCJB = 0x6C8u;
    static constexpr ::std::size_t kField_PGDPGEMDAPI = 0x6D0u;
    static constexpr ::std::size_t kField_GOEFEKLDIED = 0x6D8u;
    static constexpr ::std::size_t kField_MGCOFELGBED = 0x6E0u;
    static constexpr ::std::size_t kField_PEEAIABLDCL = 0x6E8u;
    static constexpr ::std::size_t kField_LOEHPLGLAKD = 0x6F0u;
    static constexpr ::std::size_t kField_ENDFCCFMHJD = 0x6F8u;
    static constexpr ::std::size_t kField_IMPHBPAJAGB = 0x700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F2E10u;
    static constexpr ::std::uintptr_t kRva_GBOAGIMFJCK = 0xC1F2F30u;
    static constexpr ::std::uintptr_t kRva_LCLBHGBDCDM = 0xC1F3160u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC1F3390u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KADNINAMKGA_TypeDefinitionIndex = 56142u;
#pragma pack(push, 1)
class KADNINAMKGA : public ::Il2CppObject {
public:
    ::HBIMGDOPJMI* PAIDKGLPLFK; // 0x10
    ::BGMKDGACBNI* OBGGPEHLPBG; // 0x18
    ::System::String* HPIMGAKOIPM; // 0x20
    ::BGMKDGACBNI* DOCIPOEABOM; // 0x28
    ::AHPGNJNPGPA* AMNONNKEAEB; // 0x30
    ::RPG::GameCore::DamageBehaviorTemplate* CJBFIMFEEJD; // 0x38
    ::Il2CppArray<::HLOPOIKJHBO*>* AKDHBIADDOL; // 0x40
    ::Il2CppArray<::HLOPOIKJHBO*>* OCIPOMOHBJC; // 0x48
    ::MNBNFBAMKKI* EAEJGPLLGMI; // 0x50
    ::BGMKDGACBNI* GNOCBLOMLAC; // 0x58
    ::std::uint8_t MBMCEPGDIBM[0xB8]; // 0x60 (opaque: JDMNPLMAKGE)
    ::Il2CppList<::RPG::GameCore::JsonEnum*>* FNFIBNPBPKF; // 0x118
    ::RPG::GameCore::SkillEffect NMBKGBAGCDI; // 0x120
    ::System::UInt32 DPBBGIPFCOK; // 0x124
    ::RPG::GameCore::FixPoint CFCPIBOBADI; // 0x128
    ::RPG::GameCore::FixPoint EAMNCMDMNLG; // 0x130
    ::RPG::GameCore::FixPoint HFAOEMBCFIP; // 0x138
    ::RPG::GameCore::FixPoint ADGFKAMPNKL; // 0x140
    ::RPG::GameCore::FixPoint BMPCMLOCNJJ; // 0x148
    ::RPG::GameCore::FixPoint IIBMDMGCKLJ; // 0x150
    ::RPG::GameCore::FixPoint MGPJNPHFDNO; // 0x158
    ::RPG::GameCore::FixPoint EILBOHBPMNK; // 0x160
    ::RPG::GameCore::FixPoint FHEPEPDLJPD; // 0x168
    ::RPG::GameCore::FixPoint PKJDEMKJNIC; // 0x170
    ::RPG::GameCore::FixPoint HGLMNJPPMHO; // 0x178
    ::RPG::GameCore::FixPoint NJNCAKDHFNP; // 0x180
    ::RPG::GameCore::FixPoint HBHLFLBKOPK; // 0x188
    ::RPG::GameCore::AttackFormulaType PJCKCNFJGDA; // 0x190
    ::RPG::GameCore::AttackDamageType EAKMHKEICGJ; // 0x194
    ::RPG::GameCore::FixPoint BADEMHFGGKP; // 0x198
    ::RPG::GameCore::FixPoint LHFDJADAHHG; // 0x1A0
    ::RPG::GameCore::FixPoint GFEHDEFHECJ; // 0x1A8
    ::RPG::GameCore::FixPoint JEDCEAGNOAI; // 0x1B0
    ::RPG::GameCore::FixPoint BKNAOCONPCH; // 0x1B8
    ::RPG::GameCore::FixPoint DLEALABDPEA; // 0x1C0
    ::RPG::GameCore::FixPoint PBPIDALFLCF; // 0x1C8
    ::RPG::GameCore::FixPoint LIHJCGOPDPM; // 0x1D0
    ::RPG::GameCore::FixPoint FDHMKLGFOED; // 0x1D8
    ::RPG::GameCore::FixPoint CGCLKCOFHHM; // 0x1E0
    ::RPG::GameCore::FixPoint OHCIHFMAMJA; // 0x1E8
    ::RPG::GameCore::FixPoint KFHMPGNEAKB; // 0x1F0
    ::RPG::GameCore::FixPoint ECOIINDIEGO; // 0x1F8
    ::RPG::GameCore::FixPoint FKCBIDHKDDG; // 0x200
    ::RPG::GameCore::FixPoint KJAALAINDIC; // 0x208
    ::RPG::GameCore::FixPoint LNGOGIHEJMA; // 0x210
    ::RPG::GameCore::FixPoint BHGPBFLPHAF; // 0x218
    ::RPG::GameCore::FixPoint BKDJANGPFCD; // 0x220
    ::RPG::GameCore::FixPoint HBKAKNLFLJM; // 0x228
    ::RPG::GameCore::FixPoint PJBALIFKHIL; // 0x230
    ::RPG::GameCore::FixPoint GJCPNEECKPA; // 0x238
    ::RPG::GameCore::FixPoint MGLLPCDPOAC; // 0x240
    ::RPG::GameCore::FixPoint KMIINLJKBBJ; // 0x248
    ::RPG::GameCore::FixPoint NAACKINMKHM; // 0x250
    ::RPG::GameCore::FixPoint HHAFHJHGIOG; // 0x258
    ::RPG::GameCore::FixPoint AICLEMNCBED; // 0x260
    ::RPG::GameCore::FixPoint NEOGMEGDONP; // 0x268
    ::RPG::GameCore::FixPoint NMAMPAHJNED; // 0x270
    ::RPG::GameCore::AbilityLinearProperty FJDLANFOKLJ; // 0x278
    ::RPG::GameCore::FixPoint FBDFPFIMBPH; // 0x2C0
    ::RPG::GameCore::FixPoint EFPAKPBCOAP; // 0x2C8
    ::RPG::GameCore::FixPoint AKINLDAMMMP; // 0x2D0
    ::RPG::GameCore::FixPoint GKEEGPEAPDB; // 0x2D8
    ::RPG::GameCore::FixPoint HHCHCBFDHMF; // 0x2E0
    ::RPG::GameCore::FixPoint NINECGOCDDK; // 0x2E8
    ::RPG::GameCore::FixPoint NNKOIEDMHHB; // 0x2F0
    ::RPG::GameCore::FixPoint MNLAEFDMBBC; // 0x2F8
    ::RPG::GameCore::FixPoint LHGAKNJFGLD; // 0x300
    ::RPG::GameCore::FixPoint MOPLFAMKGFK; // 0x308
    ::RPG::GameCore::FixPoint FJGPHPGJDJC; // 0x310
    ::RPG::GameCore::FixPoint PIJFLIEPIGD; // 0x318
    ::RPG::GameCore::FixPoint PEFHMJOJDGL; // 0x320
    ::RPG::GameCore::FixPoint KAAKGPLEKNG; // 0x328
    ::RPG::GameCore::FixPoint AMAPNGCFHKO; // 0x330
    ::RPG::GameCore::FixPoint GFBKLIGDCHG; // 0x338
    ::RPG::GameCore::FixPoint JMDBAAOHCNN; // 0x340
    ::RPG::GameCore::FixPoint JDELCLMGBDA; // 0x348
    ::RPG::GameCore::FixPoint FEPHEPBIFKE; // 0x350
    ::RPG::GameCore::FixPoint MFDBIOPGJID; // 0x358
    ::RPG::GameCore::FixPoint IDBKJLLOOHO; // 0x360
    ::RPG::GameCore::FixPoint PKOJBLHNJCC; // 0x368
    ::RPG::GameCore::FixPoint KILFHKJMLMG; // 0x370
    ::RPG::GameCore::FixPoint KMJBEOLMPAA; // 0x378
    ::RPG::GameCore::FixPoint JLPCBGJHLON; // 0x380
    ::RPG::GameCore::FixPoint JEJKFKLIOOJ; // 0x388
    ::RPG::GameCore::FixPoint GIJDEEMPOJB; // 0x390
    ::RPG::GameCore::FixPoint BAIBCLLIGJD; // 0x398
    ::RPG::GameCore::AbilityLinearPropertyWithOverride IOLDEBPMIBG; // 0x3A0
    ::RPG::GameCore::FixPoint ECGPMEJIHOK; // 0x3F0
    ::RPG::GameCore::FixPoint BKHHMHIAFOP; // 0x3F8
    ::RPG::GameCore::FixPoint KCNKGFJONEA; // 0x400
    ::RPG::GameCore::FixPoint GHOOECIPNII; // 0x408
    ::RPG::GameCore::FixPoint FPIPFEKHHDL; // 0x410
    ::RPG::GameCore::FixPoint KFACOIJFLJG; // 0x418
    ::RPG::GameCore::FixPoint HCFEOIABJFK; // 0x420
    ::FJLAKILIMEN DDMHHFBIJMA; // 0x428
    ::RPG::GameCore::AbilityLinearProperty FLADILIABLE; // 0x4B0
    ::RPG::GameCore::FixPoint GEPHNJDDADN; // 0x4F8
    ::RPG::GameCore::DamageBlockType HEEAMKPLEGD; // 0x500
    ::RPG::GameCore::AttackDamageType PCAGLLJGPGH; // 0x504
    ::RPG::GameCore::AbilityLinearPropertyWithOverride EBGKJIJDHFI; // 0x508
    ::RPG::GameCore::FixPoint POFJNBOCFNL; // 0x558
    ::RPG::GameCore::FixPoint GLEMLNEHAOE; // 0x560
    ::RPG::GameCore::FixPoint OJGLPNIGMBK; // 0x568
    ::RPG::GameCore::AttackType JLCBDNLOHGI; // 0x570
    ::RPG::GameCore::AttackFormulaType IGFACFHGICC; // 0x574
    ::System::UInt32 KNIABGNIBJA; // 0x578
    ::System::Boolean NHOJOIEDGEH; // 0x57C
    ::System::Boolean AKLCPFOFBKG; // 0x57D
    ::System::Boolean HLGONPKPIBO; // 0x57E
    ::System::Boolean DMGFGJMGFOF; // 0x57F
    ::RPG::GameCore::FixPoint IOPDNFDGANL; // 0x580
    ::RPG::GameCore::FixPoint BCDLGHMMAJC; // 0x588
    ::System::Boolean DJPJFIEDPDA; // 0x590
    ::System::Boolean DJMDPEHJOGC; // 0x591
    ::System::Boolean BLONLALNHHH; // 0x592
    ::System::Boolean DENHHOIDBLC; // 0x593
    ::System::Boolean GFJJBADBDKP; // 0x594
    ::System::Boolean EDGLOCBGLOC; // 0x595
    ::System::Boolean KEHDCIHKOBD; // 0x596
    ::System::Boolean HDMPHJGFGDE; // 0x597
    ::RPG::GameCore::FixPoint GMOJNBJHDMM; // 0x598
    ::RPG::GameCore::FixPoint LPNKMBJOCLD; // 0x5A0
    ::RPG::GameCore::FixPoint ONBMLBIJBPI; // 0x5A8
    ::RPG::GameCore::FixPoint KHPIFFFJPOF; // 0x5B0
    ::RPG::GameCore::FixPoint EGIECEMPHHK; // 0x5B8
    ::RPG::GameCore::FinalDamageFormulaType GBCGLCBMIAK; // 0x5C0
    ::System::Boolean ELJHLJPMLAE; // 0x5C4
    ::System::Boolean MLBHAGIHNFA; // 0x5C5
    ::System::Boolean AOBHEMEMDJH; // 0x5C6
    ::System::Boolean BJEGFBGIOBK; // 0x5C7
    ::RPG::GameCore::FixPoint DJNLILLLEPL; // 0x5C8
    ::RPG::GameCore::FixPoint PEJNNKJJIOJ; // 0x5D0
    ::RPG::GameCore::FixPoint DPDFHBPGOAI; // 0x5D8
    ::RPG::GameCore::FixPoint FOMOBLKFPNG; // 0x5E0
    ::RPG::GameCore::FixPoint AMFMKHCENNO; // 0x5E8
    ::RPG::GameCore::FixPoint PODLCDEGHOJ; // 0x5F0
    ::RPG::GameCore::FixPoint EHILDGBAPDF; // 0x5F8
    ::RPG::GameCore::FixPoint HNIBCAFNEPC; // 0x600
    ::RPG::GameCore::FixPoint EGIOEPCCEEI; // 0x608
    ::RPG::GameCore::FixPoint PNIFPDHCMAB; // 0x610
    ::RPG::GameCore::FixPoint ALMAOOAEJFE; // 0x618
    ::RPG::GameCore::FixPoint NNMPNLOAGEH; // 0x620
    ::RPG::GameCore::AbilityLinearProperty LOCDPCCPHPB; // 0x628
    ::RPG::GameCore::FixPoint FAOLDFNJBEN; // 0x670
    ::RPG::GameCore::FixPoint INEJFIOMGGH; // 0x678
    ::RPG::GameCore::AbilityLinearProperty LANHKEOHNOF; // 0x680
    ::RPG::GameCore::FixPoint GJGGMEHFCJB; // 0x6C8
    ::RPG::GameCore::FixPoint PGDPGEMDAPI; // 0x6D0
    ::RPG::GameCore::FixPoint GOEFEKLDIED; // 0x6D8
    ::RPG::GameCore::FixPoint MGCOFELGBED; // 0x6E0
    ::RPG::GameCore::FixPoint PEEAIABLDCL; // 0x6E8
    ::RPG::GameCore::FixPoint LOEHPLGLAKD; // 0x6F0
    ::RPG::GameCore::FixPoint ENDFCCFMHJD; // 0x6F8
    ::RPG::GameCore::FixPoint IMPHBPAJAGB; // 0x700
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGMKDGACBNI* a1, ::BGMKDGACBNI* a2, ::BGMKDGACBNI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADNINAMKGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADNINAMKGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GBOAGIMFJCK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GBOAGIMFJCK { static constexpr ::std::uintptr_t rva = 0xC1F2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOAGIMFJCK"; using Fn = Fn_GBOAGIMFJCK; };
    ::RPG::GameCore::FixPoint GBOAGIMFJCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADNINAMKGA_GBOAGIMFJCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADNINAMKGA_GBOAGIMFJCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCLBHGBDCDM = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LCLBHGBDCDM { static constexpr ::std::uintptr_t rva = 0xC1F3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCLBHGBDCDM"; using Fn = Fn_LCLBHGBDCDM; };
    ::RPG::GameCore::FixPoint LCLBHGBDCDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADNINAMKGA_LCLBHGBDCDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADNINAMKGA_LCLBHGBDCDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC1F3390u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADNINAMKGA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADNINAMKGA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KADNINAMKGA) == 0x708, "KADNINAMKGA size mismatch");
static_assert(offsetof(KADNINAMKGA, PAIDKGLPLFK) == 0x10, "KADNINAMKGA.PAIDKGLPLFK offset mismatch");
static_assert(offsetof(KADNINAMKGA, OBGGPEHLPBG) == 0x18, "KADNINAMKGA.OBGGPEHLPBG offset mismatch");
static_assert(offsetof(KADNINAMKGA, HPIMGAKOIPM) == 0x20, "KADNINAMKGA.HPIMGAKOIPM offset mismatch");
static_assert(offsetof(KADNINAMKGA, DOCIPOEABOM) == 0x28, "KADNINAMKGA.DOCIPOEABOM offset mismatch");
static_assert(offsetof(KADNINAMKGA, AMNONNKEAEB) == 0x30, "KADNINAMKGA.AMNONNKEAEB offset mismatch");
static_assert(offsetof(KADNINAMKGA, CJBFIMFEEJD) == 0x38, "KADNINAMKGA.CJBFIMFEEJD offset mismatch");
static_assert(offsetof(KADNINAMKGA, AKDHBIADDOL) == 0x40, "KADNINAMKGA.AKDHBIADDOL offset mismatch");
static_assert(offsetof(KADNINAMKGA, OCIPOMOHBJC) == 0x48, "KADNINAMKGA.OCIPOMOHBJC offset mismatch");
static_assert(offsetof(KADNINAMKGA, EAEJGPLLGMI) == 0x50, "KADNINAMKGA.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(KADNINAMKGA, GNOCBLOMLAC) == 0x58, "KADNINAMKGA.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(KADNINAMKGA, MBMCEPGDIBM) == 0x60, "KADNINAMKGA.MBMCEPGDIBM offset mismatch");
static_assert(offsetof(KADNINAMKGA, FNFIBNPBPKF) == 0x118, "KADNINAMKGA.FNFIBNPBPKF offset mismatch");
static_assert(offsetof(KADNINAMKGA, NMBKGBAGCDI) == 0x120, "KADNINAMKGA.NMBKGBAGCDI offset mismatch");
static_assert(offsetof(KADNINAMKGA, DPBBGIPFCOK) == 0x124, "KADNINAMKGA.DPBBGIPFCOK offset mismatch");
static_assert(offsetof(KADNINAMKGA, CFCPIBOBADI) == 0x128, "KADNINAMKGA.CFCPIBOBADI offset mismatch");
static_assert(offsetof(KADNINAMKGA, EAMNCMDMNLG) == 0x130, "KADNINAMKGA.EAMNCMDMNLG offset mismatch");
static_assert(offsetof(KADNINAMKGA, HFAOEMBCFIP) == 0x138, "KADNINAMKGA.HFAOEMBCFIP offset mismatch");
static_assert(offsetof(KADNINAMKGA, ADGFKAMPNKL) == 0x140, "KADNINAMKGA.ADGFKAMPNKL offset mismatch");
static_assert(offsetof(KADNINAMKGA, BMPCMLOCNJJ) == 0x148, "KADNINAMKGA.BMPCMLOCNJJ offset mismatch");
static_assert(offsetof(KADNINAMKGA, IIBMDMGCKLJ) == 0x150, "KADNINAMKGA.IIBMDMGCKLJ offset mismatch");
static_assert(offsetof(KADNINAMKGA, MGPJNPHFDNO) == 0x158, "KADNINAMKGA.MGPJNPHFDNO offset mismatch");
static_assert(offsetof(KADNINAMKGA, EILBOHBPMNK) == 0x160, "KADNINAMKGA.EILBOHBPMNK offset mismatch");
static_assert(offsetof(KADNINAMKGA, FHEPEPDLJPD) == 0x168, "KADNINAMKGA.FHEPEPDLJPD offset mismatch");
static_assert(offsetof(KADNINAMKGA, PKJDEMKJNIC) == 0x170, "KADNINAMKGA.PKJDEMKJNIC offset mismatch");
static_assert(offsetof(KADNINAMKGA, HGLMNJPPMHO) == 0x178, "KADNINAMKGA.HGLMNJPPMHO offset mismatch");
static_assert(offsetof(KADNINAMKGA, NJNCAKDHFNP) == 0x180, "KADNINAMKGA.NJNCAKDHFNP offset mismatch");
static_assert(offsetof(KADNINAMKGA, HBHLFLBKOPK) == 0x188, "KADNINAMKGA.HBHLFLBKOPK offset mismatch");
static_assert(offsetof(KADNINAMKGA, PJCKCNFJGDA) == 0x190, "KADNINAMKGA.PJCKCNFJGDA offset mismatch");
static_assert(offsetof(KADNINAMKGA, EAKMHKEICGJ) == 0x194, "KADNINAMKGA.EAKMHKEICGJ offset mismatch");
static_assert(offsetof(KADNINAMKGA, BADEMHFGGKP) == 0x198, "KADNINAMKGA.BADEMHFGGKP offset mismatch");
static_assert(offsetof(KADNINAMKGA, LHFDJADAHHG) == 0x1A0, "KADNINAMKGA.LHFDJADAHHG offset mismatch");
static_assert(offsetof(KADNINAMKGA, GFEHDEFHECJ) == 0x1A8, "KADNINAMKGA.GFEHDEFHECJ offset mismatch");
static_assert(offsetof(KADNINAMKGA, JEDCEAGNOAI) == 0x1B0, "KADNINAMKGA.JEDCEAGNOAI offset mismatch");
static_assert(offsetof(KADNINAMKGA, BKNAOCONPCH) == 0x1B8, "KADNINAMKGA.BKNAOCONPCH offset mismatch");
static_assert(offsetof(KADNINAMKGA, DLEALABDPEA) == 0x1C0, "KADNINAMKGA.DLEALABDPEA offset mismatch");
static_assert(offsetof(KADNINAMKGA, PBPIDALFLCF) == 0x1C8, "KADNINAMKGA.PBPIDALFLCF offset mismatch");
static_assert(offsetof(KADNINAMKGA, LIHJCGOPDPM) == 0x1D0, "KADNINAMKGA.LIHJCGOPDPM offset mismatch");
static_assert(offsetof(KADNINAMKGA, FDHMKLGFOED) == 0x1D8, "KADNINAMKGA.FDHMKLGFOED offset mismatch");
static_assert(offsetof(KADNINAMKGA, CGCLKCOFHHM) == 0x1E0, "KADNINAMKGA.CGCLKCOFHHM offset mismatch");
static_assert(offsetof(KADNINAMKGA, OHCIHFMAMJA) == 0x1E8, "KADNINAMKGA.OHCIHFMAMJA offset mismatch");
static_assert(offsetof(KADNINAMKGA, KFHMPGNEAKB) == 0x1F0, "KADNINAMKGA.KFHMPGNEAKB offset mismatch");
static_assert(offsetof(KADNINAMKGA, ECOIINDIEGO) == 0x1F8, "KADNINAMKGA.ECOIINDIEGO offset mismatch");
static_assert(offsetof(KADNINAMKGA, FKCBIDHKDDG) == 0x200, "KADNINAMKGA.FKCBIDHKDDG offset mismatch");
static_assert(offsetof(KADNINAMKGA, KJAALAINDIC) == 0x208, "KADNINAMKGA.KJAALAINDIC offset mismatch");
static_assert(offsetof(KADNINAMKGA, LNGOGIHEJMA) == 0x210, "KADNINAMKGA.LNGOGIHEJMA offset mismatch");
static_assert(offsetof(KADNINAMKGA, BHGPBFLPHAF) == 0x218, "KADNINAMKGA.BHGPBFLPHAF offset mismatch");
static_assert(offsetof(KADNINAMKGA, BKDJANGPFCD) == 0x220, "KADNINAMKGA.BKDJANGPFCD offset mismatch");
static_assert(offsetof(KADNINAMKGA, HBKAKNLFLJM) == 0x228, "KADNINAMKGA.HBKAKNLFLJM offset mismatch");
static_assert(offsetof(KADNINAMKGA, PJBALIFKHIL) == 0x230, "KADNINAMKGA.PJBALIFKHIL offset mismatch");
static_assert(offsetof(KADNINAMKGA, GJCPNEECKPA) == 0x238, "KADNINAMKGA.GJCPNEECKPA offset mismatch");
static_assert(offsetof(KADNINAMKGA, MGLLPCDPOAC) == 0x240, "KADNINAMKGA.MGLLPCDPOAC offset mismatch");
static_assert(offsetof(KADNINAMKGA, KMIINLJKBBJ) == 0x248, "KADNINAMKGA.KMIINLJKBBJ offset mismatch");
static_assert(offsetof(KADNINAMKGA, NAACKINMKHM) == 0x250, "KADNINAMKGA.NAACKINMKHM offset mismatch");
static_assert(offsetof(KADNINAMKGA, HHAFHJHGIOG) == 0x258, "KADNINAMKGA.HHAFHJHGIOG offset mismatch");
static_assert(offsetof(KADNINAMKGA, AICLEMNCBED) == 0x260, "KADNINAMKGA.AICLEMNCBED offset mismatch");
static_assert(offsetof(KADNINAMKGA, NEOGMEGDONP) == 0x268, "KADNINAMKGA.NEOGMEGDONP offset mismatch");
static_assert(offsetof(KADNINAMKGA, NMAMPAHJNED) == 0x270, "KADNINAMKGA.NMAMPAHJNED offset mismatch");
static_assert(offsetof(KADNINAMKGA, FJDLANFOKLJ) == 0x278, "KADNINAMKGA.FJDLANFOKLJ offset mismatch");
static_assert(offsetof(KADNINAMKGA, FBDFPFIMBPH) == 0x2C0, "KADNINAMKGA.FBDFPFIMBPH offset mismatch");
static_assert(offsetof(KADNINAMKGA, EFPAKPBCOAP) == 0x2C8, "KADNINAMKGA.EFPAKPBCOAP offset mismatch");
static_assert(offsetof(KADNINAMKGA, AKINLDAMMMP) == 0x2D0, "KADNINAMKGA.AKINLDAMMMP offset mismatch");
static_assert(offsetof(KADNINAMKGA, GKEEGPEAPDB) == 0x2D8, "KADNINAMKGA.GKEEGPEAPDB offset mismatch");
static_assert(offsetof(KADNINAMKGA, HHCHCBFDHMF) == 0x2E0, "KADNINAMKGA.HHCHCBFDHMF offset mismatch");
static_assert(offsetof(KADNINAMKGA, NINECGOCDDK) == 0x2E8, "KADNINAMKGA.NINECGOCDDK offset mismatch");
static_assert(offsetof(KADNINAMKGA, NNKOIEDMHHB) == 0x2F0, "KADNINAMKGA.NNKOIEDMHHB offset mismatch");
static_assert(offsetof(KADNINAMKGA, MNLAEFDMBBC) == 0x2F8, "KADNINAMKGA.MNLAEFDMBBC offset mismatch");
static_assert(offsetof(KADNINAMKGA, LHGAKNJFGLD) == 0x300, "KADNINAMKGA.LHGAKNJFGLD offset mismatch");
static_assert(offsetof(KADNINAMKGA, MOPLFAMKGFK) == 0x308, "KADNINAMKGA.MOPLFAMKGFK offset mismatch");
static_assert(offsetof(KADNINAMKGA, FJGPHPGJDJC) == 0x310, "KADNINAMKGA.FJGPHPGJDJC offset mismatch");
static_assert(offsetof(KADNINAMKGA, PIJFLIEPIGD) == 0x318, "KADNINAMKGA.PIJFLIEPIGD offset mismatch");
static_assert(offsetof(KADNINAMKGA, PEFHMJOJDGL) == 0x320, "KADNINAMKGA.PEFHMJOJDGL offset mismatch");
static_assert(offsetof(KADNINAMKGA, KAAKGPLEKNG) == 0x328, "KADNINAMKGA.KAAKGPLEKNG offset mismatch");
static_assert(offsetof(KADNINAMKGA, AMAPNGCFHKO) == 0x330, "KADNINAMKGA.AMAPNGCFHKO offset mismatch");
static_assert(offsetof(KADNINAMKGA, GFBKLIGDCHG) == 0x338, "KADNINAMKGA.GFBKLIGDCHG offset mismatch");
static_assert(offsetof(KADNINAMKGA, JMDBAAOHCNN) == 0x340, "KADNINAMKGA.JMDBAAOHCNN offset mismatch");
static_assert(offsetof(KADNINAMKGA, JDELCLMGBDA) == 0x348, "KADNINAMKGA.JDELCLMGBDA offset mismatch");
static_assert(offsetof(KADNINAMKGA, FEPHEPBIFKE) == 0x350, "KADNINAMKGA.FEPHEPBIFKE offset mismatch");
static_assert(offsetof(KADNINAMKGA, MFDBIOPGJID) == 0x358, "KADNINAMKGA.MFDBIOPGJID offset mismatch");
static_assert(offsetof(KADNINAMKGA, IDBKJLLOOHO) == 0x360, "KADNINAMKGA.IDBKJLLOOHO offset mismatch");
static_assert(offsetof(KADNINAMKGA, PKOJBLHNJCC) == 0x368, "KADNINAMKGA.PKOJBLHNJCC offset mismatch");
static_assert(offsetof(KADNINAMKGA, KILFHKJMLMG) == 0x370, "KADNINAMKGA.KILFHKJMLMG offset mismatch");
static_assert(offsetof(KADNINAMKGA, KMJBEOLMPAA) == 0x378, "KADNINAMKGA.KMJBEOLMPAA offset mismatch");
static_assert(offsetof(KADNINAMKGA, JLPCBGJHLON) == 0x380, "KADNINAMKGA.JLPCBGJHLON offset mismatch");
static_assert(offsetof(KADNINAMKGA, JEJKFKLIOOJ) == 0x388, "KADNINAMKGA.JEJKFKLIOOJ offset mismatch");
static_assert(offsetof(KADNINAMKGA, GIJDEEMPOJB) == 0x390, "KADNINAMKGA.GIJDEEMPOJB offset mismatch");
static_assert(offsetof(KADNINAMKGA, BAIBCLLIGJD) == 0x398, "KADNINAMKGA.BAIBCLLIGJD offset mismatch");
static_assert(offsetof(KADNINAMKGA, IOLDEBPMIBG) == 0x3A0, "KADNINAMKGA.IOLDEBPMIBG offset mismatch");
static_assert(offsetof(KADNINAMKGA, ECGPMEJIHOK) == 0x3F0, "KADNINAMKGA.ECGPMEJIHOK offset mismatch");
static_assert(offsetof(KADNINAMKGA, BKHHMHIAFOP) == 0x3F8, "KADNINAMKGA.BKHHMHIAFOP offset mismatch");
static_assert(offsetof(KADNINAMKGA, KCNKGFJONEA) == 0x400, "KADNINAMKGA.KCNKGFJONEA offset mismatch");
static_assert(offsetof(KADNINAMKGA, GHOOECIPNII) == 0x408, "KADNINAMKGA.GHOOECIPNII offset mismatch");
static_assert(offsetof(KADNINAMKGA, FPIPFEKHHDL) == 0x410, "KADNINAMKGA.FPIPFEKHHDL offset mismatch");
static_assert(offsetof(KADNINAMKGA, KFACOIJFLJG) == 0x418, "KADNINAMKGA.KFACOIJFLJG offset mismatch");
static_assert(offsetof(KADNINAMKGA, HCFEOIABJFK) == 0x420, "KADNINAMKGA.HCFEOIABJFK offset mismatch");
static_assert(offsetof(KADNINAMKGA, DDMHHFBIJMA) == 0x428, "KADNINAMKGA.DDMHHFBIJMA offset mismatch");
static_assert(offsetof(KADNINAMKGA, FLADILIABLE) == 0x4B0, "KADNINAMKGA.FLADILIABLE offset mismatch");
static_assert(offsetof(KADNINAMKGA, GEPHNJDDADN) == 0x4F8, "KADNINAMKGA.GEPHNJDDADN offset mismatch");
static_assert(offsetof(KADNINAMKGA, HEEAMKPLEGD) == 0x500, "KADNINAMKGA.HEEAMKPLEGD offset mismatch");
static_assert(offsetof(KADNINAMKGA, PCAGLLJGPGH) == 0x504, "KADNINAMKGA.PCAGLLJGPGH offset mismatch");
static_assert(offsetof(KADNINAMKGA, EBGKJIJDHFI) == 0x508, "KADNINAMKGA.EBGKJIJDHFI offset mismatch");
static_assert(offsetof(KADNINAMKGA, POFJNBOCFNL) == 0x558, "KADNINAMKGA.POFJNBOCFNL offset mismatch");
static_assert(offsetof(KADNINAMKGA, GLEMLNEHAOE) == 0x560, "KADNINAMKGA.GLEMLNEHAOE offset mismatch");
static_assert(offsetof(KADNINAMKGA, OJGLPNIGMBK) == 0x568, "KADNINAMKGA.OJGLPNIGMBK offset mismatch");
static_assert(offsetof(KADNINAMKGA, JLCBDNLOHGI) == 0x570, "KADNINAMKGA.JLCBDNLOHGI offset mismatch");
static_assert(offsetof(KADNINAMKGA, IGFACFHGICC) == 0x574, "KADNINAMKGA.IGFACFHGICC offset mismatch");
static_assert(offsetof(KADNINAMKGA, KNIABGNIBJA) == 0x578, "KADNINAMKGA.KNIABGNIBJA offset mismatch");
static_assert(offsetof(KADNINAMKGA, NHOJOIEDGEH) == 0x57C, "KADNINAMKGA.NHOJOIEDGEH offset mismatch");
static_assert(offsetof(KADNINAMKGA, AKLCPFOFBKG) == 0x57D, "KADNINAMKGA.AKLCPFOFBKG offset mismatch");
static_assert(offsetof(KADNINAMKGA, HLGONPKPIBO) == 0x57E, "KADNINAMKGA.HLGONPKPIBO offset mismatch");
static_assert(offsetof(KADNINAMKGA, DMGFGJMGFOF) == 0x57F, "KADNINAMKGA.DMGFGJMGFOF offset mismatch");
static_assert(offsetof(KADNINAMKGA, IOPDNFDGANL) == 0x580, "KADNINAMKGA.IOPDNFDGANL offset mismatch");
static_assert(offsetof(KADNINAMKGA, BCDLGHMMAJC) == 0x588, "KADNINAMKGA.BCDLGHMMAJC offset mismatch");
static_assert(offsetof(KADNINAMKGA, DJPJFIEDPDA) == 0x590, "KADNINAMKGA.DJPJFIEDPDA offset mismatch");
static_assert(offsetof(KADNINAMKGA, DJMDPEHJOGC) == 0x591, "KADNINAMKGA.DJMDPEHJOGC offset mismatch");
static_assert(offsetof(KADNINAMKGA, BLONLALNHHH) == 0x592, "KADNINAMKGA.BLONLALNHHH offset mismatch");
static_assert(offsetof(KADNINAMKGA, DENHHOIDBLC) == 0x593, "KADNINAMKGA.DENHHOIDBLC offset mismatch");
static_assert(offsetof(KADNINAMKGA, GFJJBADBDKP) == 0x594, "KADNINAMKGA.GFJJBADBDKP offset mismatch");
static_assert(offsetof(KADNINAMKGA, EDGLOCBGLOC) == 0x595, "KADNINAMKGA.EDGLOCBGLOC offset mismatch");
static_assert(offsetof(KADNINAMKGA, KEHDCIHKOBD) == 0x596, "KADNINAMKGA.KEHDCIHKOBD offset mismatch");
static_assert(offsetof(KADNINAMKGA, HDMPHJGFGDE) == 0x597, "KADNINAMKGA.HDMPHJGFGDE offset mismatch");
static_assert(offsetof(KADNINAMKGA, GMOJNBJHDMM) == 0x598, "KADNINAMKGA.GMOJNBJHDMM offset mismatch");
static_assert(offsetof(KADNINAMKGA, LPNKMBJOCLD) == 0x5A0, "KADNINAMKGA.LPNKMBJOCLD offset mismatch");
static_assert(offsetof(KADNINAMKGA, ONBMLBIJBPI) == 0x5A8, "KADNINAMKGA.ONBMLBIJBPI offset mismatch");
static_assert(offsetof(KADNINAMKGA, KHPIFFFJPOF) == 0x5B0, "KADNINAMKGA.KHPIFFFJPOF offset mismatch");
static_assert(offsetof(KADNINAMKGA, EGIECEMPHHK) == 0x5B8, "KADNINAMKGA.EGIECEMPHHK offset mismatch");
static_assert(offsetof(KADNINAMKGA, GBCGLCBMIAK) == 0x5C0, "KADNINAMKGA.GBCGLCBMIAK offset mismatch");
static_assert(offsetof(KADNINAMKGA, ELJHLJPMLAE) == 0x5C4, "KADNINAMKGA.ELJHLJPMLAE offset mismatch");
static_assert(offsetof(KADNINAMKGA, MLBHAGIHNFA) == 0x5C5, "KADNINAMKGA.MLBHAGIHNFA offset mismatch");
static_assert(offsetof(KADNINAMKGA, AOBHEMEMDJH) == 0x5C6, "KADNINAMKGA.AOBHEMEMDJH offset mismatch");
static_assert(offsetof(KADNINAMKGA, BJEGFBGIOBK) == 0x5C7, "KADNINAMKGA.BJEGFBGIOBK offset mismatch");
static_assert(offsetof(KADNINAMKGA, DJNLILLLEPL) == 0x5C8, "KADNINAMKGA.DJNLILLLEPL offset mismatch");
static_assert(offsetof(KADNINAMKGA, PEJNNKJJIOJ) == 0x5D0, "KADNINAMKGA.PEJNNKJJIOJ offset mismatch");
static_assert(offsetof(KADNINAMKGA, DPDFHBPGOAI) == 0x5D8, "KADNINAMKGA.DPDFHBPGOAI offset mismatch");
static_assert(offsetof(KADNINAMKGA, FOMOBLKFPNG) == 0x5E0, "KADNINAMKGA.FOMOBLKFPNG offset mismatch");
static_assert(offsetof(KADNINAMKGA, AMFMKHCENNO) == 0x5E8, "KADNINAMKGA.AMFMKHCENNO offset mismatch");
static_assert(offsetof(KADNINAMKGA, PODLCDEGHOJ) == 0x5F0, "KADNINAMKGA.PODLCDEGHOJ offset mismatch");
static_assert(offsetof(KADNINAMKGA, EHILDGBAPDF) == 0x5F8, "KADNINAMKGA.EHILDGBAPDF offset mismatch");
static_assert(offsetof(KADNINAMKGA, HNIBCAFNEPC) == 0x600, "KADNINAMKGA.HNIBCAFNEPC offset mismatch");
static_assert(offsetof(KADNINAMKGA, EGIOEPCCEEI) == 0x608, "KADNINAMKGA.EGIOEPCCEEI offset mismatch");
static_assert(offsetof(KADNINAMKGA, PNIFPDHCMAB) == 0x610, "KADNINAMKGA.PNIFPDHCMAB offset mismatch");
static_assert(offsetof(KADNINAMKGA, ALMAOOAEJFE) == 0x618, "KADNINAMKGA.ALMAOOAEJFE offset mismatch");
static_assert(offsetof(KADNINAMKGA, NNMPNLOAGEH) == 0x620, "KADNINAMKGA.NNMPNLOAGEH offset mismatch");
static_assert(offsetof(KADNINAMKGA, LOCDPCCPHPB) == 0x628, "KADNINAMKGA.LOCDPCCPHPB offset mismatch");
static_assert(offsetof(KADNINAMKGA, FAOLDFNJBEN) == 0x670, "KADNINAMKGA.FAOLDFNJBEN offset mismatch");
static_assert(offsetof(KADNINAMKGA, INEJFIOMGGH) == 0x678, "KADNINAMKGA.INEJFIOMGGH offset mismatch");
static_assert(offsetof(KADNINAMKGA, LANHKEOHNOF) == 0x680, "KADNINAMKGA.LANHKEOHNOF offset mismatch");
static_assert(offsetof(KADNINAMKGA, GJGGMEHFCJB) == 0x6C8, "KADNINAMKGA.GJGGMEHFCJB offset mismatch");
static_assert(offsetof(KADNINAMKGA, PGDPGEMDAPI) == 0x6D0, "KADNINAMKGA.PGDPGEMDAPI offset mismatch");
static_assert(offsetof(KADNINAMKGA, GOEFEKLDIED) == 0x6D8, "KADNINAMKGA.GOEFEKLDIED offset mismatch");
static_assert(offsetof(KADNINAMKGA, MGCOFELGBED) == 0x6E0, "KADNINAMKGA.MGCOFELGBED offset mismatch");
static_assert(offsetof(KADNINAMKGA, PEEAIABLDCL) == 0x6E8, "KADNINAMKGA.PEEAIABLDCL offset mismatch");
static_assert(offsetof(KADNINAMKGA, LOEHPLGLAKD) == 0x6F0, "KADNINAMKGA.LOEHPLGLAKD offset mismatch");
static_assert(offsetof(KADNINAMKGA, ENDFCCFMHJD) == 0x6F8, "KADNINAMKGA.ENDFCCFMHJD offset mismatch");
static_assert(offsetof(KADNINAMKGA, IMPHBPAJAGB) == 0x700, "KADNINAMKGA.IMPHBPAJAGB offset mismatch");
UNITYSDK_DIAG_POP
