#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEPCKFHMMHD.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KHNFFHCLLIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC395640)
#define KHNFFHCLLIF_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xC395330)
#define KHNFFHCLLIF_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xC395340)
#define KHNFFHCLLIF_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xC395350)
#define KHNFFHCLLIF_GET_SKILLTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xC395360)
#define KHNFFHCLLIF_SET_SKILLTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xC395370)
#define KHNFFHCLLIF_GET_LEVELUPLEVELCOND_OFFSET UNITYSDK_OFFSET(0xC395380)
#define KHNFFHCLLIF_SET_LEVELUPLEVELCOND_OFFSET UNITYSDK_OFFSET(0xC395390)
#define KHNFFHCLLIF_GET_LEVELUPRANKCOND_OFFSET UNITYSDK_OFFSET(0xC3953A0)
#define KHNFFHCLLIF_SET_LEVELUPRANKCOND_OFFSET UNITYSDK_OFFSET(0xC3953B0)
#define KHNFFHCLLIF_GET_LEVELUPCOSTLIST_OFFSET UNITYSDK_OFFSET(0xC3953C0)
#define KHNFFHCLLIF_SET_LEVELUPCOSTLIST_OFFSET UNITYSDK_OFFSET(0xC3953D0)
#define KHNFFHCLLIF_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xC3953E0)
#define KHNFFHCLLIF_SET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xC3953F0)
#define KHNFFHCLLIF_GET_SHOWSTANCELIST_OFFSET UNITYSDK_OFFSET(0xC395400)
#define KHNFFHCLLIF_SET_SHOWSTANCELIST_OFFSET UNITYSDK_OFFSET(0xC395410)
#define KHNFFHCLLIF_GET_SHOWDAMAGELIST_OFFSET UNITYSDK_OFFSET(0xC395420)
#define KHNFFHCLLIF_SET_SHOWDAMAGELIST_OFFSET UNITYSDK_OFFSET(0xC395430)
#define KHNFFHCLLIF_GET_SHOWHEALLIST_OFFSET UNITYSDK_OFFSET(0xC395440)
#define KHNFFHCLLIF_SET_SHOWHEALLIST_OFFSET UNITYSDK_OFFSET(0xC395450)
#define KHNFFHCLLIF_GET_INITCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xC395460)
#define KHNFFHCLLIF_SET_INITCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xC395470)
#define KHNFFHCLLIF_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC395480)
#define KHNFFHCLLIF_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC395490)
#define KHNFFHCLLIF_GET_SPADD_OFFSET UNITYSDK_OFFSET(0xC3954A0)
#define KHNFFHCLLIF_SET_SPADD_OFFSET UNITYSDK_OFFSET(0xC3954B0)
#define KHNFFHCLLIF_GET_SPBASE_OFFSET UNITYSDK_OFFSET(0xC3954C0)
#define KHNFFHCLLIF_SET_SPBASE_OFFSET UNITYSDK_OFFSET(0xC3954D0)
#define KHNFFHCLLIF_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xC3954E0)
#define KHNFFHCLLIF_SET_SPNEED_OFFSET UNITYSDK_OFFSET(0xC3954F0)
#define KHNFFHCLLIF_GET_SPMULTIPLERATIO_OFFSET UNITYSDK_OFFSET(0xC395500)
#define KHNFFHCLLIF_SET_SPMULTIPLERATIO_OFFSET UNITYSDK_OFFSET(0xC395510)
#define KHNFFHCLLIF_GET_BPNEED_OFFSET UNITYSDK_OFFSET(0xC395520)
#define KHNFFHCLLIF_SET_BPNEED_OFFSET UNITYSDK_OFFSET(0xC395530)
#define KHNFFHCLLIF_GET_BPADD_OFFSET UNITYSDK_OFFSET(0xC395540)
#define KHNFFHCLLIF_SET_BPADD_OFFSET UNITYSDK_OFFSET(0xC395550)
#define KHNFFHCLLIF_GET_DELAYRATIO_OFFSET UNITYSDK_OFFSET(0xC395560)
#define KHNFFHCLLIF_SET_DELAYRATIO_OFFSET UNITYSDK_OFFSET(0xC395570)
#define KHNFFHCLLIF_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xC395580)
#define KHNFFHCLLIF_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xC395590)
#define KHNFFHCLLIF_GET_SIMPLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xC3955A0)
#define KHNFFHCLLIF_SET_SIMPLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xC3955B0)
#define KHNFFHCLLIF_GET_STANCEDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xC3955C0)
#define KHNFFHCLLIF_SET_STANCEDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xC3955D0)
#define KHNFFHCLLIF_GET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xC3955E0)
#define KHNFFHCLLIF_SET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xC3955F0)
#define KHNFFHCLLIF_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xC395600)
#define KHNFFHCLLIF_SET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xC395610)
#define KHNFFHCLLIF_GET_SKILLCOMBOVALUEDELTA_OFFSET UNITYSDK_OFFSET(0xC395620)
#define KHNFFHCLLIF_SET_SKILLCOMBOVALUEDELTA_OFFSET UNITYSDK_OFFSET(0xC395630)

