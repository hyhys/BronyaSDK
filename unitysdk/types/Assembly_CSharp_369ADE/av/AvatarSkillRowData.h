#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHGMEDDCHLH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mp/MPHOONLPCGA.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARSKILLROWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA2A0F0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA312D0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xFA2D0C0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xFA2D140)
#define RPG_GAMECORE_AVATARSKILLROWDATA_ADDPARAMMODIFY_OFFSET UNITYSDK_OFFSET(0xFA2AEA0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_APPLYPARAMMODIFY_OFFSET UNITYSDK_OFFSET(0xFA2D180)
#define RPG_GAMECORE_AVATARSKILLROWDATA_SETSHOWEXRANKTAG_OFFSET UNITYSDK_OFFSET(0xFA2B010)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFA2D280)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xFA2D290)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFA2D3C0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWSTANCELIST_OFFSET UNITYSDK_OFFSET(0xFA2D610)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWDAMAGELIST_OFFSET UNITYSDK_OFFSET(0xFA2D740)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWHEALLIST_OFFSET UNITYSDK_OFFSET(0xFA2D870)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_INITCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xFA2D9A0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xFA2DBE0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPADD_OFFSET UNITYSDK_OFFSET(0xFA2DE20)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPBASE_OFFSET UNITYSDK_OFFSET(0xFA2E0F0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xFA2E230)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPMULTIPLERATIO_OFFSET UNITYSDK_OFFSET(0xFA2E500)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_BPNEED_OFFSET UNITYSDK_OFFSET(0xFA2E640)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_BPADD_OFFSET UNITYSDK_OFFSET(0xFA2E910)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_DELAYRATIO_OFFSET UNITYSDK_OFFSET(0xFA2EBE0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xFA2EEC0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SIMPLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xFA2F000)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_STANCEDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xFA2F140)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_ATTACKDAMAGETYPEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xFA2F280)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xFA2F2D0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xFA2F400)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET UNITYSDK_OFFSET(0xFA2F530)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_PRECALEQUALSPLITTARGET_OFFSET UNITYSDK_OFFSET(0xFA2F660)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xFA2F6C0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xFA2F860)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLTYPEDESC_OFFSET UNITYSDK_OFFSET(0xFA2FA00)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0xFA2FBA0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLICON_OFFSET UNITYSDK_OFFSET(0xFA2FCD0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_ULTRASKILLICON_OFFSET UNITYSDK_OFFSET(0xFA2FE10)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xFA2FF50)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SIMPLESKILLDESC_OFFSET UNITYSDK_OFFSET(0xFA300F0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_HIDEINUI_OFFSET UNITYSDK_OFFSET(0xFA30290)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLNEED_OFFSET UNITYSDK_OFFSET(0xFA303E0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xFA30530)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xFA30660)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_STANCEDAMAGEDISPLAY_OFFSET UNITYSDK_OFFSET(0xFA30790)
#define RPG_GAMECORE_AVATARSKILLROWDATA_OVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0xFA308C0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xFA30A30)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xFA30B60)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVELUPLEVELCOND_OFFSET UNITYSDK_OFFSET(0xFA30C90)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVELUPRANKCOND_OFFSET UNITYSDK_OFFSET(0xFA30DC0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVELUPCOSTLIST_OFFSET UNITYSDK_OFFSET(0xFA30EF0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_PREADDMODIFIERLIST_OFFSET UNITYSDK_OFFSET(0xFA31020)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_RATEDSKILLTREEID_OFFSET UNITYSDK_OFFSET(0xFA31030)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_RATEDRANKID_OFFSET UNITYSDK_OFFSET(0xFA31160)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_RATEDEXRANKIDS_OFFSET UNITYSDK_OFFSET(0xFA2B060)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWEXRANKTAG_OFFSET UNITYSDK_OFFSET(0xFA31290)
#define RPG_GAMECORE_AVATARSKILLROWDATA_SET_SHOWEXRANKTAG_OFFSET UNITYSDK_OFFSET(0xFA312A0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xFA312B0)
#define RPG_GAMECORE_AVATARSKILLROWDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xFA312C0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarSkillRowData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60038u;
    static constexpr ::std::size_t kSize = 0x220u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamModifyList = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultOverrideData = 0x20u;
    static constexpr ::std::size_t kField_m_Config = 0x118u;
    static constexpr ::std::size_t kField_m_OverrideData = 0x120u;
    static constexpr ::std::size_t kField_m_ShowExRankTag_k_u_BackingField = 0x218u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x219u;
    static constexpr ::std::uint32_t kStatic_m_EmptyConfig = 0x5EBC0u;
    static constexpr ::std::uint32_t kStatic_m_EmptyRow = 0x5EBC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA2A0F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA312D0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xFA2D0C0u;
    static constexpr int kSlot_get_Row = 4;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xFA2D140u;
    static constexpr int kSlot_set_Row = 5;
    static constexpr ::std::uintptr_t kRva_AddParamModify = 0xFA2AEA0u;
    static constexpr int kSlot_AddParamModify = 49;
    static constexpr ::std::uintptr_t kRva_ApplyParamModify = 0xFA2D180u;
    static constexpr int kSlot_ApplyParamModify = 50;
    static constexpr ::std::uintptr_t kRva_SetShowExRankTag = 0xFA2B010u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFA2D280u;
    static constexpr int kSlot_get_Config = 6;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xFA2D290u;
    static constexpr int kSlot_get_SkillID = 7;
    static constexpr ::std::uintptr_t kRva_get_SkillTriggerKey = 0xFA2D3C0u;
    static constexpr int kSlot_get_SkillTriggerKey = 8;
    static constexpr ::std::uintptr_t kRva_get_ShowStanceList = 0xFA2D610u;
    static constexpr int kSlot_get_ShowStanceList = 45;
    static constexpr ::std::uintptr_t kRva_get_ShowDamageList = 0xFA2D740u;
    static constexpr int kSlot_get_ShowDamageList = 46;
    static constexpr ::std::uintptr_t kRva_get_ShowHealList = 0xFA2D870u;
    static constexpr int kSlot_get_ShowHealList = 47;
    static constexpr ::std::uintptr_t kRva_get_InitCoolDown = 0xFA2D9A0u;
    static constexpr int kSlot_get_InitCoolDown = 9;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xFA2DBE0u;
    static constexpr int kSlot_get_CoolDown = 10;
    static constexpr ::std::uintptr_t kRva_get_SPAdd = 0xFA2DE20u;
    static constexpr int kSlot_get_SPAdd = 11;
    static constexpr ::std::uintptr_t kRva_get_SPBase = 0xFA2E0F0u;
    static constexpr int kSlot_get_SPBase = 12;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0xFA2E230u;
    static constexpr int kSlot_get_SPNeed = 13;
    static constexpr ::std::uintptr_t kRva_get_SPMultipleRatio = 0xFA2E500u;
    static constexpr int kSlot_get_SPMultipleRatio = 14;
    static constexpr ::std::uintptr_t kRva_get_BPNeed = 0xFA2E640u;
    static constexpr int kSlot_get_BPNeed = 15;
    static constexpr ::std::uintptr_t kRva_get_BPAdd = 0xFA2E910u;
    static constexpr int kSlot_get_BPAdd = 16;
    static constexpr ::std::uintptr_t kRva_get_DelayRatio = 0xFA2EBE0u;
    static constexpr int kSlot_get_DelayRatio = 17;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xFA2EEC0u;
    static constexpr int kSlot_get_ParamList = 18;
    static constexpr ::std::uintptr_t kRva_get_SimpleParamList = 0xFA2F000u;
    static constexpr int kSlot_get_SimpleParamList = 19;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageType = 0xFA2F140u;
    static constexpr int kSlot_get_StanceDamageType = 20;
    static constexpr ::std::uintptr_t kRva_get_AttackDamageTypeOverride = 0xFA2F280u;
    static constexpr int kSlot_get_AttackDamageTypeOverride = 21;
    static constexpr ::std::uintptr_t kRva_get_AttackType = 0xFA2F2D0u;
    static constexpr int kSlot_get_AttackType = 22;
    static constexpr ::std::uintptr_t kRva_get_SkillEffect = 0xFA2F400u;
    static constexpr int kSlot_get_SkillEffect = 23;
    static constexpr ::std::uintptr_t kRva_get_SkillComboValueDelta = 0xFA2F530u;
    static constexpr int kSlot_get_SkillComboValueDelta = 24;
    static constexpr ::std::uintptr_t kRva_get_PreCalEqualSplitTarget = 0xFA2F660u;
    static constexpr int kSlot_get_PreCalEqualSplitTarget = 48;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xFA2F6C0u;
    static constexpr int kSlot_get_SkillName = 27;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0xFA2F860u;
    static constexpr int kSlot_get_SkillTag = 28;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeDesc = 0xFA2FA00u;
    static constexpr int kSlot_get_SkillTypeDesc = 29;
    static constexpr ::std::uintptr_t kRva_get_SkillCategory = 0xFA2FBA0u;
    static constexpr ::std::uintptr_t kRva_get_SkillIcon = 0xFA2FCD0u;
    static constexpr int kSlot_get_SkillIcon = 30;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillIcon = 0xFA2FE10u;
    static constexpr int kSlot_get_UltraSkillIcon = 31;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xFA2FF50u;
    static constexpr int kSlot_get_SkillDesc = 32;
    static constexpr ::std::uintptr_t kRva_get_SimpleSkillDesc = 0xFA300F0u;
    static constexpr int kSlot_get_SimpleSkillDesc = 33;
    static constexpr ::std::uintptr_t kRva_get_HideInUI = 0xFA30290u;
    static constexpr ::std::uintptr_t kRva_get_SkillNeed = 0xFA303E0u;
    static constexpr int kSlot_get_SkillNeed = 34;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xFA30530u;
    static constexpr int kSlot_get_ExtraEffectIDList = 36;
    static constexpr ::std::uintptr_t kRva_get_SimpleExtraEffectIDList = 0xFA30660u;
    static constexpr int kSlot_get_SimpleExtraEffectIDList = 37;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageDisplay = 0xFA30790u;
    static constexpr int kSlot_get_StanceDamageDisplay = 35;
    static constexpr ::std::uintptr_t kRva_OverrideData = 0xFA308C0u;
    static constexpr int kSlot_OverrideData = 38;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xFA30A30u;
    static constexpr int kSlot_get_Level = 25;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xFA30B60u;
    static constexpr int kSlot_get_MaxLevel = 39;
    static constexpr ::std::uintptr_t kRva_get_LevelUpLevelCond = 0xFA30C90u;
    static constexpr int kSlot_get_LevelUpLevelCond = 40;
    static constexpr ::std::uintptr_t kRva_get_LevelUpRankCond = 0xFA30DC0u;
    static constexpr int kSlot_get_LevelUpRankCond = 41;
    static constexpr ::std::uintptr_t kRva_get_LevelUpCostList = 0xFA30EF0u;
    static constexpr int kSlot_get_LevelUpCostList = 42;
    static constexpr ::std::uintptr_t kRva_get_PreAddModifierList = 0xFA31020u;
    static constexpr int kSlot_get_PreAddModifierList = 26;
    static constexpr ::std::uintptr_t kRva_get_RatedSkillTreeID = 0xFA31030u;
    static constexpr int kSlot_get_RatedSkillTreeID = 43;
    static constexpr ::std::uintptr_t kRva_get_RatedRankID = 0xFA31160u;
    static constexpr int kSlot_get_RatedRankID = 44;
    static constexpr ::std::uintptr_t kRva_get_RatedExRankIDs = 0xFA2B060u;
    static constexpr ::std::uintptr_t kRva_get_ShowExRankTag = 0xFA31290u;
    static constexpr ::std::uintptr_t kRva_set_ShowExRankTag = 0xFA312A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xFA312B0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xFA312C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkillRowData_TypeDefinitionIndex = 60038u;
