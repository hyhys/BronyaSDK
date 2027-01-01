#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/em/EMMEADNPNIB.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/gb/GBNEGNHCHAB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define LPNIPNDEDDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC83A690)
#define LPNIPNDEDDL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC849710)
#define LPNIPNDEDDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC83A760)
#define LPNIPNDEDDL_ICLLDLJOBIH_OFFSET UNITYSDK_OFFSET(0xC83A7B0)
#define LPNIPNDEDDL_DMCKCLGALMH_OFFSET UNITYSDK_OFFSET(0xC83A800)
#define LPNIPNDEDDL_PCCMNKACLEE_OFFSET UNITYSDK_OFFSET(0xC83A870)
#define LPNIPNDEDDL_MOFDPFCOMCE_OFFSET UNITYSDK_OFFSET(0xC83A9F0)
#define LPNIPNDEDDL_DEDCIIPOBIP_OFFSET UNITYSDK_OFFSET(0xC83ABC0)
#define LPNIPNDEDDL_PJGNPOPIGJD_OFFSET UNITYSDK_OFFSET(0xC83ACB0)
#define LPNIPNDEDDL_LFCENDPIBMA_OFFSET UNITYSDK_OFFSET(0xC83AD70)
#define LPNIPNDEDDL_JMPDFFHCNHH_OFFSET UNITYSDK_OFFSET(0xC83B3C0)
#define LPNIPNDEDDL_LEHPMGOMEMG_OFFSET UNITYSDK_OFFSET(0xC83C040)
#define LPNIPNDEDDL_DJDMDLDIPAE_OFFSET UNITYSDK_OFFSET(0xC83C120)
#define LPNIPNDEDDL_BNEFLJAPIMA_OFFSET UNITYSDK_OFFSET(0xC83C400)
#define LPNIPNDEDDL_HPGJBAPKPGJ_OFFSET UNITYSDK_OFFSET(0xC83C660)
#define LPNIPNDEDDL_DKOKHMNBBPO_OFFSET UNITYSDK_OFFSET(0xC83C7C0)
#define LPNIPNDEDDL_DFFGEIIKGOB_OFFSET UNITYSDK_OFFSET(0xC83C820)
#define LPNIPNDEDDL_LBFMDGIEJJE_OFFSET UNITYSDK_OFFSET(0xC83D010)
#define LPNIPNDEDDL_AHNEJLJJIII_OFFSET UNITYSDK_OFFSET(0xC83D610)
#define LPNIPNDEDDL_HJNLJABHIAL_OFFSET UNITYSDK_OFFSET(0xC83D690)
#define LPNIPNDEDDL_LONBEDEBHII_OFFSET UNITYSDK_OFFSET(0xC83E250)
#define LPNIPNDEDDL_FGMDONEGIPE_OFFSET UNITYSDK_OFFSET(0xC83E4E0)
#define LPNIPNDEDDL_PIGLPFIFEAJ_OFFSET UNITYSDK_OFFSET(0xC83E670)
#define LPNIPNDEDDL_NBOEHKOBEKF_OFFSET UNITYSDK_OFFSET(0xC83E6D0)
#define LPNIPNDEDDL_MICINGHMPCF_OFFSET UNITYSDK_OFFSET(0xC83E730)
#define LPNIPNDEDDL_BOHPGOEFGFG_OFFSET UNITYSDK_OFFSET(0xC83E2B0)
#define LPNIPNDEDDL_LKLGFECLBEE_OFFSET UNITYSDK_OFFSET(0xC83E540)
#define LPNIPNDEDDL_NAHMLEJAFAH_OFFSET UNITYSDK_OFFSET(0xC83E790)
#define LPNIPNDEDDL_EDNAPMFBFNH_OFFSET UNITYSDK_OFFSET(0xC83F080)
#define LPNIPNDEDDL_HFNFAHLDFPC_OFFSET UNITYSDK_OFFSET(0xC83F320)
#define LPNIPNDEDDL_PFOMHMNAIFB_OFFSET UNITYSDK_OFFSET(0xC83FE30)
#define LPNIPNDEDDL_EOLJBDFJGBC_OFFSET UNITYSDK_OFFSET(0xC840F30)
#define LPNIPNDEDDL_PKJKDNHIPHB_OFFSET UNITYSDK_OFFSET(0xC8418C0)
#define LPNIPNDEDDL_NGMCGDLGEBB_OFFSET UNITYSDK_OFFSET(0xC841940)
#define LPNIPNDEDDL_CNFMKCMJNHM_OFFSET UNITYSDK_OFFSET(0xC841AF0)
#define LPNIPNDEDDL_ACKJAICCMNA_OFFSET UNITYSDK_OFFSET(0xC8426C0)
#define LPNIPNDEDDL_JGLECDBCBHD_OFFSET UNITYSDK_OFFSET(0xC8429A0)
#define LPNIPNDEDDL_MBMACGKNHAE_OFFSET UNITYSDK_OFFSET(0xC843B50)
#define LPNIPNDEDDL_GLEBCFKCCOG_OFFSET UNITYSDK_OFFSET(0xC843F50)
#define LPNIPNDEDDL_BPLCBFAFAKJ_OFFSET UNITYSDK_OFFSET(0xC844470)
#define LPNIPNDEDDL_FDBIEOFAFDH_OFFSET UNITYSDK_OFFSET(0xC840900)
#define LPNIPNDEDDL_CPKGKGMLEME_OFFSET UNITYSDK_OFFSET(0xC844510)
#define LPNIPNDEDDL_AFJEAGNIMNB_OFFSET UNITYSDK_OFFSET(0xC8446C0)
#define LPNIPNDEDDL_GALBJHBKGAC_OFFSET UNITYSDK_OFFSET(0xC844890)
#define LPNIPNDEDDL_OKABMLAFCLF_OFFSET UNITYSDK_OFFSET(0xC844970)
#define LPNIPNDEDDL_HJELIELAKJJ_OFFSET UNITYSDK_OFFSET(0xC845180)
#define LPNIPNDEDDL_JLPIDDHIBFF_OFFSET UNITYSDK_OFFSET(0xC845650)
#define LPNIPNDEDDL_NFIACJPBFFC_OFFSET UNITYSDK_OFFSET(0xC845900)
#define LPNIPNDEDDL_OICHMEIIGLA_OFFSET UNITYSDK_OFFSET(0xC845C10)
#define LPNIPNDEDDL_OKPNCPGGJEH_OFFSET UNITYSDK_OFFSET(0xC846180)
#define LPNIPNDEDDL_CPNOHCJDOAF_OFFSET UNITYSDK_OFFSET(0xC8463E0)
#define LPNIPNDEDDL_NLLAJMNPCKG_OFFSET UNITYSDK_OFFSET(0xC8465E0)
#define LPNIPNDEDDL_EFPIPHHNBEA_OFFSET UNITYSDK_OFFSET(0xC8468C0)
#define LPNIPNDEDDL_EEHDPEOMIAK_OFFSET UNITYSDK_OFFSET(0xC8469E0)
#define LPNIPNDEDDL_MOKJINJLIAI_OFFSET UNITYSDK_OFFSET(0xC846B20)
#define LPNIPNDEDDL_FOMPDFFHFKI_OFFSET UNITYSDK_OFFSET(0xC846070)
#define LPNIPNDEDDL_KOONEEMCINM_OFFSET UNITYSDK_OFFSET(0xC846BF0)
#define LPNIPNDEDDL_DNOALLGADNM_OFFSET UNITYSDK_OFFSET(0xC846D50)
#define LPNIPNDEDDL_JMEBHEPGPLC_OFFSET UNITYSDK_OFFSET(0xC8471B0)
#define LPNIPNDEDDL_AFLJLOOOMEF_OFFSET UNITYSDK_OFFSET(0xC847230)
#define LPNIPNDEDDL_EEPPNOPFFNE_OFFSET UNITYSDK_OFFSET(0xC8414F0)
#define LPNIPNDEDDL_HFFECBEAHCF_OFFSET UNITYSDK_OFFSET(0xC847BB0)
#define LPNIPNDEDDL_AKHALOINKOO_OFFSET UNITYSDK_OFFSET(0xC847C60)
#define LPNIPNDEDDL_FEIMBCJJKDA_OFFSET UNITYSDK_OFFSET(0xC847FB0)
#define LPNIPNDEDDL_JJGBPHDDFNJ_OFFSET UNITYSDK_OFFSET(0xC848190)
#define LPNIPNDEDDL_PKHKDEDDJPL_OFFSET UNITYSDK_OFFSET(0xC848270)
#define LPNIPNDEDDL_MFEJGPGKMKK_OFFSET UNITYSDK_OFFSET(0xC8483C0)
#define LPNIPNDEDDL_GMFDPJEGDMF_OFFSET UNITYSDK_OFFSET(0xC848510)
#define LPNIPNDEDDL_AJJAMBCIINO_OFFSET UNITYSDK_OFFSET(0xC8489D0)
#define LPNIPNDEDDL_JBGAHAKHJMM_OFFSET UNITYSDK_OFFSET(0xC848AF0)
#define LPNIPNDEDDL_GJGOJIOENHL_OFFSET UNITYSDK_OFFSET(0xC848E60)
#define LPNIPNDEDDL_BNDAHHFLDLF_OFFSET UNITYSDK_OFFSET(0xC843A40)
#define LPNIPNDEDDL_GGFLJCIPIFL_OFFSET UNITYSDK_OFFSET(0xC8477A0)
#define LPNIPNDEDDL_BILCJCDMFEH_OFFSET UNITYSDK_OFFSET(0xC847A50)
#define LPNIPNDEDDL_ANFAOIHKHGJ_OFFSET UNITYSDK_OFFSET(0xC83B4D0)
#define LPNIPNDEDDL_NIPBKANMPNI_OFFSET UNITYSDK_OFFSET(0xC83BF50)
#define LPNIPNDEDDL_AFFFFKJLPGD_OFFSET UNITYSDK_OFFSET(0xC848F80)
#define LPNIPNDEDDL_PMANLNLHICC_OFFSET UNITYSDK_OFFSET(0xC849010)
#define LPNIPNDEDDL_BGICPILCAKF_OFFSET UNITYSDK_OFFSET(0xC83C5A0)
#define LPNIPNDEDDL_OBAKFJPIOAM_OFFSET UNITYSDK_OFFSET(0xC846E90)
#define LPNIPNDEDDL_HKOLBIEMLIK_OFFSET UNITYSDK_OFFSET(0xC849310)
#define LPNIPNDEDDL_LOFNMBHINNC_OFFSET UNITYSDK_OFFSET(0xC847D70)