namespace offsets {
struct KHNFFHCLLIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54151u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExtraEffectIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelUpCostList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SimpleParamList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowDamageList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SkillTriggerKey_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ShowStanceList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShowHealList_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AttackType_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_LevelUpRankCond_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_StanceDamageType_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_LevelUpLevelCond_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_SPBase_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_BPNeed_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_InitCoolDown_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CoolDown_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_SkillEffect_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_SkillComboValueDelta_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_SPNeed_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_SPMultipleRatio_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_SPAdd_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_DelayRatio_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_BPAdd_k_u_BackingField = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC395640u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xC395330u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xC395340u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xC395350u;
    static constexpr ::std::uintptr_t kRva_get_SkillTriggerKey = 0xC395360u;
    static constexpr ::std::uintptr_t kRva_set_SkillTriggerKey = 0xC395370u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpLevelCond = 0xC395380u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpLevelCond = 0xC395390u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpRankCond = 0xC3953A0u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpRankCond = 0xC3953B0u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpCostList = 0xC3953C0u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpCostList = 0xC3953D0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xC3953E0u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectIDList = 0xC3953F0u;
    static constexpr ::std::uintptr_t kRva_get_ShowStanceList = 0xC395400u;
    static constexpr ::std::uintptr_t kRva_set_ShowStanceList = 0xC395410u;
    static constexpr ::std::uintptr_t kRva_get_ShowDamageList = 0xC395420u;
    static constexpr ::std::uintptr_t kRva_set_ShowDamageList = 0xC395430u;
    static constexpr ::std::uintptr_t kRva_get_ShowHealList = 0xC395440u;
    static constexpr ::std::uintptr_t kRva_set_ShowHealList = 0xC395450u;
    static constexpr ::std::uintptr_t kRva_get_InitCoolDown = 0xC395460u;
    static constexpr ::std::uintptr_t kRva_set_InitCoolDown = 0xC395470u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xC395480u;
    static constexpr ::std::uintptr_t kRva_set_CoolDown = 0xC395490u;
    static constexpr ::std::uintptr_t kRva_get_SPAdd = 0xC3954A0u;
    static constexpr ::std::uintptr_t kRva_set_SPAdd = 0xC3954B0u;
    static constexpr ::std::uintptr_t kRva_get_SPBase = 0xC3954C0u;
    static constexpr ::std::uintptr_t kRva_set_SPBase = 0xC3954D0u;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0xC3954E0u;
    static constexpr ::std::uintptr_t kRva_set_SPNeed = 0xC3954F0u;
    static constexpr ::std::uintptr_t kRva_get_SPMultipleRatio = 0xC395500u;
    static constexpr ::std::uintptr_t kRva_set_SPMultipleRatio = 0xC395510u;
    static constexpr ::std::uintptr_t kRva_get_BPNeed = 0xC395520u;
    static constexpr ::std::uintptr_t kRva_set_BPNeed = 0xC395530u;
    static constexpr ::std::uintptr_t kRva_get_BPAdd = 0xC395540u;
    static constexpr ::std::uintptr_t kRva_set_BPAdd = 0xC395550u;
    static constexpr ::std::uintptr_t kRva_get_DelayRatio = 0xC395560u;
    static constexpr ::std::uintptr_t kRva_set_DelayRatio = 0xC395570u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xC395580u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xC395590u;
    static constexpr ::std::uintptr_t kRva_get_SimpleParamList = 0xC3955A0u;
    static constexpr ::std::uintptr_t kRva_set_SimpleParamList = 0xC3955B0u;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageType = 0xC3955C0u;
    static constexpr ::std::uintptr_t kRva_set_StanceDamageType = 0xC3955D0u;
    static constexpr ::std::uintptr_t kRva_get_AttackType = 0xC3955E0u;
    static constexpr ::std::uintptr_t kRva_set_AttackType = 0xC3955F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillEffect = 0xC395600u;
    static constexpr ::std::uintptr_t kRva_set_SkillEffect = 0xC395610u;
    static constexpr ::std::uintptr_t kRva_get_SkillComboValueDelta = 0xC395620u;
    static constexpr ::std::uintptr_t kRva_set_SkillComboValueDelta = 0xC395630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHNFFHCLLIF_TypeDefinitionIndex = 54151u;
#pragma pack(push, 1)
class KHNFFHCLLIF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_ExtraEffectIDList_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::String*>* m_LevelUpCostList_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_SimpleParamList_k_u_BackingField; // 0x20
    ::Il2CppArray<::PMOFCNKNJCA*>* m_ShowDamageList_k_u_BackingField; // 0x28
    ::System::String* m_SkillTriggerKey_k_u_BackingField; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ShowStanceList_k_u_BackingField; // 0x38
    ::Il2CppArray<::GHPFNOBNMAJ*>* m_ShowHealList_k_u_BackingField; // 0x40
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ParamList_k_u_BackingField; // 0x48
    ::RPG::GameCore::AttackType m_AttackType_k_u_BackingField; // 0x50
    ::System::UInt32 m_LevelUpRankCond_k_u_BackingField; // 0x54
    ::RPG::GameCore::AttackDamageType m_StanceDamageType_k_u_BackingField; // 0x58
    ::System::UInt32 m_LevelUpLevelCond_k_u_BackingField; // 0x5C
    ::RPG::GameCore::FixPoint m_SPBase_k_u_BackingField; // 0x60
    ::RPG::GameCore::FixPoint m_BPNeed_k_u_BackingField; // 0x68
    ::DEPCKFHMMHD m_Identifier_k_u_BackingField; // 0x70
    ::System::Int32 m_InitCoolDown_k_u_BackingField; // 0x78
    ::System::Int32 m_CoolDown_k_u_BackingField; // 0x7C
    ::RPG::GameCore::SkillEffect m_SkillEffect_k_u_BackingField; // 0x80
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x84
    ::RPG::GameCore::FixPoint m_SkillComboValueDelta_k_u_BackingField; // 0x88
    ::RPG::GameCore::FixPoint m_SPNeed_k_u_BackingField; // 0x90
    ::RPG::GameCore::FixPoint m_SPMultipleRatio_k_u_BackingField; // 0x98
    ::RPG::GameCore::FixPoint m_SPAdd_k_u_BackingField; // 0xA0
    ::RPG::GameCore::FixPoint m_DelayRatio_k_u_BackingField; // 0xA8
    ::RPG::GameCore::FixPoint m_BPAdd_k_u_BackingField; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DEPCKFHMMHD, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC395640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DEPCKFHMMHD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEPCKFHMMHD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::DEPCKFHMMHD (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xC395330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::DEPCKFHMMHD get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DEPCKFHMMHD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xC395340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xC395350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTriggerKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTriggerKey { static constexpr ::std::uintptr_t rva = 0xC395360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTriggerKey"; using Fn = Fn_get_SkillTriggerKey; };
    ::System::String* get_SkillTriggerKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SKILLTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SKILLTRIGGERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTriggerKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillTriggerKey { static constexpr ::std::uintptr_t rva = 0xC395370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTriggerKey"; using Fn = Fn_set_SkillTriggerKey; };
    ::System::Void set_SkillTriggerKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SKILLTRIGGERKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SKILLTRIGGERKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUpLevelCond = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpLevelCond { static constexpr ::std::uintptr_t rva = 0xC395380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpLevelCond"; using Fn = Fn_get_LevelUpLevelCond; };
    ::System::UInt32 get_LevelUpLevelCond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_LEVELUPLEVELCOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_LEVELUPLEVELCOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpLevelCond = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelUpLevelCond { static constexpr ::std::uintptr_t rva = 0xC395390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpLevelCond"; using Fn = Fn_set_LevelUpLevelCond; };
    ::System::Void set_LevelUpLevelCond(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_LEVELUPLEVELCOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_LEVELUPLEVELCOND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUpRankCond = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpRankCond { static constexpr ::std::uintptr_t rva = 0xC3953A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpRankCond"; using Fn = Fn_get_LevelUpRankCond; };
    ::System::UInt32 get_LevelUpRankCond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_LEVELUPRANKCOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_LEVELUPRANKCOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpRankCond = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelUpRankCond { static constexpr ::std::uintptr_t rva = 0xC3953B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpRankCond"; using Fn = Fn_set_LevelUpRankCond; };
    ::System::Void set_LevelUpRankCond(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_LEVELUPRANKCOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_LEVELUPRANKCOND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUpCostList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpCostList { static constexpr ::std::uintptr_t rva = 0xC3953C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpCostList"; using Fn = Fn_get_LevelUpCostList; };
    ::Il2CppArray<::System::String*>* get_LevelUpCostList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_LEVELUPCOSTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_LEVELUPCOSTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpCostList = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_LevelUpCostList { static constexpr ::std::uintptr_t rva = 0xC3953D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpCostList"; using Fn = Fn_set_LevelUpCostList; };
    ::System::Void set_LevelUpCostList(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_LEVELUPCOSTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_LEVELUPCOSTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xC3953E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xC3953F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectIDList"; using Fn = Fn_set_ExtraEffectIDList; };
    ::System::Void set_ExtraEffectIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_EXTRAEFFECTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowStanceList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowStanceList { static constexpr ::std::uintptr_t rva = 0xC395400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowStanceList"; using Fn = Fn_get_ShowStanceList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ShowStanceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SHOWSTANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SHOWSTANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowStanceList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_ShowStanceList { static constexpr ::std::uintptr_t rva = 0xC395410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowStanceList"; using Fn = Fn_set_ShowStanceList; };
    ::System::Void set_ShowStanceList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SHOWSTANCELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SHOWSTANCELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowDamageList = ::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDamageList { static constexpr ::std::uintptr_t rva = 0xC395420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowDamageList"; using Fn = Fn_get_ShowDamageList; };
    ::Il2CppArray<::PMOFCNKNJCA*>* get_ShowDamageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SHOWDAMAGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SHOWDAMAGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowDamageList = ::System::Void (*)(void*, ::Il2CppArray<::PMOFCNKNJCA*>*, const ::MethodInfo*);
    struct Hook_set_ShowDamageList { static constexpr ::std::uintptr_t rva = 0xC395430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowDamageList"; using Fn = Fn_set_ShowDamageList; };
    ::System::Void set_ShowDamageList(::Il2CppArray<::PMOFCNKNJCA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SHOWDAMAGELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::PMOFCNKNJCA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SHOWDAMAGELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowHealList = ::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowHealList { static constexpr ::std::uintptr_t rva = 0xC395440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowHealList"; using Fn = Fn_get_ShowHealList; };
    ::Il2CppArray<::GHPFNOBNMAJ*>* get_ShowHealList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SHOWHEALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SHOWHEALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowHealList = ::System::Void (*)(void*, ::Il2CppArray<::GHPFNOBNMAJ*>*, const ::MethodInfo*);
    struct Hook_set_ShowHealList { static constexpr ::std::uintptr_t rva = 0xC395450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowHealList"; using Fn = Fn_set_ShowHealList; };
    ::System::Void set_ShowHealList(::Il2CppArray<::GHPFNOBNMAJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SHOWHEALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::GHPFNOBNMAJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SHOWHEALLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitCoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitCoolDown { static constexpr ::std::uintptr_t rva = 0xC395460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitCoolDown"; using Fn = Fn_get_InitCoolDown; };
    ::System::Int32 get_InitCoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_INITCOOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_INITCOOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitCoolDown = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_InitCoolDown { static constexpr ::std::uintptr_t rva = 0xC395470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitCoolDown"; using Fn = Fn_set_InitCoolDown; };
    ::System::Void set_InitCoolDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_INITCOOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_INITCOOLDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xC395480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Int32 get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoolDown = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CoolDown { static constexpr ::std::uintptr_t rva = 0xC395490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoolDown"; using Fn = Fn_set_CoolDown; };
    ::System::Void set_CoolDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_COOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_COOLDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPAdd { static constexpr ::std::uintptr_t rva = 0xC3954A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPAdd"; using Fn = Fn_get_SPAdd; };
    ::RPG::GameCore::FixPoint get_SPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SPAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SPAdd { static constexpr ::std::uintptr_t rva = 0xC3954B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SPAdd"; using Fn = Fn_set_SPAdd; };
    ::System::Void set_SPAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SPADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SPADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SPBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPBase { static constexpr ::std::uintptr_t rva = 0xC3954C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPBase"; using Fn = Fn_get_SPBase; };
    ::RPG::GameCore::FixPoint get_SPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SPBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SPBase { static constexpr ::std::uintptr_t rva = 0xC3954D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SPBase"; using Fn = Fn_set_SPBase; };
    ::System::Void set_SPBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SPBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SPBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0xC3954E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SPNeed = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SPNeed { static constexpr ::std::uintptr_t rva = 0xC3954F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SPNeed"; using Fn = Fn_set_SPNeed; };
    ::System::Void set_SPNeed(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SPNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SPNEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SPMultipleRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPMultipleRatio { static constexpr ::std::uintptr_t rva = 0xC395500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPMultipleRatio"; using Fn = Fn_get_SPMultipleRatio; };
    ::RPG::GameCore::FixPoint get_SPMultipleRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SPMULTIPLERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SPMULTIPLERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SPMultipleRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SPMultipleRatio { static constexpr ::std::uintptr_t rva = 0xC395510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SPMultipleRatio"; using Fn = Fn_set_SPMultipleRatio; };
    ::System::Void set_SPMultipleRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SPMULTIPLERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SPMULTIPLERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPNeed { static constexpr ::std::uintptr_t rva = 0xC395520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BPNeed"; using Fn = Fn_get_BPNeed; };
    ::RPG::GameCore::FixPoint get_BPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_BPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_BPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BPNeed = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BPNeed { static constexpr ::std::uintptr_t rva = 0xC395530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BPNeed"; using Fn = Fn_set_BPNeed; };
    ::System::Void set_BPNeed(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_BPNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_BPNEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPAdd { static constexpr ::std::uintptr_t rva = 0xC395540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BPAdd"; using Fn = Fn_get_BPAdd; };
    ::RPG::GameCore::FixPoint get_BPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_BPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_BPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BPAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BPAdd { static constexpr ::std::uintptr_t rva = 0xC395550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BPAdd"; using Fn = Fn_set_BPAdd; };
    ::System::Void set_BPAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_BPADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_BPADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DelayRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRatio { static constexpr ::std::uintptr_t rva = 0xC395560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DelayRatio"; using Fn = Fn_get_DelayRatio; };
    ::RPG::GameCore::FixPoint get_DelayRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_DELAYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_DELAYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DelayRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DelayRatio { static constexpr ::std::uintptr_t rva = 0xC395570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DelayRatio"; using Fn = Fn_set_DelayRatio; };
    ::System::Void set_DelayRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_DELAYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_DELAYRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xC395580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xC395590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleParamList { static constexpr ::std::uintptr_t rva = 0xC3955A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleParamList"; using Fn = Fn_get_SimpleParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SimpleParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SIMPLEPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SIMPLEPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_SimpleParamList { static constexpr ::std::uintptr_t rva = 0xC3955B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleParamList"; using Fn = Fn_set_SimpleParamList; };
    ::System::Void set_SimpleParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SIMPLEPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SIMPLEPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StanceDamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageType { static constexpr ::std::uintptr_t rva = 0xC3955C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StanceDamageType"; using Fn = Fn_get_StanceDamageType; };
    ::RPG::GameCore::AttackDamageType get_StanceDamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_STANCEDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_STANCEDAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StanceDamageType = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_set_StanceDamageType { static constexpr ::std::uintptr_t rva = 0xC3955D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StanceDamageType"; using Fn = Fn_set_StanceDamageType; };
    ::System::Void set_StanceDamageType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_STANCEDAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_STANCEDAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackType = ::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackType { static constexpr ::std::uintptr_t rva = 0xC3955E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackType"; using Fn = Fn_get_AttackType; };
    ::RPG::GameCore::AttackType get_AttackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_ATTACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_ATTACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackType = ::System::Void (*)(void*, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_set_AttackType { static constexpr ::std::uintptr_t rva = 0xC3955F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackType"; using Fn = Fn_set_AttackType; };
    ::System::Void set_AttackType(::RPG::GameCore::AttackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_ATTACKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_ATTACKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillEffect = ::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffect { static constexpr ::std::uintptr_t rva = 0xC395600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEffect"; using Fn = Fn_get_SkillEffect; };
    ::RPG::GameCore::SkillEffect get_SkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SKILLEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillEffect = ::System::Void (*)(void*, ::RPG::GameCore::SkillEffect, const ::MethodInfo*);
    struct Hook_set_SkillEffect { static constexpr ::std::uintptr_t rva = 0xC395610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillEffect"; using Fn = Fn_set_SkillEffect; };
    ::System::Void set_SkillEffect(::RPG::GameCore::SkillEffect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SKILLEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillEffect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SKILLEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillComboValueDelta = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillComboValueDelta { static constexpr ::std::uintptr_t rva = 0xC395620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillComboValueDelta"; using Fn = Fn_get_SkillComboValueDelta; };
    ::RPG::GameCore::FixPoint get_SkillComboValueDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_GET_SKILLCOMBOVALUEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_GET_SKILLCOMBOVALUEDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillComboValueDelta = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SkillComboValueDelta { static constexpr ::std::uintptr_t rva = 0xC395630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillComboValueDelta"; using Fn = Fn_set_SkillComboValueDelta; };
    ::System::Void set_SkillComboValueDelta(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNFFHCLLIF_SET_SKILLCOMBOVALUEDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNFFHCLLIF_SET_SKILLCOMBOVALUEDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHNFFHCLLIF) == 0xB8, "KHNFFHCLLIF size mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_ExtraEffectIDList_k_u_BackingField) == 0x10, "KHNFFHCLLIF.m_ExtraEffectIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_LevelUpCostList_k_u_BackingField) == 0x18, "KHNFFHCLLIF.m_LevelUpCostList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_SimpleParamList_k_u_BackingField) == 0x20, "KHNFFHCLLIF.m_SimpleParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_ShowDamageList_k_u_BackingField) == 0x28, "KHNFFHCLLIF.m_ShowDamageList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_SkillTriggerKey_k_u_BackingField) == 0x30, "KHNFFHCLLIF.m_SkillTriggerKey_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_ShowStanceList_k_u_BackingField) == 0x38, "KHNFFHCLLIF.m_ShowStanceList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_ShowHealList_k_u_BackingField) == 0x40, "KHNFFHCLLIF.m_ShowHealList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_ParamList_k_u_BackingField) == 0x48, "KHNFFHCLLIF.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_AttackType_k_u_BackingField) == 0x50, "KHNFFHCLLIF.m_AttackType_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_LevelUpRankCond_k_u_BackingField) == 0x54, "KHNFFHCLLIF.m_LevelUpRankCond_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_StanceDamageType_k_u_BackingField) == 0x58, "KHNFFHCLLIF.m_StanceDamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_LevelUpLevelCond_k_u_BackingField) == 0x5C, "KHNFFHCLLIF.m_LevelUpLevelCond_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_SPBase_k_u_BackingField) == 0x60, "KHNFFHCLLIF.m_SPBase_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_BPNeed_k_u_BackingField) == 0x68, "KHNFFHCLLIF.m_BPNeed_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_Identifier_k_u_BackingField) == 0x70, "KHNFFHCLLIF.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_InitCoolDown_k_u_BackingField) == 0x78, "KHNFFHCLLIF.m_InitCoolDown_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_CoolDown_k_u_BackingField) == 0x7C, "KHNFFHCLLIF.m_CoolDown_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_SkillEffect_k_u_BackingField) == 0x80, "KHNFFHCLLIF.m_SkillEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_MaxLevel_k_u_BackingField) == 0x84, "KHNFFHCLLIF.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_SkillComboValueDelta_k_u_BackingField) == 0x88, "KHNFFHCLLIF.m_SkillComboValueDelta_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_SPNeed_k_u_BackingField) == 0x90, "KHNFFHCLLIF.m_SPNeed_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_SPMultipleRatio_k_u_BackingField) == 0x98, "KHNFFHCLLIF.m_SPMultipleRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_SPAdd_k_u_BackingField) == 0xA0, "KHNFFHCLLIF.m_SPAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_DelayRatio_k_u_BackingField) == 0xA8, "KHNFFHCLLIF.m_DelayRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNFFHCLLIF, m_BPAdd_k_u_BackingField) == 0xB0, "KHNFFHCLLIF.m_BPAdd_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