#pragma pack(push, 1)
class AvatarSkillRowData : public ::Il2CppObject {
public:
    ::Il2CppList<::MPHOONLPCGA>* m_ParamModifyList; // 0x10
    ::RPG::GameCore::IAvatarSkillCommonRowWrap* m_Row; // 0x18
    ::std::uint8_t m_DefaultOverrideData[0xF8]; // 0x20 (opaque: EHGMEDDCHLH)
    ::RPG::GameCore::SkillConfig* m_Config; // 0x118
    ::std::uint8_t m_OverrideData[0xF8]; // 0x120 (opaque: EHGMEDDCHLH)
    ::System::Boolean m_ShowExRankTag_k_u_BackingField; // 0x218
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x219
    ::std::uint8_t _tail_pad_0x21A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::SkillConfig** StaticGet_m_EmptyConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::SkillConfig**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarSkillRowData_TypeDefinitionIndex, 0x5EBC0u));
    }
    [[nodiscard]] static ::RPG::GameCore::IAvatarSkillCommonRowWrap** StaticGet_m_EmptyRow() noexcept {
        return reinterpret_cast<::RPG::GameCore::IAvatarSkillCommonRowWrap**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarSkillRowData_TypeDefinitionIndex, 0x5EBC8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IAvatarSkillCommonRowWrap*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA2A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IAvatarSkillCommonRowWrap* a1, ::RPG::GameCore::SkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IAvatarSkillCommonRowWrap*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA312D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Row = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xFA2D0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::Il2CppObject* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Row() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xFA2D140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Row(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AddParamModify = ::System::Void (*)(void*, ::MPHOONLPCGA, const ::MethodInfo*);
    struct Hook_AddParamModify { static constexpr ::std::uintptr_t rva = 0xFA2AEA0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "AddParamModify"; using Fn = Fn_AddParamModify; };
    ::System::Void AddParamModify(::MPHOONLPCGA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_ADDPARAMMODIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPHOONLPCGA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_ADDPARAMMODIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddParamModify(::MPHOONLPCGA a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_ApplyParamModify = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_ApplyParamModify { static constexpr ::std::uintptr_t rva = 0xFA2D180u; static constexpr int slot = 50; static constexpr ::std::string_view name = "ApplyParamModify"; using Fn = Fn_ApplyParamModify; };
    ::System::Void ApplyParamModify(::System::Int32 a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_APPLYPARAMMODIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_APPLYPARAMMODIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyParamModify(::System::Int32 a1, ::RPG::GameCore::FixPoint* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1, a2);
    }
    using Fn_SetShowExRankTag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowExRankTag { static constexpr ::std::uintptr_t rva = 0xFA2B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowExRankTag"; using Fn = Fn_SetShowExRankTag; };
    ::System::Void SetShowExRankTag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_SETSHOWEXRANKTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_SETSHOWEXRANKTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFA2D280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::SkillConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SkillConfig* CallVirtual_get_Config() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SkillConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xFA2D290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SkillID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SkillTriggerKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTriggerKey { static constexpr ::std::uintptr_t rva = 0xFA2D3C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillTriggerKey"; using Fn = Fn_get_SkillTriggerKey; };
    ::System::String* get_SkillTriggerKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLTRIGGERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillTriggerKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ShowStanceList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowStanceList { static constexpr ::std::uintptr_t rva = 0xFA2D610u; static constexpr int slot = 45; static constexpr ::std::string_view name = "get_ShowStanceList"; using Fn = Fn_get_ShowStanceList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ShowStanceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWSTANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWSTANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_ShowStanceList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_get_ShowDamageList = ::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDamageList { static constexpr ::std::uintptr_t rva = 0xFA2D740u; static constexpr int slot = 46; static constexpr ::std::string_view name = "get_ShowDamageList"; using Fn = Fn_get_ShowDamageList; };
    ::Il2CppArray<::PMOFCNKNJCA*>* get_ShowDamageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWDAMAGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWDAMAGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::PMOFCNKNJCA*>* CallVirtual_get_ShowDamageList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::PMOFCNKNJCA*>*>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_get_ShowHealList = ::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowHealList { static constexpr ::std::uintptr_t rva = 0xFA2D870u; static constexpr int slot = 47; static constexpr ::std::string_view name = "get_ShowHealList"; using Fn = Fn_get_ShowHealList; };
    ::Il2CppArray<::GHPFNOBNMAJ*>* get_ShowHealList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWHEALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWHEALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::GHPFNOBNMAJ*>* CallVirtual_get_ShowHealList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::GHPFNOBNMAJ*>*>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_get_InitCoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitCoolDown { static constexpr ::std::uintptr_t rva = 0xFA2D9A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InitCoolDown"; using Fn = Fn_get_InitCoolDown; };
    ::System::Int32 get_InitCoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_INITCOOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_INITCOOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_InitCoolDown() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xFA2DBE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Int32 get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CoolDown() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_SPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPAdd { static constexpr ::std::uintptr_t rva = 0xFA2DE20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SPAdd"; using Fn = Fn_get_SPAdd; };
    ::RPG::GameCore::FixPoint get_SPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPAdd() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_SPBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPBase { static constexpr ::std::uintptr_t rva = 0xFA2E0F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SPBase"; using Fn = Fn_get_SPBase; };
    ::RPG::GameCore::FixPoint get_SPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPBase() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0xFA2E230u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_SPMultipleRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPMultipleRatio { static constexpr ::std::uintptr_t rva = 0xFA2E500u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_SPMultipleRatio"; using Fn = Fn_get_SPMultipleRatio; };
    ::RPG::GameCore::FixPoint get_SPMultipleRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPMULTIPLERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SPMULTIPLERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPMultipleRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_BPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPNeed { static constexpr ::std::uintptr_t rva = 0xFA2E640u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_BPNeed"; using Fn = Fn_get_BPNeed; };
    ::RPG::GameCore::FixPoint get_BPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_BPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_BPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_BPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPAdd { static constexpr ::std::uintptr_t rva = 0xFA2E910u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_BPAdd"; using Fn = Fn_get_BPAdd; };
    ::RPG::GameCore::FixPoint get_BPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_BPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_BPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BPAdd() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_DelayRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRatio { static constexpr ::std::uintptr_t rva = 0xFA2EBE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_DelayRatio"; using Fn = Fn_get_DelayRatio; };
    ::RPG::GameCore::FixPoint get_DelayRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_DELAYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_DELAYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_DelayRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xFA2EEC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_ParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_SimpleParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleParamList { static constexpr ::std::uintptr_t rva = 0xFA2F000u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_SimpleParamList"; using Fn = Fn_get_SimpleParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SimpleParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SIMPLEPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SIMPLEPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_SimpleParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_StanceDamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageType { static constexpr ::std::uintptr_t rva = 0xFA2F140u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_StanceDamageType"; using Fn = Fn_get_StanceDamageType; };
    ::RPG::GameCore::AttackDamageType get_StanceDamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_STANCEDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_STANCEDAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_StanceDamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_AttackDamageTypeOverride = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackDamageTypeOverride { static constexpr ::std::uintptr_t rva = 0xFA2F280u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_AttackDamageTypeOverride"; using Fn = Fn_get_AttackDamageTypeOverride; };
    ::RPG::GameCore::AttackDamageType get_AttackDamageTypeOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_ATTACKDAMAGETYPEOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_ATTACKDAMAGETYPEOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_AttackDamageTypeOverride() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_AttackType = ::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackType { static constexpr ::std::uintptr_t rva = 0xFA2F2D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_AttackType"; using Fn = Fn_get_AttackType; };
    ::RPG::GameCore::AttackType get_AttackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_ATTACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_ATTACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackType CallVirtual_get_AttackType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackType>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_SkillEffect = ::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffect { static constexpr ::std::uintptr_t rva = 0xFA2F400u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_SkillEffect"; using Fn = Fn_get_SkillEffect; };
    ::RPG::GameCore::SkillEffect get_SkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SkillEffect CallVirtual_get_SkillEffect() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SkillEffect>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_SkillComboValueDelta = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillComboValueDelta { static constexpr ::std::uintptr_t rva = 0xFA2F530u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_SkillComboValueDelta"; using Fn = Fn_get_SkillComboValueDelta; };
    ::RPG::GameCore::FixPoint get_SkillComboValueDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SkillComboValueDelta() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_PreCalEqualSplitTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreCalEqualSplitTarget { static constexpr ::std::uintptr_t rva = 0xFA2F660u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_PreCalEqualSplitTarget"; using Fn = Fn_get_PreCalEqualSplitTarget; };
    ::System::Boolean get_PreCalEqualSplitTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_PRECALEQUALSPLITTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_PRECALEQUALSPLITTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_PreCalEqualSplitTarget() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xFA2F6C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0xFA2F860u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillTag() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_SkillTypeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeDesc { static constexpr ::std::uintptr_t rva = 0xFA2FA00u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_SkillTypeDesc"; using Fn = Fn_get_SkillTypeDesc; };
    ::RPG::Client::TextID get_SkillTypeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLTYPEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLTYPEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillTypeDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_SkillCategory = ::RPG::GameCore::SkillCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillCategory { static constexpr ::std::uintptr_t rva = 0xFA2FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillCategory"; using Fn = Fn_get_SkillCategory; };
    ::RPG::GameCore::SkillCategory get_SkillCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIcon { static constexpr ::std::uintptr_t rva = 0xFA2FCD0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_SkillIcon"; using Fn = Fn_get_SkillIcon; };
    ::System::String* get_SkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_UltraSkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillIcon { static constexpr ::std::uintptr_t rva = 0xFA2FE10u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_UltraSkillIcon"; using Fn = Fn_get_UltraSkillIcon; };
    ::System::String* get_UltraSkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_ULTRASKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_ULTRASKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UltraSkillIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xFA2FF50u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_SimpleSkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleSkillDesc { static constexpr ::std::uintptr_t rva = 0xFA300F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_SimpleSkillDesc"; using Fn = Fn_get_SimpleSkillDesc; };
    ::RPG::Client::TextID get_SimpleSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SIMPLESKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SIMPLESKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SimpleSkillDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_HideInUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideInUI { static constexpr ::std::uintptr_t rva = 0xFA30290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideInUI"; using Fn = Fn_get_HideInUI; };
    ::System::Boolean get_HideInUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_HIDEINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_HIDEINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillNeed = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillNeed { static constexpr ::std::uintptr_t rva = 0xFA303E0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_SkillNeed"; using Fn = Fn_get_SkillNeed; };
    ::RPG::Client::TextID get_SkillNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SKILLNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillNeed() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xFA30530u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_ExtraEffectIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_SimpleExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xFA30660u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_SimpleExtraEffectIDList"; using Fn = Fn_get_SimpleExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_SimpleExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_SimpleExtraEffectIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_StanceDamageDisplay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageDisplay { static constexpr ::std::uintptr_t rva = 0xFA30790u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_StanceDamageDisplay"; using Fn = Fn_get_StanceDamageDisplay; };
    ::System::Int32 get_StanceDamageDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_STANCEDAMAGEDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_STANCEDAMAGEDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_StanceDamageDisplay() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OverrideData = ::System::Void (*)(void*, ::EHGMEDDCHLH, const ::MethodInfo*);
    struct Hook_OverrideData { static constexpr ::std::uintptr_t rva = 0xFA308C0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OverrideData"; using Fn = Fn_OverrideData; };
    ::System::Void OverrideData(::EHGMEDDCHLH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_OVERRIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHGMEDDCHLH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_OVERRIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OverrideData(::EHGMEDDCHLH a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xFA30A30u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xFA30B60u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_LevelUpLevelCond = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpLevelCond { static constexpr ::std::uintptr_t rva = 0xFA30C90u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_LevelUpLevelCond"; using Fn = Fn_get_LevelUpLevelCond; };
    ::System::UInt32 get_LevelUpLevelCond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVELUPLEVELCOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVELUPLEVELCOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelUpLevelCond() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_LevelUpRankCond = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpRankCond { static constexpr ::std::uintptr_t rva = 0xFA30DC0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_LevelUpRankCond"; using Fn = Fn_get_LevelUpRankCond; };
    ::System::UInt32 get_LevelUpRankCond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVELUPRANKCOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVELUPRANKCOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelUpRankCond() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_get_LevelUpCostList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpCostList { static constexpr ::std::uintptr_t rva = 0xFA30EF0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_LevelUpCostList"; using Fn = Fn_get_LevelUpCostList; };
    ::Il2CppArray<::System::String*>* get_LevelUpCostList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVELUPCOSTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_LEVELUPCOSTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_LevelUpCostList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_get_PreAddModifierList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreAddModifierList { static constexpr ::std::uintptr_t rva = 0xFA31020u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_PreAddModifierList"; using Fn = Fn_get_PreAddModifierList; };
    ::Il2CppArray<::System::String*>* get_PreAddModifierList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_PREADDMODIFIERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_PREADDMODIFIERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_PreAddModifierList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_RatedSkillTreeID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatedSkillTreeID { static constexpr ::std::uintptr_t rva = 0xFA31030u; static constexpr int slot = 43; static constexpr ::std::string_view name = "get_RatedSkillTreeID"; using Fn = Fn_get_RatedSkillTreeID; };
    ::Il2CppArray<::System::UInt32>* get_RatedSkillTreeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_RATEDSKILLTREEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_RATEDSKILLTREEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_RatedSkillTreeID() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_get_RatedRankID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatedRankID { static constexpr ::std::uintptr_t rva = 0xFA31160u; static constexpr int slot = 44; static constexpr ::std::string_view name = "get_RatedRankID"; using Fn = Fn_get_RatedRankID; };
    ::Il2CppArray<::System::UInt32>* get_RatedRankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_RATEDRANKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_RATEDRANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_RatedRankID() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_get_RatedExRankIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatedExRankIDs { static constexpr ::std::uintptr_t rva = 0xFA2B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RatedExRankIDs"; using Fn = Fn_get_RatedExRankIDs; };
    ::Il2CppArray<::System::UInt32>* get_RatedExRankIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_RATEDEXRANKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_RATEDEXRANKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowExRankTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowExRankTag { static constexpr ::std::uintptr_t rva = 0xFA31290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowExRankTag"; using Fn = Fn_get_ShowExRankTag; };
    ::System::Boolean get_ShowExRankTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWEXRANKTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_SHOWEXRANKTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowExRankTag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowExRankTag { static constexpr ::std::uintptr_t rva = 0xFA312A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowExRankTag"; using Fn = Fn_set_ShowExRankTag; };
    ::System::Void set_ShowExRankTag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_SET_SHOWEXRANKTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_SET_SHOWEXRANKTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xFA312B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xFA312C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROWDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROWDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkillRowData) == 0x220, "AvatarSkillRowData size mismatch");
static_assert(offsetof(AvatarSkillRowData, m_ParamModifyList) == 0x10, "AvatarSkillRowData.m_ParamModifyList offset mismatch");
static_assert(offsetof(AvatarSkillRowData, m_Row) == 0x18, "AvatarSkillRowData.m_Row offset mismatch");
static_assert(offsetof(AvatarSkillRowData, m_DefaultOverrideData) == 0x20, "AvatarSkillRowData.m_DefaultOverrideData offset mismatch");
static_assert(offsetof(AvatarSkillRowData, m_Config) == 0x118, "AvatarSkillRowData.m_Config offset mismatch");
static_assert(offsetof(AvatarSkillRowData, m_OverrideData) == 0x120, "AvatarSkillRowData.m_OverrideData offset mismatch");
static_assert(offsetof(AvatarSkillRowData, m_ShowExRankTag_k_u_BackingField) == 0x218, "AvatarSkillRowData.m_ShowExRankTag_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkillRowData, m_IsUnlocked_k_u_BackingField) == 0x219, "AvatarSkillRowData.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