namespace offsets {
struct LPNIPNDEDDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80471u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCNHCAPBMDG = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_DAAEFLHHLHD = 0x20u;
    static constexpr ::std::size_t kField_BOPPBBDNCND = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::uint32_t kStatic_FOMNNNMEPBC = 0x772E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC83A690u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC849710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC83A760u;
    static constexpr int kSlot_Dispose = 58;
    static constexpr ::std::uintptr_t kRva_ICLLDLJOBIH = 0xC83A7B0u;
    static constexpr int kSlot_ICLLDLJOBIH = 4;
    static constexpr ::std::uintptr_t kRva_DMCKCLGALMH = 0xC83A800u;
    static constexpr int kSlot_DMCKCLGALMH = 5;
    static constexpr ::std::uintptr_t kRva_PCCMNKACLEE = 0xC83A870u;
    static constexpr int kSlot_PCCMNKACLEE = 6;
    static constexpr ::std::uintptr_t kRva_MOFDPFCOMCE = 0xC83A9F0u;
    static constexpr int kSlot_MOFDPFCOMCE = 7;
    static constexpr ::std::uintptr_t kRva_DEDCIIPOBIP = 0xC83ABC0u;
    static constexpr int kSlot_DEDCIIPOBIP = 8;
    static constexpr ::std::uintptr_t kRva_PJGNPOPIGJD = 0xC83ACB0u;
    static constexpr int kSlot_PJGNPOPIGJD = 9;
    static constexpr ::std::uintptr_t kRva_LFCENDPIBMA = 0xC83AD70u;
    static constexpr int kSlot_LFCENDPIBMA = 10;
    static constexpr ::std::uintptr_t kRva_JMPDFFHCNHH = 0xC83B3C0u;
    static constexpr int kSlot_JMPDFFHCNHH = 11;
    static constexpr ::std::uintptr_t kRva_LEHPMGOMEMG = 0xC83C040u;
    static constexpr int kSlot_LEHPMGOMEMG = 12;
    static constexpr ::std::uintptr_t kRva_DJDMDLDIPAE = 0xC83C120u;
    static constexpr int kSlot_DJDMDLDIPAE = 13;
    static constexpr ::std::uintptr_t kRva_BNEFLJAPIMA = 0xC83C400u;
    static constexpr int kSlot_BNEFLJAPIMA = 14;
    static constexpr ::std::uintptr_t kRva_HPGJBAPKPGJ = 0xC83C660u;
    static constexpr int kSlot_HPGJBAPKPGJ = 46;
    static constexpr ::std::uintptr_t kRva_DKOKHMNBBPO = 0xC83C7C0u;
    static constexpr int kSlot_DKOKHMNBBPO = 48;
    static constexpr ::std::uintptr_t kRva_DFFGEIIKGOB = 0xC83C820u;
    static constexpr int kSlot_DFFGEIIKGOB = 49;
    static constexpr ::std::uintptr_t kRva_LBFMDGIEJJE = 0xC83D010u;
    static constexpr int kSlot_LBFMDGIEJJE = 50;
    static constexpr ::std::uintptr_t kRva_AHNEJLJJIII = 0xC83D610u;
    static constexpr int kSlot_AHNEJLJJIII = 51;
    static constexpr ::std::uintptr_t kRva_HJNLJABHIAL = 0xC83D690u;
    static constexpr int kSlot_HJNLJABHIAL = 45;
    static constexpr ::std::uintptr_t kRva_LONBEDEBHII = 0xC83E250u;
    static constexpr int kSlot_LONBEDEBHII = 15;
    static constexpr ::std::uintptr_t kRva_FGMDONEGIPE = 0xC83E4E0u;
    static constexpr int kSlot_FGMDONEGIPE = 16;
    static constexpr ::std::uintptr_t kRva_PIGLPFIFEAJ = 0xC83E670u;
    static constexpr int kSlot_PIGLPFIFEAJ = 17;
    static constexpr ::std::uintptr_t kRva_NBOEHKOBEKF = 0xC83E6D0u;
    static constexpr int kSlot_NBOEHKOBEKF = 18;
    static constexpr ::std::uintptr_t kRva_MICINGHMPCF = 0xC83E730u;
    static constexpr int kSlot_MICINGHMPCF = 19;
    static constexpr ::std::uintptr_t kRva_BOHPGOEFGFG = 0xC83E2B0u;
    static constexpr ::std::uintptr_t kRva_LKLGFECLBEE = 0xC83E540u;
    static constexpr ::std::uintptr_t kRva_NAHMLEJAFAH = 0xC83E790u;
    static constexpr int kSlot_NAHMLEJAFAH = 20;
    static constexpr ::std::uintptr_t kRva_EDNAPMFBFNH = 0xC83F080u;
    static constexpr ::std::uintptr_t kRva_HFNFAHLDFPC = 0xC83F320u;
    static constexpr int kSlot_HFNFAHLDFPC = 54;
    static constexpr ::std::uintptr_t kRva_PFOMHMNAIFB = 0xC83FE30u;
    static constexpr ::std::uintptr_t kRva_EOLJBDFJGBC = 0xC840F30u;
    static constexpr ::std::uintptr_t kRva_PKJKDNHIPHB = 0xC8418C0u;
    static constexpr ::std::uintptr_t kRva_NGMCGDLGEBB = 0xC841940u;
    static constexpr ::std::uintptr_t kRva_CNFMKCMJNHM = 0xC841AF0u;
    static constexpr int kSlot_CNFMKCMJNHM = 56;
    static constexpr ::std::uintptr_t kRva_ACKJAICCMNA = 0xC8426C0u;
    static constexpr int kSlot_ACKJAICCMNA = 57;
    static constexpr ::std::uintptr_t kRva_JGLECDBCBHD = 0xC8429A0u;
    static constexpr int kSlot_JGLECDBCBHD = 55;
    static constexpr ::std::uintptr_t kRva_MBMACGKNHAE = 0xC843B50u;
    static constexpr ::std::uintptr_t kRva_GLEBCFKCCOG = 0xC843F50u;
    static constexpr ::std::uintptr_t kRva_BPLCBFAFAKJ = 0xC844470u;
    static constexpr ::std::uintptr_t kRva_FDBIEOFAFDH = 0xC840900u;
    static constexpr ::std::uintptr_t kRva_CPKGKGMLEME = 0xC844510u;
    static constexpr int kSlot_CPKGKGMLEME = 24;
    static constexpr ::std::uintptr_t kRva_AFJEAGNIMNB = 0xC8446C0u;
    static constexpr int kSlot_AFJEAGNIMNB = 21;
    static constexpr ::std::uintptr_t kRva_GALBJHBKGAC = 0xC844890u;
    static constexpr int kSlot_GALBJHBKGAC = 22;
    static constexpr ::std::uintptr_t kRva_OKABMLAFCLF = 0xC844970u;
    static constexpr int kSlot_OKABMLAFCLF = 23;
    static constexpr ::std::uintptr_t kRva_HJELIELAKJJ = 0xC845180u;
    static constexpr ::std::uintptr_t kRva_JLPIDDHIBFF = 0xC845650u;
    static constexpr int kSlot_JLPIDDHIBFF = 25;
    static constexpr ::std::uintptr_t kRva_NFIACJPBFFC = 0xC845900u;
    static constexpr ::std::uintptr_t kRva_OICHMEIIGLA = 0xC845C10u;
    static constexpr int kSlot_OICHMEIIGLA = 32;
    static constexpr ::std::uintptr_t kRva_OKPNCPGGJEH = 0xC846180u;
    static constexpr int kSlot_OKPNCPGGJEH = 33;
    static constexpr ::std::uintptr_t kRva_CPNOHCJDOAF = 0xC8463E0u;
    static constexpr int kSlot_CPNOHCJDOAF = 34;
    static constexpr ::std::uintptr_t kRva_NLLAJMNPCKG = 0xC8465E0u;
    static constexpr ::std::uintptr_t kRva_EFPIPHHNBEA = 0xC8468C0u;
    static constexpr int kSlot_EFPIPHHNBEA = 35;
    static constexpr ::std::uintptr_t kRva_EEHDPEOMIAK = 0xC8469E0u;
    static constexpr int kSlot_EEHDPEOMIAK = 36;
    static constexpr ::std::uintptr_t kRva_MOKJINJLIAI = 0xC846B20u;
    static constexpr int kSlot_MOKJINJLIAI = 37;
    static constexpr ::std::uintptr_t kRva_FOMPDFFHFKI = 0xC846070u;
    static constexpr ::std::uintptr_t kRva_KOONEEMCINM = 0xC846BF0u;
    static constexpr int kSlot_KOONEEMCINM = 26;
    static constexpr ::std::uintptr_t kRva_DNOALLGADNM = 0xC846D50u;
    static constexpr int kSlot_DNOALLGADNM = 27;
    static constexpr ::std::uintptr_t kRva_JMEBHEPGPLC = 0xC8471B0u;
    static constexpr int kSlot_JMEBHEPGPLC = 28;
    static constexpr ::std::uintptr_t kRva_AFLJLOOOMEF = 0xC847230u;
    static constexpr ::std::uintptr_t kRva_EEPPNOPFFNE = 0xC8414F0u;
    static constexpr int kSlot_EEPPNOPFFNE = 29;
    static constexpr ::std::uintptr_t kRva_HFFECBEAHCF = 0xC847BB0u;
    static constexpr int kSlot_HFFECBEAHCF = 38;
    static constexpr ::std::uintptr_t kRva_AKHALOINKOO = 0xC847C60u;
    static constexpr int kSlot_AKHALOINKOO = 39;
    static constexpr ::std::uintptr_t kRva_FEIMBCJJKDA = 0xC847FB0u;
    static constexpr int kSlot_FEIMBCJJKDA = 52;
    static constexpr ::std::uintptr_t kRva_JJGBPHDDFNJ = 0xC848190u;
    static constexpr int kSlot_JJGBPHDDFNJ = 53;
    static constexpr ::std::uintptr_t kRva_PKHKDEDDJPL = 0xC848270u;
    static constexpr int kSlot_PKHKDEDDJPL = 30;
    static constexpr ::std::uintptr_t kRva_MFEJGPGKMKK = 0xC8483C0u;
    static constexpr int kSlot_MFEJGPGKMKK = 31;
    static constexpr ::std::uintptr_t kRva_GMFDPJEGDMF = 0xC848510u;
    static constexpr int kSlot_GMFDPJEGDMF = 40;
    static constexpr ::std::uintptr_t kRva_AJJAMBCIINO = 0xC8489D0u;
    static constexpr int kSlot_AJJAMBCIINO = 41;
    static constexpr ::std::uintptr_t kRva_JBGAHAKHJMM = 0xC848AF0u;
    static constexpr int kSlot_JBGAHAKHJMM = 42;
    static constexpr ::std::uintptr_t kRva_GJGOJIOENHL = 0xC848E60u;
    static constexpr int kSlot_GJGOJIOENHL = 43;
    static constexpr ::std::uintptr_t kRva_BNDAHHFLDLF = 0xC843A40u;
    static constexpr int kSlot_BNDAHHFLDLF = 44;
    static constexpr ::std::uintptr_t kRva_GGFLJCIPIFL = 0xC8477A0u;
    static constexpr ::std::uintptr_t kRva_BILCJCDMFEH = 0xC847A50u;
    static constexpr ::std::uintptr_t kRva_ANFAOIHKHGJ = 0xC83B4D0u;
    static constexpr ::std::uintptr_t kRva_NIPBKANMPNI = 0xC83BF50u;
    static constexpr ::std::uintptr_t kRva_AFFFFKJLPGD = 0xC848F80u;
    static constexpr ::std::uintptr_t kRva_PMANLNLHICC = 0xC849010u;
    static constexpr ::std::uintptr_t kRva_BGICPILCAKF = 0xC83C5A0u;
    static constexpr ::std::uintptr_t kRva_OBAKFJPIOAM = 0xC846E90u;
    static constexpr ::std::uintptr_t kRva_HKOLBIEMLIK = 0xC849310u;
    static constexpr int kSlot_HKOLBIEMLIK = 47;
    static constexpr ::std::uintptr_t kRva_LOFNMBHINNC = 0xC847D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPNIPNDEDDL_TypeDefinitionIndex = 80471u;
#pragma pack(push, 1)
class LPNIPNDEDDL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass48_0 = ::LPNIPNDEDDL__u_u_c_u_DisplayClass48_0;
    ::Il2CppArray<::UnityEngine::Collider*>* MCNHCAPBMDG; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::Il2CppArray<::UnityEngine::RaycastHit>* DAAEFLHHLHD; // 0x20
    ::Il2CppObject* BOPPBBDNCND; // 0x28
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::LittleGame::FiveDim::EntityTag>** StaticGet_FOMNNNMEPBC() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::LittleGame::FiveDim::EntityTag>**>(::Il2CppClass::GetStaticFieldFromIndex(LPNIPNDEDDL_TypeDefinitionIndex, 0x772E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC83A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC849710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC83A760u; static constexpr int slot = 58; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
    using Fn_ICLLDLJOBIH = ::FLGDGCPIHBP* (*)(void*, const ::MethodInfo*);
    struct Hook_ICLLDLJOBIH { static constexpr ::std::uintptr_t rva = 0xC83A7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ICLLDLJOBIH"; using Fn = Fn_ICLLDLJOBIH; };
    ::FLGDGCPIHBP* ICLLDLJOBIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_ICLLDLJOBIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLGDGCPIHBP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_ICLLDLJOBIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FLGDGCPIHBP* CallVirtual_ICLLDLJOBIH() {
        return ::unitysdk::invoke_virtual<::FLGDGCPIHBP*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DMCKCLGALMH = ::FLGDGCPIHBP* (*)(void*, const ::MethodInfo*);
    struct Hook_DMCKCLGALMH { static constexpr ::std::uintptr_t rva = 0xC83A800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DMCKCLGALMH"; using Fn = Fn_DMCKCLGALMH; };
    ::FLGDGCPIHBP* DMCKCLGALMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_DMCKCLGALMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLGDGCPIHBP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_DMCKCLGALMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FLGDGCPIHBP* CallVirtual_DMCKCLGALMH() {
        return ::unitysdk::invoke_virtual<::FLGDGCPIHBP*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PCCMNKACLEE = ::BNGCBENBDPA* (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_PCCMNKACLEE { static constexpr ::std::uintptr_t rva = 0xC83A870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PCCMNKACLEE"; using Fn = Fn_PCCMNKACLEE; };
    ::BNGCBENBDPA* PCCMNKACLEE(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_PCCMNKACLEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNGCBENBDPA* (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_PCCMNKACLEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BNGCBENBDPA* CallVirtual_PCCMNKACLEE(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::BNGCBENBDPA*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MOFDPFCOMCE = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::BNGCBENBDPA*, const ::MethodInfo*);
    struct Hook_MOFDPFCOMCE { static constexpr ::std::uintptr_t rva = 0xC83A9F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MOFDPFCOMCE"; using Fn = Fn_MOFDPFCOMCE; };
    ::System::Void MOFDPFCOMCE(::HIOEAKHGILF* a1, ::BNGCBENBDPA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_MOFDPFCOMCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::BNGCBENBDPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_MOFDPFCOMCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MOFDPFCOMCE(::HIOEAKHGILF* a1, ::BNGCBENBDPA* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_DEDCIIPOBIP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DEDCIIPOBIP { static constexpr ::std::uintptr_t rva = 0xC83ABC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DEDCIIPOBIP"; using Fn = Fn_DEDCIIPOBIP; };
    ::System::Boolean DEDCIIPOBIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_DEDCIIPOBIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_DEDCIIPOBIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DEDCIIPOBIP() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PJGNPOPIGJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PJGNPOPIGJD { static constexpr ::std::uintptr_t rva = 0xC83ACB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PJGNPOPIGJD"; using Fn = Fn_PJGNPOPIGJD; };
    ::System::Boolean PJGNPOPIGJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_PJGNPOPIGJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_PJGNPOPIGJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PJGNPOPIGJD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LFCENDPIBMA = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimPortalTarget*, ::GBNEGNHCHAB, const ::MethodInfo*);
    struct Hook_LFCENDPIBMA { static constexpr ::std::uintptr_t rva = 0xC83AD70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LFCENDPIBMA"; using Fn = Fn_LFCENDPIBMA; };
    ::System::Void LFCENDPIBMA(::RPG::GameCore::FiveDimPortalTarget* a1, ::GBNEGNHCHAB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_LFCENDPIBMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimPortalTarget*, ::GBNEGNHCHAB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_LFCENDPIBMA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LFCENDPIBMA(::RPG::GameCore::FiveDimPortalTarget* a1, ::GBNEGNHCHAB a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_JMPDFFHCNHH = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_JMPDFFHCNHH { static constexpr ::std::uintptr_t rva = 0xC83B3C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JMPDFFHCNHH"; using Fn = Fn_JMPDFFHCNHH; };
    ::System::Void JMPDFFHCNHH(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_JMPDFFHCNHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_JMPDFFHCNHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JMPDFFHCNHH(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LEHPMGOMEMG = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, ::RPG::Client::LittleGame::FiveDim::SplineMoveHideLineTraceReason, const ::MethodInfo*);
    struct Hook_LEHPMGOMEMG { static constexpr ::std::uintptr_t rva = 0xC83C040u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LEHPMGOMEMG"; using Fn = Fn_LEHPMGOMEMG; };
    ::System::Void LEHPMGOMEMG(::HIOEAKHGILF* a1, ::System::Boolean a2, ::RPG::Client::LittleGame::FiveDim::SplineMoveHideLineTraceReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_LEHPMGOMEMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, ::RPG::Client::LittleGame::FiveDim::SplineMoveHideLineTraceReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_LEHPMGOMEMG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LEHPMGOMEMG(::HIOEAKHGILF* a1, ::System::Boolean a2, ::RPG::Client::LittleGame::FiveDim::SplineMoveHideLineTraceReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_DJDMDLDIPAE = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_DJDMDLDIPAE { static constexpr ::std::uintptr_t rva = 0xC83C120u; static constexpr int slot = 13; static constexpr ::std::string_view name = "DJDMDLDIPAE"; using Fn = Fn_DJDMDLDIPAE; };
    ::System::Void DJDMDLDIPAE(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_DJDMDLDIPAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_DJDMDLDIPAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DJDMDLDIPAE(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_BNEFLJAPIMA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_BNEFLJAPIMA { static constexpr ::std::uintptr_t rva = 0xC83C400u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BNEFLJAPIMA"; using Fn = Fn_BNEFLJAPIMA; };
    ::System::Void BNEFLJAPIMA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_BNEFLJAPIMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_BNEFLJAPIMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BNEFLJAPIMA(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_HPGJBAPKPGJ = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_HPGJBAPKPGJ { static constexpr ::std::uintptr_t rva = 0xC83C660u; static constexpr int slot = 46; static constexpr ::std::string_view name = "HPGJBAPKPGJ"; using Fn = Fn_HPGJBAPKPGJ; };
    ::System::Boolean HPGJBAPKPGJ(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_HPGJBAPKPGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_HPGJBAPKPGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HPGJBAPKPGJ(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_DKOKHMNBBPO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKOKHMNBBPO { static constexpr ::std::uintptr_t rva = 0xC83C7C0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "DKOKHMNBBPO"; using Fn = Fn_DKOKHMNBBPO; };
    ::System::Boolean DKOKHMNBBPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_DKOKHMNBBPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_DKOKHMNBBPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DKOKHMNBBPO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_DFFGEIIKGOB = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_DFFGEIIKGOB { static constexpr ::std::uintptr_t rva = 0xC83C820u; static constexpr int slot = 49; static constexpr ::std::string_view name = "DFFGEIIKGOB"; using Fn = Fn_DFFGEIIKGOB; };
    ::System::Void DFFGEIIKGOB(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_DFFGEIIKGOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_DFFGEIIKGOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFGEIIKGOB(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_LBFMDGIEJJE = ::UnityEngine::Bounds (*)(void*, ::IKIGGAKDIGO*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LBFMDGIEJJE { static constexpr ::std::uintptr_t rva = 0xC83D010u; static constexpr int slot = 50; static constexpr ::std::string_view name = "LBFMDGIEJJE"; using Fn = Fn_LBFMDGIEJJE; };
    ::UnityEngine::Bounds LBFMDGIEJJE(::IKIGGAKDIGO* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_LBFMDGIEJJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::IKIGGAKDIGO*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_LBFMDGIEJJE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_LBFMDGIEJJE(::IKIGGAKDIGO* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 50, a1, a2);
    }
    using Fn_AHNEJLJJIII = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_AHNEJLJJIII { static constexpr ::std::uintptr_t rva = 0xC83D610u; static constexpr int slot = 51; static constexpr ::std::string_view name = "AHNEJLJJIII"; using Fn = Fn_AHNEJLJJIII; };
    ::System::Void AHNEJLJJIII(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_AHNEJLJJIII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_AHNEJLJJIII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHNEJLJJIII(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_HJNLJABHIAL = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HJNLJABHIAL { static constexpr ::std::uintptr_t rva = 0xC83D690u; static constexpr int slot = 45; static constexpr ::std::string_view name = "HJNLJABHIAL"; using Fn = Fn_HJNLJABHIAL; };
    ::System::Boolean HJNLJABHIAL(::HIOEAKHGILF* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_HJNLJABHIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_HJNLJABHIAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HJNLJABHIAL(::HIOEAKHGILF* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45, a1, a2, a3);
    }
    using Fn_LONBEDEBHII = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_LONBEDEBHII { static constexpr ::std::uintptr_t rva = 0xC83E250u; static constexpr int slot = 15; static constexpr ::std::string_view name = "LONBEDEBHII"; using Fn = Fn_LONBEDEBHII; };
    ::System::Void LONBEDEBHII(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_LONBEDEBHII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_LONBEDEBHII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LONBEDEBHII(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_FGMDONEGIPE = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FGMDONEGIPE { static constexpr ::std::uintptr_t rva = 0xC83E4E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FGMDONEGIPE"; using Fn = Fn_FGMDONEGIPE; };
    ::System::Void FGMDONEGIPE(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_FGMDONEGIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_FGMDONEGIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FGMDONEGIPE(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_PIGLPFIFEAJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_PIGLPFIFEAJ { static constexpr ::std::uintptr_t rva = 0xC83E670u; static constexpr int slot = 17; static constexpr ::std::string_view name = "PIGLPFIFEAJ"; using Fn = Fn_PIGLPFIFEAJ; };
    ::System::Void PIGLPFIFEAJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_PIGLPFIFEAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_PIGLPFIFEAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PIGLPFIFEAJ(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_NBOEHKOBEKF = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NBOEHKOBEKF { static constexpr ::std::uintptr_t rva = 0xC83E6D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NBOEHKOBEKF"; using Fn = Fn_NBOEHKOBEKF; };
    ::System::Void NBOEHKOBEKF(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_NBOEHKOBEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_NBOEHKOBEKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NBOEHKOBEKF(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_MICINGHMPCF = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_MICINGHMPCF { static constexpr ::std::uintptr_t rva = 0xC83E730u; static constexpr int slot = 19; static constexpr ::std::string_view name = "MICINGHMPCF"; using Fn = Fn_MICINGHMPCF; };
    ::System::Void MICINGHMPCF(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_MICINGHMPCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_MICINGHMPCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MICINGHMPCF(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_BOHPGOEFGFG = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BOHPGOEFGFG { static constexpr ::std::uintptr_t rva = 0xC83E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOHPGOEFGFG"; using Fn = Fn_BOHPGOEFGFG; };
    ::System::Void BOHPGOEFGFG(::HIOEAKHGILF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_BOHPGOEFGFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_BOHPGOEFGFG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKLGFECLBEE = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LKLGFECLBEE { static constexpr ::std::uintptr_t rva = 0xC83E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKLGFECLBEE"; using Fn = Fn_LKLGFECLBEE; };
    ::System::Void LKLGFECLBEE(::HIOEAKHGILF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_LKLGFECLBEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_LKLGFECLBEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NAHMLEJAFAH = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NAHMLEJAFAH { static constexpr ::std::uintptr_t rva = 0xC83E790u; static constexpr int slot = 20; static constexpr ::std::string_view name = "NAHMLEJAFAH"; using Fn = Fn_NAHMLEJAFAH; };
    ::System::Void NAHMLEJAFAH(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_NAHMLEJAFAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_NAHMLEJAFAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NAHMLEJAFAH(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_EDNAPMFBFNH = ::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_EDNAPMFBFNH { static constexpr ::std::uintptr_t rva = 0xC83F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDNAPMFBFNH"; using Fn = Fn_EDNAPMFBFNH; };
    ::System::Void EDNAPMFBFNH(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_EDNAPMFBFNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_EDNAPMFBFNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFNFAHLDFPC = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HFNFAHLDFPC { static constexpr ::std::uintptr_t rva = 0xC83F320u; static constexpr int slot = 54; static constexpr ::std::string_view name = "HFNFAHLDFPC"; using Fn = Fn_HFNFAHLDFPC; };
    ::System::Void HFNFAHLDFPC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_HFNFAHLDFPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_HFNFAHLDFPC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HFNFAHLDFPC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2, a3);
    }
    using Fn_PFOMHMNAIFB = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_PFOMHMNAIFB { static constexpr ::std::uintptr_t rva = 0xC83FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFOMHMNAIFB"; using Fn = Fn_PFOMHMNAIFB; };
    ::System::Void PFOMHMNAIFB(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, ::UnityEngine::Vector3 a3, ::HGBCMFANCOE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_PFOMHMNAIFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_PFOMHMNAIFB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EOLJBDFJGBC = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EOLJBDFJGBC { static constexpr ::std::uintptr_t rva = 0xC840F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOLJBDFJGBC"; using Fn = Fn_EOLJBDFJGBC; };
    static ::UnityEngine::Vector3 EOLJBDFJGBC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_EOLJBDFJGBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_EOLJBDFJGBC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PKJKDNHIPHB = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_PKJKDNHIPHB { static constexpr ::std::uintptr_t rva = 0xC8418C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKJKDNHIPHB"; using Fn = Fn_PKJKDNHIPHB; };
    static ::System::Void PKJKDNHIPHB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_PKJKDNHIPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_PKJKDNHIPHB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NGMCGDLGEBB = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_NGMCGDLGEBB { static constexpr ::std::uintptr_t rva = 0xC841940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMCGDLGEBB"; using Fn = Fn_NGMCGDLGEBB; };
    static ::System::Void NGMCGDLGEBB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Color a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_NGMCGDLGEBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_NGMCGDLGEBB_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CNFMKCMJNHM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNFMKCMJNHM { static constexpr ::std::uintptr_t rva = 0xC841AF0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "CNFMKCMJNHM"; using Fn = Fn_CNFMKCMJNHM; };
    ::System::Void CNFMKCMJNHM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_CNFMKCMJNHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_CNFMKCMJNHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CNFMKCMJNHM(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_ACKJAICCMNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACKJAICCMNA { static constexpr ::std::uintptr_t rva = 0xC8426C0u; static constexpr int slot = 57; static constexpr ::std::string_view name = "ACKJAICCMNA"; using Fn = Fn_ACKJAICCMNA; };
    ::System::Void ACKJAICCMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_ACKJAICCMNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_ACKJAICCMNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ACKJAICCMNA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57);
    }
    using Fn_JGLECDBCBHD = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_JGLECDBCBHD { static constexpr ::std::uintptr_t rva = 0xC8429A0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "JGLECDBCBHD"; using Fn = Fn_JGLECDBCBHD; };
    ::System::Single JGLECDBCBHD(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_JGLECDBCBHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_JGLECDBCBHD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_JGLECDBCBHD(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_MBMACGKNHAE = ::System::Single (*)(::UnityEngine::Bounds, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MBMACGKNHAE { static constexpr ::std::uintptr_t rva = 0xC843B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBMACGKNHAE"; using Fn = Fn_MBMACGKNHAE; };
    static ::System::Single MBMACGKNHAE(::UnityEngine::Bounds a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_MBMACGKNHAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Bounds, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_MBMACGKNHAE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GLEBCFKCCOG = ::System::Void (*)(::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_GLEBCFKCCOG { static constexpr ::std::uintptr_t rva = 0xC843F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLEBCFKCCOG"; using Fn = Fn_GLEBCFKCCOG; };
    static ::System::Void GLEBCFKCCOG(::UnityEngine::Bounds a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Color a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_GLEBCFKCCOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_GLEBCFKCCOG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPLCBFAFAKJ = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLCBFAFAKJ { static constexpr ::std::uintptr_t rva = 0xC844470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLCBFAFAKJ"; using Fn = Fn_BPLCBFAFAKJ; };
    static ::System::Void BPLCBFAFAKJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Color a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_BPLCBFAFAKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_BPLCBFAFAKJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FDBIEOFAFDH = ::System::Void (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::Collider*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FDBIEOFAFDH { static constexpr ::std::uintptr_t rva = 0xC840900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBIEOFAFDH"; using Fn = Fn_FDBIEOFAFDH; };
    ::System::Void FDBIEOFAFDH(::UnityEngine::RaycastHit a1, ::UnityEngine::Collider* a2, ::HIOEAKHGILF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_FDBIEOFAFDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::Collider*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_FDBIEOFAFDH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CPKGKGMLEME = ::System::String* (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CPKGKGMLEME { static constexpr ::std::uintptr_t rva = 0xC844510u; static constexpr int slot = 24; static constexpr ::std::string_view name = "CPKGKGMLEME"; using Fn = Fn_CPKGKGMLEME; };
    ::System::String* CPKGKGMLEME(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, ::System::String* a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_CPKGKGMLEME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_CPKGKGMLEME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_CPKGKGMLEME(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, ::System::String* a3, ::UnityEngine::Vector3 a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3, a4);
    }
    using Fn_AFJEAGNIMNB = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_AFJEAGNIMNB { static constexpr ::std::uintptr_t rva = 0xC8446C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AFJEAGNIMNB"; using Fn = Fn_AFJEAGNIMNB; };
    ::System::Void AFJEAGNIMNB(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_AFJEAGNIMNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_AFJEAGNIMNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AFJEAGNIMNB(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GALBJHBKGAC = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_GALBJHBKGAC { static constexpr ::std::uintptr_t rva = 0xC844890u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GALBJHBKGAC"; using Fn = Fn_GALBJHBKGAC; };
    ::System::Void GALBJHBKGAC(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_GALBJHBKGAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_GALBJHBKGAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GALBJHBKGAC(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_OKABMLAFCLF = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_OKABMLAFCLF { static constexpr ::std::uintptr_t rva = 0xC844970u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OKABMLAFCLF"; using Fn = Fn_OKABMLAFCLF; };
    ::System::Void OKABMLAFCLF(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_OKABMLAFCLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_OKABMLAFCLF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OKABMLAFCLF(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_HJELIELAKJJ = ::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HJELIELAKJJ { static constexpr ::std::uintptr_t rva = 0xC845180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJELIELAKJJ"; using Fn = Fn_HJELIELAKJJ; };
    ::System::Void HJELIELAKJJ(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_HJELIELAKJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_HJELIELAKJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLPIDDHIBFF = ::System::String* (*)(void*, ::HIOEAKHGILF*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JLPIDDHIBFF { static constexpr ::std::uintptr_t rva = 0xC845650u; static constexpr int slot = 25; static constexpr ::std::string_view name = "JLPIDDHIBFF"; using Fn = Fn_JLPIDDHIBFF; };
    ::System::String* JLPIDDHIBFF(::HIOEAKHGILF* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_JLPIDDHIBFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HIOEAKHGILF*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_JLPIDDHIBFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_JLPIDDHIBFF(::HIOEAKHGILF* a1, ::System::String* a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3);
    }
    using Fn_NFIACJPBFFC = ::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NFIACJPBFFC { static constexpr ::std::uintptr_t rva = 0xC845900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIACJPBFFC"; using Fn = Fn_NFIACJPBFFC; };
    ::System::Void NFIACJPBFFC(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_NFIACJPBFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_NFIACJPBFFC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OICHMEIIGLA = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_OICHMEIIGLA { static constexpr ::std::uintptr_t rva = 0xC845C10u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OICHMEIIGLA"; using Fn = Fn_OICHMEIIGLA; };
    ::System::Void OICHMEIIGLA(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_OICHMEIIGLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_OICHMEIIGLA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OICHMEIIGLA(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_OKPNCPGGJEH = ::System::Void (*)(void*, ::NAKCDHDLNEI*, ::HIOEAKHGILF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OKPNCPGGJEH { static constexpr ::std::uintptr_t rva = 0xC846180u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OKPNCPGGJEH"; using Fn = Fn_OKPNCPGGJEH; };
    ::System::Void OKPNCPGGJEH(::NAKCDHDLNEI* a1, ::HIOEAKHGILF* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_OKPNCPGGJEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAKCDHDLNEI*, ::HIOEAKHGILF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_OKPNCPGGJEH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OKPNCPGGJEH(::NAKCDHDLNEI* a1, ::HIOEAKHGILF* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2, a3);
    }
    using Fn_CPNOHCJDOAF = ::System::Void (*)(void*, ::NAKCDHDLNEI*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPNOHCJDOAF { static constexpr ::std::uintptr_t rva = 0xC8463E0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CPNOHCJDOAF"; using Fn = Fn_CPNOHCJDOAF; };
    ::System::Void CPNOHCJDOAF(::NAKCDHDLNEI* a1, ::HIOEAKHGILF* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_CPNOHCJDOAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAKCDHDLNEI*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_CPNOHCJDOAF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CPNOHCJDOAF(::NAKCDHDLNEI* a1, ::HIOEAKHGILF* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_NLLAJMNPCKG = ::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NLLAJMNPCKG { static constexpr ::std::uintptr_t rva = 0xC8465E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLLAJMNPCKG"; using Fn = Fn_NLLAJMNPCKG; };
    ::System::Void NLLAJMNPCKG(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_NLLAJMNPCKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_NLLAJMNPCKG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EFPIPHHNBEA = ::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_EFPIPHHNBEA { static constexpr ::std::uintptr_t rva = 0xC8468C0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "EFPIPHHNBEA"; using Fn = Fn_EFPIPHHNBEA; };
    ::System::Void EFPIPHHNBEA(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_EFPIPHHNBEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_EFPIPHHNBEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EFPIPHHNBEA(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2);
    }
    using Fn_EEHDPEOMIAK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EEHDPEOMIAK { static constexpr ::std::uintptr_t rva = 0xC8469E0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "EEHDPEOMIAK"; using Fn = Fn_EEHDPEOMIAK; };
    ::System::Void EEHDPEOMIAK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_EEHDPEOMIAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_EEHDPEOMIAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEHDPEOMIAK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_MOKJINJLIAI = ::System::String* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MOKJINJLIAI { static constexpr ::std::uintptr_t rva = 0xC846B20u; static constexpr int slot = 37; static constexpr ::std::string_view name = "MOKJINJLIAI"; using Fn = Fn_MOKJINJLIAI; };
    ::System::String* MOKJINJLIAI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_MOKJINJLIAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_MOKJINJLIAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_MOKJINJLIAI(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_FOMPDFFHFKI = ::System::String* (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FOMPDFFHFKI { static constexpr ::std::uintptr_t rva = 0xC846070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMPDFFHFKI"; using Fn = Fn_FOMPDFFHFKI; };
    ::System::String* FOMPDFFHFKI(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_FOMPDFFHFKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_FOMPDFFHFKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOONEEMCINM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KOONEEMCINM { static constexpr ::std::uintptr_t rva = 0xC846BF0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "KOONEEMCINM"; using Fn = Fn_KOONEEMCINM; };
    ::System::UInt32 KOONEEMCINM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_KOONEEMCINM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_KOONEEMCINM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KOONEEMCINM() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_DNOALLGADNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNOALLGADNM { static constexpr ::std::uintptr_t rva = 0xC846D50u; static constexpr int slot = 27; static constexpr ::std::string_view name = "DNOALLGADNM"; using Fn = Fn_DNOALLGADNM; };
    ::System::Void DNOALLGADNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_DNOALLGADNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_DNOALLGADNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DNOALLGADNM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_JMEBHEPGPLC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMEBHEPGPLC { static constexpr ::std::uintptr_t rva = 0xC8471B0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "JMEBHEPGPLC"; using Fn = Fn_JMEBHEPGPLC; };
    ::System::Boolean JMEBHEPGPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_JMEBHEPGPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_JMEBHEPGPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JMEBHEPGPLC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_AFLJLOOOMEF = ::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_AFLJLOOOMEF { static constexpr ::std::uintptr_t rva = 0xC847230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFLJLOOOMEF"; using Fn = Fn_AFLJLOOOMEF; };
    ::UnityEngine::Vector3 AFLJLOOOMEF(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_AFLJLOOOMEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_AFLJLOOOMEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEPPNOPFFNE = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_EEPPNOPFFNE { static constexpr ::std::uintptr_t rva = 0xC8414F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "EEPPNOPFFNE"; using Fn = Fn_EEPPNOPFFNE; };
    ::System::Void EEPPNOPFFNE(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_EEPPNOPFFNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_EEPPNOPFFNE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_EEPPNOPFFNE(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_HFFECBEAHCF = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason, ::RPG::GameCore::FiveDimCustomScreenTransferStyle, const ::MethodInfo*);
    struct Hook_HFFECBEAHCF { static constexpr ::std::uintptr_t rva = 0xC847BB0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "HFFECBEAHCF"; using Fn = Fn_HFFECBEAHCF; };
    ::System::Void HFFECBEAHCF(::System::Boolean a1, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason a2, ::RPG::GameCore::FiveDimCustomScreenTransferStyle a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_HFFECBEAHCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason, ::RPG::GameCore::FiveDimCustomScreenTransferStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_HFFECBEAHCF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HFFECBEAHCF(::System::Boolean a1, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason a2, ::RPG::GameCore::FiveDimCustomScreenTransferStyle a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3);
    }
    using Fn_AKHALOINKOO = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimPortalTarget*, ::System::Boolean, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason, const ::MethodInfo*);
    struct Hook_AKHALOINKOO { static constexpr ::std::uintptr_t rva = 0xC847C60u; static constexpr int slot = 39; static constexpr ::std::string_view name = "AKHALOINKOO"; using Fn = Fn_AKHALOINKOO; };
    ::System::Void AKHALOINKOO(::RPG::GameCore::FiveDimPortalTarget* a1, ::System::Boolean a2, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_AKHALOINKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimPortalTarget*, ::System::Boolean, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_AKHALOINKOO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AKHALOINKOO(::RPG::GameCore::FiveDimPortalTarget* a1, ::System::Boolean a2, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2, a3);
    }
    using Fn_FEIMBCJJKDA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FEIMBCJJKDA { static constexpr ::std::uintptr_t rva = 0xC847FB0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "FEIMBCJJKDA"; using Fn = Fn_FEIMBCJJKDA; };
    ::System::Void FEIMBCJJKDA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_FEIMBCJJKDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_FEIMBCJJKDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FEIMBCJJKDA(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_JJGBPHDDFNJ = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JJGBPHDDFNJ { static constexpr ::std::uintptr_t rva = 0xC848190u; static constexpr int slot = 53; static constexpr ::std::string_view name = "JJGBPHDDFNJ"; using Fn = Fn_JJGBPHDDFNJ; };
    ::System::Boolean JJGBPHDDFNJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_JJGBPHDDFNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_JJGBPHDDFNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJGBPHDDFNJ(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_PKHKDEDDJPL = ::System::Void (*)(void*, ::GJNFGCKLBKC*, const ::MethodInfo*);
    struct Hook_PKHKDEDDJPL { static constexpr ::std::uintptr_t rva = 0xC848270u; static constexpr int slot = 30; static constexpr ::std::string_view name = "PKHKDEDDJPL"; using Fn = Fn_PKHKDEDDJPL; };
    ::System::Void PKHKDEDDJPL(::GJNFGCKLBKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_PKHKDEDDJPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJNFGCKLBKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_PKHKDEDDJPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKHKDEDDJPL(::GJNFGCKLBKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_MFEJGPGKMKK = ::System::Void (*)(void*, ::GJNFGCKLBKC*, const ::MethodInfo*);
    struct Hook_MFEJGPGKMKK { static constexpr ::std::uintptr_t rva = 0xC8483C0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "MFEJGPGKMKK"; using Fn = Fn_MFEJGPGKMKK; };
    ::System::Void MFEJGPGKMKK(::GJNFGCKLBKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_MFEJGPGKMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJNFGCKLBKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_MFEJGPGKMKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MFEJGPGKMKK(::GJNFGCKLBKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GMFDPJEGDMF = ::HIOEAKHGILF* (*)(void*, ::EMMEADNPNIB, const ::MethodInfo*);
    struct Hook_GMFDPJEGDMF { static constexpr ::std::uintptr_t rva = 0xC848510u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GMFDPJEGDMF"; using Fn = Fn_GMFDPJEGDMF; };
    ::HIOEAKHGILF* GMFDPJEGDMF(::EMMEADNPNIB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_GMFDPJEGDMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::EMMEADNPNIB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_GMFDPJEGDMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_GMFDPJEGDMF(::EMMEADNPNIB a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_AJJAMBCIINO = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_AJJAMBCIINO { static constexpr ::std::uintptr_t rva = 0xC8489D0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "AJJAMBCIINO"; using Fn = Fn_AJJAMBCIINO; };
    ::System::Void AJJAMBCIINO(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_AJJAMBCIINO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_AJJAMBCIINO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJJAMBCIINO(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_JBGAHAKHJMM = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JBGAHAKHJMM { static constexpr ::std::uintptr_t rva = 0xC848AF0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "JBGAHAKHJMM"; using Fn = Fn_JBGAHAKHJMM; };
    ::System::Void JBGAHAKHJMM(::HIOEAKHGILF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_JBGAHAKHJMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_JBGAHAKHJMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JBGAHAKHJMM(::HIOEAKHGILF* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_GJGOJIOENHL = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimPortalTarget*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GJGOJIOENHL { static constexpr ::std::uintptr_t rva = 0xC848E60u; static constexpr int slot = 43; static constexpr ::std::string_view name = "GJGOJIOENHL"; using Fn = Fn_GJGOJIOENHL; };
    ::System::Void GJGOJIOENHL(::RPG::GameCore::FiveDimPortalTarget* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_GJGOJIOENHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimPortalTarget*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_GJGOJIOENHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GJGOJIOENHL(::RPG::GameCore::FiveDimPortalTarget* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2);
    }
    using Fn_BNDAHHFLDLF = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_BNDAHHFLDLF { static constexpr ::std::uintptr_t rva = 0xC843A40u; static constexpr int slot = 44; static constexpr ::std::string_view name = "BNDAHHFLDLF"; using Fn = Fn_BNDAHHFLDLF; };
    ::UnityEngine::Bounds BNDAHHFLDLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_BNDAHHFLDLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_BNDAHHFLDLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_BNDAHHFLDLF() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_GGFLJCIPIFL = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_GGFLJCIPIFL { static constexpr ::std::uintptr_t rva = 0xC8477A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGFLJCIPIFL"; using Fn = Fn_GGFLJCIPIFL; };
    ::System::Boolean GGFLJCIPIFL(::HIOEAKHGILF* a1, ::UnityEngine::Bounds* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_GGFLJCIPIFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_GGFLJCIPIFL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BILCJCDMFEH = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BILCJCDMFEH { static constexpr ::std::uintptr_t rva = 0xC847A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BILCJCDMFEH"; using Fn = Fn_BILCJCDMFEH; };
    ::UnityEngine::Vector3 BILCJCDMFEH(::UnityEngine::Bounds a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_BILCJCDMFEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_BILCJCDMFEH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANFAOIHKHGJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_ANFAOIHKHGJ { static constexpr ::std::uintptr_t rva = 0xC83B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFAOIHKHGJ"; using Fn = Fn_ANFAOIHKHGJ; };
    ::System::Void ANFAOIHKHGJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_ANFAOIHKHGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_ANFAOIHKHGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIPBKANMPNI = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NIPBKANMPNI { static constexpr ::std::uintptr_t rva = 0xC83BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPBKANMPNI"; using Fn = Fn_NIPBKANMPNI; };
    ::System::Void NIPBKANMPNI(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_NIPBKANMPNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_NIPBKANMPNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFFFFKJLPGD = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_AFFFFKJLPGD { static constexpr ::std::uintptr_t rva = 0xC848F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFFFFKJLPGD"; using Fn = Fn_AFFFFKJLPGD; };
    ::System::Void AFFFFKJLPGD(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_AFFFFKJLPGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_AFFFFKJLPGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMANLNLHICC = ::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PMANLNLHICC { static constexpr ::std::uintptr_t rva = 0xC849010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMANLNLHICC"; using Fn = Fn_PMANLNLHICC; };
    ::System::Void PMANLNLHICC(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_PMANLNLHICC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_PMANLNLHICC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGICPILCAKF = ::System::String* (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_BGICPILCAKF { static constexpr ::std::uintptr_t rva = 0xC83C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGICPILCAKF"; using Fn = Fn_BGICPILCAKF; };
    ::System::String* BGICPILCAKF(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_BGICPILCAKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_BGICPILCAKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBAKFJPIOAM = ::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimLevelVariableShort*, const ::MethodInfo*);
    struct Hook_OBAKFJPIOAM { static constexpr ::std::uintptr_t rva = 0xC846E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAKFJPIOAM"; using Fn = Fn_OBAKFJPIOAM; };
    ::System::Boolean OBAKFJPIOAM(::RPG::GameCore::FiveDimLevelVariableShort* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_OBAKFJPIOAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimLevelVariableShort*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_OBAKFJPIOAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKOLBIEMLIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKOLBIEMLIK { static constexpr ::std::uintptr_t rva = 0xC849310u; static constexpr int slot = 47; static constexpr ::std::string_view name = "HKOLBIEMLIK"; using Fn = Fn_HKOLBIEMLIK; };
    ::System::Void HKOLBIEMLIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_HKOLBIEMLIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_HKOLBIEMLIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKOLBIEMLIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_LOFNMBHINNC = ::RPG::GameCore::LittleGameLevelConfig* (*)(void*, ::RPG::GameCore::FiveDimPortalTarget*, const ::MethodInfo*);
    struct Hook_LOFNMBHINNC { static constexpr ::std::uintptr_t rva = 0xC847D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFNMBHINNC"; using Fn = Fn_LOFNMBHINNC; };
    ::RPG::GameCore::LittleGameLevelConfig* LOFNMBHINNC(::RPG::GameCore::FiveDimPortalTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNIPNDEDDL_LOFNMBHINNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameLevelConfig* (*)(void*, ::RPG::GameCore::FiveDimPortalTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNIPNDEDDL_LOFNMBHINNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPNIPNDEDDL) == 0x38, "LPNIPNDEDDL size mismatch");
static_assert(offsetof(LPNIPNDEDDL, MCNHCAPBMDG) == 0x10, "LPNIPNDEDDL.MCNHCAPBMDG offset mismatch");
static_assert(offsetof(LPNIPNDEDDL, FKINCGODJEP) == 0x18, "LPNIPNDEDDL.FKINCGODJEP offset mismatch");
static_assert(offsetof(LPNIPNDEDDL, DAAEFLHHLHD) == 0x20, "LPNIPNDEDDL.DAAEFLHHLHD offset mismatch");
static_assert(offsetof(LPNIPNDEDDL, BOPPBBDNCND) == 0x28, "LPNIPNDEDDL.BOPPBBDNCND offset mismatch");
static_assert(offsetof(LPNIPNDEDDL, PDENFEFCAGN) == 0x30, "LPNIPNDEDDL.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
