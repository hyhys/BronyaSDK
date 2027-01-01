#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEKDEPEBHNC__GetSkillByTagType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InsertActionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DEKDEPEBHNC_CTOR_OFFSET UNITYSDK_OFFSET(0xFE00F00)
#define DEKDEPEBHNC_KNGJFHKOLEO_OFFSET UNITYSDK_OFFSET(0xFDFEDF0)
#define DEKDEPEBHNC_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xFDFF090)
#define DEKDEPEBHNC_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xFDFF0A0)
#define DEKDEPEBHNC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFDFF0B0)
#define DEKDEPEBHNC_CPOAGNMIBCJ_OFFSET UNITYSDK_OFFSET(0xFDFF380)
#define DEKDEPEBHNC_HECCKKKHKBN_OFFSET UNITYSDK_OFFSET(0xFDFF440)
#define DEKDEPEBHNC_CHBKJHEJOBE_OFFSET UNITYSDK_OFFSET(0xFDFF5E0)
#define DEKDEPEBHNC_HAGEGFMLMGE_OFFSET UNITYSDK_OFFSET(0xFDFF540)
#define DEKDEPEBHNC_FJAAHPLDOJB_OFFSET UNITYSDK_OFFSET(0xFDFEE50)
#define DEKDEPEBHNC_GET_DYNAMICVALUES_OFFSET UNITYSDK_OFFSET(0xFDFF740)
#define DEKDEPEBHNC_SET_DYNAMICVALUES_OFFSET UNITYSDK_OFFSET(0xFDFF750)
#define DEKDEPEBHNC_GET_DYNAMICSTRINGS_OFFSET UNITYSDK_OFFSET(0xFDFF760)
#define DEKDEPEBHNC_SET_DYNAMICSTRINGS_OFFSET UNITYSDK_OFFSET(0xFDFF770)
#define DEKDEPEBHNC_PNLDEHPAIOO_OFFSET UNITYSDK_OFFSET(0xFDFF780)
#define DEKDEPEBHNC_LPMCMFFDLGH_OFFSET UNITYSDK_OFFSET(0xFDFF7F0)
#define DEKDEPEBHNC_OFOCDJDLKJP_OFFSET UNITYSDK_OFFSET(0xFDFF890)
#define DEKDEPEBHNC_NLLPCNJJCDE_OFFSET UNITYSDK_OFFSET(0xFDFF8A0)
#define DEKDEPEBHNC_GMJHFIMKMKE_OFFSET UNITYSDK_OFFSET(0xFDFF8F0)
#define DEKDEPEBHNC_DEDCJHBBADG_OFFSET UNITYSDK_OFFSET(0xFDFF980)
#define DEKDEPEBHNC_LPBEKGCLDFC_OFFSET UNITYSDK_OFFSET(0xFDFF9E0)
#define DEKDEPEBHNC_AOFOFOMIMOB_OFFSET UNITYSDK_OFFSET(0xFDFFB10)
#define DEKDEPEBHNC_PPDODBOEEOM_OFFSET UNITYSDK_OFFSET(0xFDFFBB0)
#define DEKDEPEBHNC_ABNMGDONIPG_OFFSET UNITYSDK_OFFSET(0xFDFFEA0)
#define DEKDEPEBHNC_JKLJGIHIKOL_OFFSET UNITYSDK_OFFSET(0xFE00190)
#define DEKDEPEBHNC_KJBLMNEEOCJ_OFFSET UNITYSDK_OFFSET(0xFE00200)
#define DEKDEPEBHNC_DPHBBMGAJOK_OFFSET UNITYSDK_OFFSET(0xFE004B0)
#define DEKDEPEBHNC_NEMAHOCMMGA_OFFSET UNITYSDK_OFFSET(0xFE006B0)
#define DEKDEPEBHNC_JDAPABABBKN_OFFSET UNITYSDK_OFFSET(0xFE00750)
#define DEKDEPEBHNC_GET_ISSILENCE_OFFSET UNITYSDK_OFFSET(0xFE00990)
#define DEKDEPEBHNC_SET_ISSILENCE_OFFSET UNITYSDK_OFFSET(0xFE009A0)
#define DEKDEPEBHNC_GET_UICONFIG_OFFSET UNITYSDK_OFFSET(0xFE009B0)
#define DEKDEPEBHNC_SET_UICONFIG_OFFSET UNITYSDK_OFFSET(0xFE009C0)
#define DEKDEPEBHNC_MDDJIHFBBLK_OFFSET UNITYSDK_OFFSET(0xFE009D0)
#define DEKDEPEBHNC_COILJENEMEK_OFFSET UNITYSDK_OFFSET(0xFE00A40)
#define DEKDEPEBHNC_KNJKGFLMEDI_OFFSET UNITYSDK_OFFSET(0xFE00AA0)
#define DEKDEPEBHNC_GET_ISASSISTSKILL_OFFSET UNITYSDK_OFFSET(0xFE00B60)
#define DEKDEPEBHNC_SET_ISASSISTSKILL_OFFSET UNITYSDK_OFFSET(0xFE00B70)
#define DEKDEPEBHNC_GET_IGNOREASSISTENERGYCOST_OFFSET UNITYSDK_OFFSET(0xFE00B80)
#define DEKDEPEBHNC_SET_IGNOREASSISTENERGYCOST_OFFSET UNITYSDK_OFFSET(0xFE00B90)
#define DEKDEPEBHNC_GET_OVERRIDEELATIONPOINT_OFFSET UNITYSDK_OFFSET(0xFE00BA0)
#define DEKDEPEBHNC_SET_OVERRIDEELATIONPOINT_OFFSET UNITYSDK_OFFSET(0xFE00BB0)
#define DEKDEPEBHNC_BOCJGGDLBON_OFFSET UNITYSDK_OFFSET(0xFE00BC0)
#define DEKDEPEBHNC_BKHMGKEKDKE_OFFSET UNITYSDK_OFFSET(0xFE00C60)
#define DEKDEPEBHNC_GFCOIAHCBCP_OFFSET UNITYSDK_OFFSET(0xFE00D20)
#define DEKDEPEBHNC_JBMGABJHHDJ_OFFSET UNITYSDK_OFFSET(0xFE00DC0)
#define DEKDEPEBHNC_KGAFHLGGNHJ_OFFSET UNITYSDK_OFFSET(0xFE01030)
#define DEKDEPEBHNC_AKLOPAAILPM_OFFSET UNITYSDK_OFFSET(0xFE01150)
#define DEKDEPEBHNC_LKMNFMEEFEJ_OFFSET UNITYSDK_OFFSET(0xFE01240)

namespace offsets {
struct DEKDEPEBHNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58573u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOAMLPELAOA = 0x10u;
    static constexpr ::std::size_t kField_COBOHFLFEMI = 0x18u;
    static constexpr ::std::size_t kField_BEEAIJDOAAA = 0x20u;
    static constexpr ::std::size_t kField_PJGLPMGOLPK = 0x28u;
    static constexpr ::std::size_t kField_BCKBHPNAMKJ = 0x30u;
    static constexpr ::std::size_t kField_GDCCJFKJGPD = 0x38u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x40u;
    static constexpr ::std::size_t kField_m_DynamicStrings_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_HACPIPNNFGJ = 0x50u;
    static constexpr ::std::size_t kField_m_UIConfig_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_DynamicValues_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_CKKCCHDAKFC = 0x68u;
    static constexpr ::std::size_t kField_OBFDONOPIEE = 0x70u;
    static constexpr ::std::size_t kField_LCIJHGBJDGK = 0x78u;
    static constexpr ::std::size_t kField_JNIIOPDOJLG = 0x80u;
    static constexpr ::std::size_t kField_IEFGDJBODAH = 0x88u;
    static constexpr ::std::size_t kField_IGMHDHIKJIP = 0x89u;
    static constexpr ::std::size_t kField_BAPOPGAEDCO = 0x8Au;
    static constexpr ::std::size_t kField_EOFPHIPDLHB = 0x8Cu;
    static constexpr ::std::size_t kField_EHLFPNOBDHO = 0x90u;
    static constexpr ::std::size_t kField_OOODLFAEFDI = 0x94u;
    static constexpr ::std::size_t kField_m_IsSilence_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_KHADFIMEIHC = 0x99u;
    static constexpr ::std::size_t kField_m_IsAssistSkill_k_u_BackingField = 0x9Au;
    static constexpr ::std::size_t kField_JNGGFOGHJLG = 0x9Bu;
    static constexpr ::std::size_t kField_CBGBCMLJDEM = 0x9Cu;
    static constexpr ::std::size_t kField_BJNADCAFFKC = 0xA0u;
    static constexpr ::std::size_t kField_JDJOOOOANKL = 0xA1u;
    static constexpr ::std::size_t kField_OJOMABNPKJC = 0xA2u;
    static constexpr ::std::size_t kField_PCDINPEGBIL = 0xA3u;
    static constexpr ::std::size_t kField_ODPKFPOJEEL = 0xA4u;
    static constexpr ::std::size_t kField_GBFHFCCAAJB = 0xA8u;
    static constexpr ::std::size_t kField_IKDHBIGOPCJ = 0xACu;
    static constexpr ::std::size_t kField_m_IsDisposed_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_OPKADIKKNMC = 0xB1u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0xB4u;
    static constexpr ::std::size_t kField_ADGJOMOGKJI = 0xB8u;
    static constexpr ::std::size_t kField_KANPLAPEDHM = 0xB9u;
    static constexpr ::std::size_t kField_JEKMHGMNELB = 0xBAu;
    static constexpr ::std::size_t kField_CNBELANOFKP = 0xBBu;
    static constexpr ::std::size_t kField_m_OverrideElationPoint_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_JHLGIHOECLB = 0xC8u;
    static constexpr ::std::size_t kField_m_IgnoreAssistEnergyCost_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_HALEDPBPGBK = 0xCDu;
    static constexpr ::std::size_t kField_IFAHIIPOEMM = 0xCEu;
    static constexpr ::std::size_t kField_LGKDFBLIOBP = 0xCFu;
    static constexpr ::std::size_t kField_KBKCFAJKBBA = 0xD0u;
    static constexpr ::std::size_t kField_AGDHGODFHAN = 0xD4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE00F00u;
    static constexpr ::std::uintptr_t kRva_KNGJFHKOLEO = 0xFDFEDF0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0xFDFF090u;
    static constexpr ::std::uintptr_t kRva_set_IsDisposed = 0xFDFF0A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFDFF0B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CPOAGNMIBCJ = 0xFDFF380u;
    static constexpr ::std::uintptr_t kRva_HECCKKKHKBN = 0xFDFF440u;
    static constexpr ::std::uintptr_t kRva_CHBKJHEJOBE = 0xFDFF5E0u;
    static constexpr ::std::uintptr_t kRva_HAGEGFMLMGE = 0xFDFF540u;
    static constexpr ::std::uintptr_t kRva_FJAAHPLDOJB = 0xFDFEE50u;
    static constexpr ::std::uintptr_t kRva_get_DynamicValues = 0xFDFF740u;
    static constexpr ::std::uintptr_t kRva_set_DynamicValues = 0xFDFF750u;
    static constexpr ::std::uintptr_t kRva_get_DynamicStrings = 0xFDFF760u;
    static constexpr ::std::uintptr_t kRva_set_DynamicStrings = 0xFDFF770u;
    static constexpr ::std::uintptr_t kRva_PNLDEHPAIOO = 0xFDFF780u;
    static constexpr ::std::uintptr_t kRva_LPMCMFFDLGH = 0xFDFF7F0u;
    static constexpr ::std::uintptr_t kRva_OFOCDJDLKJP = 0xFDFF890u;
    static constexpr ::std::uintptr_t kRva_NLLPCNJJCDE = 0xFDFF8A0u;
    static constexpr ::std::uintptr_t kRva_GMJHFIMKMKE = 0xFDFF8F0u;
    static constexpr ::std::uintptr_t kRva_DEDCJHBBADG = 0xFDFF980u;
    static constexpr ::std::uintptr_t kRva_LPBEKGCLDFC = 0xFDFF9E0u;
    static constexpr ::std::uintptr_t kRva_AOFOFOMIMOB = 0xFDFFB10u;
    static constexpr ::std::uintptr_t kRva_PPDODBOEEOM = 0xFDFFBB0u;
    static constexpr ::std::uintptr_t kRva_ABNMGDONIPG = 0xFDFFEA0u;
    static constexpr ::std::uintptr_t kRva_JKLJGIHIKOL = 0xFE00190u;
    static constexpr ::std::uintptr_t kRva_KJBLMNEEOCJ = 0xFE00200u;
    static constexpr ::std::uintptr_t kRva_DPHBBMGAJOK = 0xFE004B0u;
    static constexpr ::std::uintptr_t kRva_NEMAHOCMMGA = 0xFE006B0u;
    static constexpr ::std::uintptr_t kRva_JDAPABABBKN = 0xFE00750u;
    static constexpr ::std::uintptr_t kRva_get_IsSilence = 0xFE00990u;
    static constexpr ::std::uintptr_t kRva_set_IsSilence = 0xFE009A0u;
    static constexpr ::std::uintptr_t kRva_get_UIConfig = 0xFE009B0u;
    static constexpr ::std::uintptr_t kRva_set_UIConfig = 0xFE009C0u;
    static constexpr ::std::uintptr_t kRva_MDDJIHFBBLK = 0xFE009D0u;
    static constexpr ::std::uintptr_t kRva_COILJENEMEK = 0xFE00A40u;
    static constexpr ::std::uintptr_t kRva_KNJKGFLMEDI = 0xFE00AA0u;
    static constexpr ::std::uintptr_t kRva_get_IsAssistSkill = 0xFE00B60u;
    static constexpr ::std::uintptr_t kRva_set_IsAssistSkill = 0xFE00B70u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreAssistEnergyCost = 0xFE00B80u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreAssistEnergyCost = 0xFE00B90u;
    static constexpr ::std::uintptr_t kRva_get_OverrideElationPoint = 0xFE00BA0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideElationPoint = 0xFE00BB0u;
    static constexpr ::std::uintptr_t kRva_BOCJGGDLBON = 0xFE00BC0u;
    static constexpr ::std::uintptr_t kRva_BKHMGKEKDKE = 0xFE00C60u;
    static constexpr ::std::uintptr_t kRva_GFCOIAHCBCP = 0xFE00D20u;
    static constexpr ::std::uintptr_t kRva_JBMGABJHHDJ = 0xFE00DC0u;
    static constexpr ::std::uintptr_t kRva_KGAFHLGGNHJ = 0xFE01030u;
    static constexpr ::std::uintptr_t kRva_AKLOPAAILPM = 0xFE01150u;
    static constexpr ::std::uintptr_t kRva_LKMNFMEEFEJ = 0xFE01240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEKDEPEBHNC_TypeDefinitionIndex = 58573u;
#pragma pack(push, 1)
class DEKDEPEBHNC : public ::Il2CppObject {
public:
    using GetSkillByTagType = ::DEKDEPEBHNC__GetSkillByTagType;
    ::RPG::GameCore::JsonEnum* IOAMLPELAOA; // 0x10
    ::RPG::GameCore::GameEntity* COBOHFLFEMI; // 0x18
    ::KFELGAIGHAP* BEEAIJDOAAA; // 0x20
    ::Il2CppArray<::System::String*>* PJGLPMGOLPK; // 0x28
    ::System::String* BCKBHPNAMKJ; // 0x30
    ::RPG::GameCore::GameEntity* GDCCJFKJGPD; // 0x38
    ::RPG::GameCore::GameEntity* MIAJNJNECOG; // 0x40
    ::Il2CppObject* m_DynamicStrings_k_u_BackingField; // 0x48
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* HACPIPNNFGJ; // 0x50
    ::RPG::GameCore::TurnInsertActionUIConfig* m_UIConfig_k_u_BackingField; // 0x58
    ::Il2CppObject* m_DynamicValues_k_u_BackingField; // 0x60
    ::RPG::GameCore::GameEntity* CKKCCHDAKFC; // 0x68
    ::GELIALJDFBL* OBFDONOPIEE; // 0x70
    ::System::String* LCIJHGBJDGK; // 0x78
    ::RPG::GameCore::SkillData* JNIIOPDOJLG; // 0x80
    ::System::Boolean IEFGDJBODAH; // 0x88
    ::System::Boolean IGMHDHIKJIP; // 0x89
    ::System::Boolean BAPOPGAEDCO; // 0x8A
    ::std::uint8_t _pad_0x8B[0x1];
    ::RPG::GameCore::InsertActionType EOFPHIPDLHB; // 0x8C
    ::RPG::GameCore::TurnState EHLFPNOBDHO; // 0x90
    ::System::Int32 OOODLFAEFDI; // 0x94
    ::System::Boolean m_IsSilence_k_u_BackingField; // 0x98
    ::System::Boolean KHADFIMEIHC; // 0x99
    ::System::Boolean m_IsAssistSkill_k_u_BackingField; // 0x9A
    ::System::Boolean JNGGFOGHJLG; // 0x9B
    ::RPG::GameCore::BoolEx CBGBCMLJDEM; // 0x9C
    ::System::Boolean BJNADCAFFKC; // 0xA0
    ::System::Boolean JDJOOOOANKL; // 0xA1
    ::System::Boolean OJOMABNPKJC; // 0xA2
    ::System::Boolean PCDINPEGBIL; // 0xA3
    ::RPG::GameCore::ControlSkillType ODPKFPOJEEL; // 0xA4
    ::System::Int32 GBFHFCCAAJB; // 0xA8
    ::System::Int32 IKDHBIGOPCJ; // 0xAC
    ::System::Boolean m_IsDisposed_k_u_BackingField; // 0xB0
    ::System::Boolean OPKADIKKNMC; // 0xB1
    ::std::uint8_t _pad_0xB2[0x2];
    ::System::Int32 NALMBOOCCIN; // 0xB4
    ::System::Boolean ADGJOMOGKJI; // 0xB8
    ::System::Boolean KANPLAPEDHM; // 0xB9
    ::System::Boolean JEKMHGMNELB; // 0xBA
    ::System::Boolean CNBELANOFKP; // 0xBB
    ::std::uint8_t _pad_0xBC[0x4];
    ::RPG::GameCore::FixPoint m_OverrideElationPoint_k_u_BackingField; // 0xC0
    ::DEKDEPEBHNC__GetSkillByTagType JHLGIHOECLB; // 0xC8
    ::System::Boolean m_IgnoreAssistEnergyCost_k_u_BackingField; // 0xCC
    ::System::Boolean HALEDPBPGBK; // 0xCD
    ::System::Boolean IFAHIIPOEMM; // 0xCE
    ::System::Boolean LGKDFBLIOBP; // 0xCF
    ::RPG::GameCore::ControlSkillType KBKCFAJKBBA; // 0xD0
    ::System::Int32 AGDHGODFHAN; // 0xD4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::InsertActionType, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ControlSkillType, ::System::Int32, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE00F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::InsertActionType a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::ControlSkillType a3, ::System::Int32 a4, ::System::String* a5, ::System::Int32 a6, ::System::Boolean a7, ::RPG::GameCore::GameEntity* a8, ::System::Boolean a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::InsertActionType, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ControlSkillType, ::System::Int32, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_KNGJFHKOLEO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KNGJFHKOLEO { static constexpr ::std::uintptr_t rva = 0xFDFEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNGJFHKOLEO"; using Fn = Fn_KNGJFHKOLEO; };
    ::System::Int32 KNGJFHKOLEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_KNGJFHKOLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_KNGJFHKOLEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0xFDFF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisposed { static constexpr ::std::uintptr_t rva = 0xFDFF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisposed"; using Fn = Fn_set_IsDisposed; };
    ::System::Void set_IsDisposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_SET_ISDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_SET_ISDISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFDFF0B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CPOAGNMIBCJ = ::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_CPOAGNMIBCJ { static constexpr ::std::uintptr_t rva = 0xFDFF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOAGNMIBCJ"; using Fn = Fn_CPOAGNMIBCJ; };
    ::RPG::GameCore::ControlSkillType CPOAGNMIBCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_CPOAGNMIBCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_CPOAGNMIBCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HECCKKKHKBN = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_HECCKKKHKBN { static constexpr ::std::uintptr_t rva = 0xFDFF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECCKKKHKBN"; using Fn = Fn_HECCKKKHKBN; };
    ::RPG::GameCore::SkillData* HECCKKKHKBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_HECCKKKHKBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_HECCKKKHKBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHBKJHEJOBE = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_CHBKJHEJOBE { static constexpr ::std::uintptr_t rva = 0xFDFF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBKJHEJOBE"; using Fn = Fn_CHBKJHEJOBE; };
    ::RPG::GameCore::SkillData* CHBKJHEJOBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_CHBKJHEJOBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_CHBKJHEJOBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAGEGFMLMGE = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_HAGEGFMLMGE { static constexpr ::std::uintptr_t rva = 0xFDFF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAGEGFMLMGE"; using Fn = Fn_HAGEGFMLMGE; };
    ::RPG::GameCore::SkillData* HAGEGFMLMGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_HAGEGFMLMGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_HAGEGFMLMGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJAAHPLDOJB = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_FJAAHPLDOJB { static constexpr ::std::uintptr_t rva = 0xFDFEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJAAHPLDOJB"; using Fn = Fn_FJAAHPLDOJB; };
    ::RPG::GameCore::SkillData* FJAAHPLDOJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_FJAAHPLDOJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_FJAAHPLDOJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DynamicValues = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicValues { static constexpr ::std::uintptr_t rva = 0xFDFF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DynamicValues"; using Fn = Fn_get_DynamicValues; };
    ::Il2CppObject* get_DynamicValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GET_DYNAMICVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GET_DYNAMICVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DynamicValues = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DynamicValues { static constexpr ::std::uintptr_t rva = 0xFDFF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DynamicValues"; using Fn = Fn_set_DynamicValues; };
    ::System::Void set_DynamicValues(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_SET_DYNAMICVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_SET_DYNAMICVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DynamicStrings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicStrings { static constexpr ::std::uintptr_t rva = 0xFDFF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DynamicStrings"; using Fn = Fn_get_DynamicStrings; };
    ::Il2CppObject* get_DynamicStrings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GET_DYNAMICSTRINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GET_DYNAMICSTRINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DynamicStrings = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DynamicStrings { static constexpr ::std::uintptr_t rva = 0xFDFF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DynamicStrings"; using Fn = Fn_set_DynamicStrings; };
    ::System::Void set_DynamicStrings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_SET_DYNAMICSTRINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_SET_DYNAMICSTRINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNLDEHPAIOO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNLDEHPAIOO { static constexpr ::std::uintptr_t rva = 0xFDFF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLDEHPAIOO"; using Fn = Fn_PNLDEHPAIOO; };
    ::System::Boolean PNLDEHPAIOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_PNLDEHPAIOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_PNLDEHPAIOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPMCMFFDLGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LPMCMFFDLGH { static constexpr ::std::uintptr_t rva = 0xFDFF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPMCMFFDLGH"; using Fn = Fn_LPMCMFFDLGH; };
    ::System::Boolean LPMCMFFDLGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_LPMCMFFDLGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_LPMCMFFDLGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFOCDJDLKJP = ::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_OFOCDJDLKJP { static constexpr ::std::uintptr_t rva = 0xFDFF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFOCDJDLKJP"; using Fn = Fn_OFOCDJDLKJP; };
    ::RPG::GameCore::ControlSkillType OFOCDJDLKJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_OFOCDJDLKJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_OFOCDJDLKJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLLPCNJJCDE = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_NLLPCNJJCDE { static constexpr ::std::uintptr_t rva = 0xFDFF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLLPCNJJCDE"; using Fn = Fn_NLLPCNJJCDE; };
    ::System::Void NLLPCNJJCDE(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_NLLPCNJJCDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_NLLPCNJJCDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMJHFIMKMKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GMJHFIMKMKE { static constexpr ::std::uintptr_t rva = 0xFDFF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMJHFIMKMKE"; using Fn = Fn_GMJHFIMKMKE; };
    ::System::Boolean GMJHFIMKMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GMJHFIMKMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GMJHFIMKMKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEDCJHBBADG = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_DEDCJHBBADG { static constexpr ::std::uintptr_t rva = 0xFDFF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEDCJHBBADG"; using Fn = Fn_DEDCJHBBADG; };
    ::System::Void DEDCJHBBADG(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_DEDCJHBBADG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_DEDCJHBBADG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPBEKGCLDFC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LPBEKGCLDFC { static constexpr ::std::uintptr_t rva = 0xFDFF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBEKGCLDFC"; using Fn = Fn_LPBEKGCLDFC; };
    ::System::Void LPBEKGCLDFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_LPBEKGCLDFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_LPBEKGCLDFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOFOFOMIMOB = ::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, ::DEKDEPEBHNC__GetSkillByTagType, const ::MethodInfo*);
    struct Hook_AOFOFOMIMOB { static constexpr ::std::uintptr_t rva = 0xFDFFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFOFOMIMOB"; using Fn = Fn_AOFOFOMIMOB; };
    ::System::Void AOFOFOMIMOB(::RPG::GameCore::JsonEnum* a1, ::DEKDEPEBHNC__GetSkillByTagType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_AOFOFOMIMOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, ::DEKDEPEBHNC__GetSkillByTagType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_AOFOFOMIMOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPDODBOEEOM = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_PPDODBOEEOM { static constexpr ::std::uintptr_t rva = 0xFDFFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDODBOEEOM"; using Fn = Fn_PPDODBOEEOM; };
    ::System::Void PPDODBOEEOM(::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_PPDODBOEEOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_PPDODBOEEOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABNMGDONIPG = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_ABNMGDONIPG { static constexpr ::std::uintptr_t rva = 0xFDFFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNMGDONIPG"; using Fn = Fn_ABNMGDONIPG; };
    ::System::Void ABNMGDONIPG(::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_ABNMGDONIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_ABNMGDONIPG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKLJGIHIKOL = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_JKLJGIHIKOL { static constexpr ::std::uintptr_t rva = 0xFE00190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLJGIHIKOL"; using Fn = Fn_JKLJGIHIKOL; };
    ::System::Void JKLJGIHIKOL(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_JKLJGIHIKOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_JKLJGIHIKOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJBLMNEEOCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJBLMNEEOCJ { static constexpr ::std::uintptr_t rva = 0xFE00200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJBLMNEEOCJ"; using Fn = Fn_KJBLMNEEOCJ; };
    ::System::Void KJBLMNEEOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_KJBLMNEEOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_KJBLMNEEOCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPHBBMGAJOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPHBBMGAJOK { static constexpr ::std::uintptr_t rva = 0xFE004B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHBBMGAJOK"; using Fn = Fn_DPHBBMGAJOK; };
    ::System::Void DPHBBMGAJOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_DPHBBMGAJOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_DPHBBMGAJOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEMAHOCMMGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEMAHOCMMGA { static constexpr ::std::uintptr_t rva = 0xFE006B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMAHOCMMGA"; using Fn = Fn_NEMAHOCMMGA; };
    ::System::Void NEMAHOCMMGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_NEMAHOCMMGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_NEMAHOCMMGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAPABABBKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDAPABABBKN { static constexpr ::std::uintptr_t rva = 0xFE00750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPABABBKN"; using Fn = Fn_JDAPABABBKN; };
    ::System::Boolean JDAPABABBKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_JDAPABABBKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_JDAPABABBKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSilence = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSilence { static constexpr ::std::uintptr_t rva = 0xFE00990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSilence"; using Fn = Fn_get_IsSilence; };
    ::System::Boolean get_IsSilence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GET_ISSILENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GET_ISSILENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSilence = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSilence { static constexpr ::std::uintptr_t rva = 0xFE009A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSilence"; using Fn = Fn_set_IsSilence; };
    ::System::Void set_IsSilence(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_SET_ISSILENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_SET_ISSILENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIConfig = ::RPG::GameCore::TurnInsertActionUIConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIConfig { static constexpr ::std::uintptr_t rva = 0xFE009B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIConfig"; using Fn = Fn_get_UIConfig; };
    ::RPG::GameCore::TurnInsertActionUIConfig* get_UIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GET_UICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnInsertActionUIConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GET_UICONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIConfig = ::System::Void (*)(void*, ::RPG::GameCore::TurnInsertActionUIConfig*, const ::MethodInfo*);
    struct Hook_set_UIConfig { static constexpr ::std::uintptr_t rva = 0xFE009C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIConfig"; using Fn = Fn_set_UIConfig; };
    ::System::Void set_UIConfig(::RPG::GameCore::TurnInsertActionUIConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_SET_UICONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnInsertActionUIConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_SET_UICONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDDJIHFBBLK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MDDJIHFBBLK { static constexpr ::std::uintptr_t rva = 0xFE009D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDJIHFBBLK"; using Fn = Fn_MDDJIHFBBLK; };
    ::System::Boolean MDDJIHFBBLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_MDDJIHFBBLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_MDDJIHFBBLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COILJENEMEK = ::RPG::GameCore::ActionBarUIConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_COILJENEMEK { static constexpr ::std::uintptr_t rva = 0xFE00A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COILJENEMEK"; using Fn = Fn_COILJENEMEK; };
    ::RPG::GameCore::ActionBarUIConfig* COILJENEMEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_COILJENEMEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActionBarUIConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_COILJENEMEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNJKGFLMEDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNJKGFLMEDI { static constexpr ::std::uintptr_t rva = 0xFE00AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJKGFLMEDI"; using Fn = Fn_KNJKGFLMEDI; };
    ::System::Boolean KNJKGFLMEDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_KNJKGFLMEDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_KNJKGFLMEDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAssistSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAssistSkill { static constexpr ::std::uintptr_t rva = 0xFE00B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAssistSkill"; using Fn = Fn_get_IsAssistSkill; };
    ::System::Boolean get_IsAssistSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GET_ISASSISTSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GET_ISASSISTSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAssistSkill = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAssistSkill { static constexpr ::std::uintptr_t rva = 0xFE00B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAssistSkill"; using Fn = Fn_set_IsAssistSkill; };
    ::System::Void set_IsAssistSkill(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_SET_ISASSISTSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_SET_ISASSISTSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IgnoreAssistEnergyCost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreAssistEnergyCost { static constexpr ::std::uintptr_t rva = 0xFE00B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreAssistEnergyCost"; using Fn = Fn_get_IgnoreAssistEnergyCost; };
    ::System::Boolean get_IgnoreAssistEnergyCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GET_IGNOREASSISTENERGYCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GET_IGNOREASSISTENERGYCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IgnoreAssistEnergyCost = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreAssistEnergyCost { static constexpr ::std::uintptr_t rva = 0xFE00B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreAssistEnergyCost"; using Fn = Fn_set_IgnoreAssistEnergyCost; };
    ::System::Void set_IgnoreAssistEnergyCost(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_SET_IGNOREASSISTENERGYCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_SET_IGNOREASSISTENERGYCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideElationPoint = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideElationPoint { static constexpr ::std::uintptr_t rva = 0xFE00BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideElationPoint"; using Fn = Fn_get_OverrideElationPoint; };
    ::RPG::GameCore::FixPoint get_OverrideElationPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GET_OVERRIDEELATIONPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GET_OVERRIDEELATIONPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideElationPoint = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_OverrideElationPoint { static constexpr ::std::uintptr_t rva = 0xFE00BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideElationPoint"; using Fn = Fn_set_OverrideElationPoint; };
    ::System::Void set_OverrideElationPoint(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_SET_OVERRIDEELATIONPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_SET_OVERRIDEELATIONPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOCJGGDLBON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BOCJGGDLBON { static constexpr ::std::uintptr_t rva = 0xFE00BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOCJGGDLBON"; using Fn = Fn_BOCJGGDLBON; };
    ::System::Boolean BOCJGGDLBON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_BOCJGGDLBON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_BOCJGGDLBON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKHMGKEKDKE = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BKHMGKEKDKE { static constexpr ::std::uintptr_t rva = 0xFE00C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKHMGKEKDKE"; using Fn = Fn_BKHMGKEKDKE; };
    ::System::Boolean BKHMGKEKDKE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_BKHMGKEKDKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_BKHMGKEKDKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFCOIAHCBCP = ::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GFCOIAHCBCP { static constexpr ::std::uintptr_t rva = 0xFE00D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCOIAHCBCP"; using Fn = Fn_GFCOIAHCBCP; };
    ::System::Boolean GFCOIAHCBCP(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_GFCOIAHCBCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_GFCOIAHCBCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBMGABJHHDJ = ::System::Boolean (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook_JBMGABJHHDJ { static constexpr ::std::uintptr_t rva = 0xFE00DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMGABJHHDJ"; using Fn = Fn_JBMGABJHHDJ; };
    ::System::Boolean JBMGABJHHDJ(::DEKDEPEBHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_JBMGABJHHDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_JBMGABJHHDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGAFHLGGNHJ = ::System::Int32 (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook_KGAFHLGGNHJ { static constexpr ::std::uintptr_t rva = 0xFE01030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAFHLGGNHJ"; using Fn = Fn_KGAFHLGGNHJ; };
    ::System::Int32 KGAFHLGGNHJ(::DEKDEPEBHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_KGAFHLGGNHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_KGAFHLGGNHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKLOPAAILPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKLOPAAILPM { static constexpr ::std::uintptr_t rva = 0xFE01150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKLOPAAILPM"; using Fn = Fn_AKLOPAAILPM; };
    ::System::Void AKLOPAAILPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_AKLOPAAILPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_AKLOPAAILPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKMNFMEEFEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKMNFMEEFEJ { static constexpr ::std::uintptr_t rva = 0xFE01240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKMNFMEEFEJ"; using Fn = Fn_LKMNFMEEFEJ; };
    ::System::Void LKMNFMEEFEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKDEPEBHNC_LKMNFMEEFEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKDEPEBHNC_LKMNFMEEFEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEKDEPEBHNC) == 0xD8, "DEKDEPEBHNC size mismatch");
static_assert(offsetof(DEKDEPEBHNC, IOAMLPELAOA) == 0x10, "DEKDEPEBHNC.IOAMLPELAOA offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, COBOHFLFEMI) == 0x18, "DEKDEPEBHNC.COBOHFLFEMI offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, BEEAIJDOAAA) == 0x20, "DEKDEPEBHNC.BEEAIJDOAAA offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, PJGLPMGOLPK) == 0x28, "DEKDEPEBHNC.PJGLPMGOLPK offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, BCKBHPNAMKJ) == 0x30, "DEKDEPEBHNC.BCKBHPNAMKJ offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, GDCCJFKJGPD) == 0x38, "DEKDEPEBHNC.GDCCJFKJGPD offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, MIAJNJNECOG) == 0x40, "DEKDEPEBHNC.MIAJNJNECOG offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, m_DynamicStrings_k_u_BackingField) == 0x48, "DEKDEPEBHNC.m_DynamicStrings_k_u_BackingField offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, HACPIPNNFGJ) == 0x50, "DEKDEPEBHNC.HACPIPNNFGJ offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, m_UIConfig_k_u_BackingField) == 0x58, "DEKDEPEBHNC.m_UIConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, m_DynamicValues_k_u_BackingField) == 0x60, "DEKDEPEBHNC.m_DynamicValues_k_u_BackingField offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, CKKCCHDAKFC) == 0x68, "DEKDEPEBHNC.CKKCCHDAKFC offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, OBFDONOPIEE) == 0x70, "DEKDEPEBHNC.OBFDONOPIEE offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, LCIJHGBJDGK) == 0x78, "DEKDEPEBHNC.LCIJHGBJDGK offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, JNIIOPDOJLG) == 0x80, "DEKDEPEBHNC.JNIIOPDOJLG offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, IEFGDJBODAH) == 0x88, "DEKDEPEBHNC.IEFGDJBODAH offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, IGMHDHIKJIP) == 0x89, "DEKDEPEBHNC.IGMHDHIKJIP offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, BAPOPGAEDCO) == 0x8A, "DEKDEPEBHNC.BAPOPGAEDCO offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, EOFPHIPDLHB) == 0x8C, "DEKDEPEBHNC.EOFPHIPDLHB offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, EHLFPNOBDHO) == 0x90, "DEKDEPEBHNC.EHLFPNOBDHO offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, OOODLFAEFDI) == 0x94, "DEKDEPEBHNC.OOODLFAEFDI offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, m_IsSilence_k_u_BackingField) == 0x98, "DEKDEPEBHNC.m_IsSilence_k_u_BackingField offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, KHADFIMEIHC) == 0x99, "DEKDEPEBHNC.KHADFIMEIHC offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, m_IsAssistSkill_k_u_BackingField) == 0x9A, "DEKDEPEBHNC.m_IsAssistSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, JNGGFOGHJLG) == 0x9B, "DEKDEPEBHNC.JNGGFOGHJLG offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, CBGBCMLJDEM) == 0x9C, "DEKDEPEBHNC.CBGBCMLJDEM offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, BJNADCAFFKC) == 0xA0, "DEKDEPEBHNC.BJNADCAFFKC offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, JDJOOOOANKL) == 0xA1, "DEKDEPEBHNC.JDJOOOOANKL offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, OJOMABNPKJC) == 0xA2, "DEKDEPEBHNC.OJOMABNPKJC offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, PCDINPEGBIL) == 0xA3, "DEKDEPEBHNC.PCDINPEGBIL offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, ODPKFPOJEEL) == 0xA4, "DEKDEPEBHNC.ODPKFPOJEEL offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, GBFHFCCAAJB) == 0xA8, "DEKDEPEBHNC.GBFHFCCAAJB offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, IKDHBIGOPCJ) == 0xAC, "DEKDEPEBHNC.IKDHBIGOPCJ offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, m_IsDisposed_k_u_BackingField) == 0xB0, "DEKDEPEBHNC.m_IsDisposed_k_u_BackingField offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, OPKADIKKNMC) == 0xB1, "DEKDEPEBHNC.OPKADIKKNMC offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, NALMBOOCCIN) == 0xB4, "DEKDEPEBHNC.NALMBOOCCIN offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, ADGJOMOGKJI) == 0xB8, "DEKDEPEBHNC.ADGJOMOGKJI offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, KANPLAPEDHM) == 0xB9, "DEKDEPEBHNC.KANPLAPEDHM offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, JEKMHGMNELB) == 0xBA, "DEKDEPEBHNC.JEKMHGMNELB offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, CNBELANOFKP) == 0xBB, "DEKDEPEBHNC.CNBELANOFKP offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, m_OverrideElationPoint_k_u_BackingField) == 0xC0, "DEKDEPEBHNC.m_OverrideElationPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, JHLGIHOECLB) == 0xC8, "DEKDEPEBHNC.JHLGIHOECLB offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, m_IgnoreAssistEnergyCost_k_u_BackingField) == 0xCC, "DEKDEPEBHNC.m_IgnoreAssistEnergyCost_k_u_BackingField offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, HALEDPBPGBK) == 0xCD, "DEKDEPEBHNC.HALEDPBPGBK offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, IFAHIIPOEMM) == 0xCE, "DEKDEPEBHNC.IFAHIIPOEMM offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, LGKDFBLIOBP) == 0xCF, "DEKDEPEBHNC.LGKDFBLIOBP offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, KBKCFAJKBBA) == 0xD0, "DEKDEPEBHNC.KBKCFAJKBBA offset mismatch");
static_assert(offsetof(DEKDEPEBHNC, AGDHGODFHAN) == 0xD4, "DEKDEPEBHNC.AGDHGODFHAN offset mismatch");
UNITYSDK_DIAG_POP
