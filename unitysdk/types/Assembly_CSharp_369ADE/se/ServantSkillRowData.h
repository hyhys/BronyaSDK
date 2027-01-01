#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHGMEDDCHLH.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SERVANTSKILLROWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFC16030)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC16110)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xFC16150)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xFC161B0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFC16200)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xFC16210)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFC16230)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_INITCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xFC162B0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xFC16300)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPADD_OFFSET UNITYSDK_OFFSET(0xFC16350)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPBASE_OFFSET UNITYSDK_OFFSET(0xFC16490)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xFC16500)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPMULTIPLERATIO_OFFSET UNITYSDK_OFFSET(0xFC16640)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_BPNEED_OFFSET UNITYSDK_OFFSET(0xFC166B0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_BPADD_OFFSET UNITYSDK_OFFSET(0xFC167E0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_DELAYRATIO_OFFSET UNITYSDK_OFFSET(0xFC16920)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xFC16A60)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SIMPLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xFC16AC0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_STANCEDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xFC16B20)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ATTACKDAMAGETYPEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xFC16B90)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xFC16BE0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xFC16C00)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET UNITYSDK_OFFSET(0xFC16C20)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xFC16C40)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xFC16C60)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_PREADDMODIFIERLIST_OFFSET UNITYSDK_OFFSET(0xFC16C80)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_PRECALEQUALSPLITTARGET_OFFSET UNITYSDK_OFFSET(0xFC16C90)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xFC16CF0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xFC16DA0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLTYPEDESC_OFFSET UNITYSDK_OFFSET(0xFC16E50)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0xFC16F00)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLICON_OFFSET UNITYSDK_OFFSET(0xFC16F20)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ULTRASKILLICON_OFFSET UNITYSDK_OFFSET(0xFC16F90)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xFC17000)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SIMPLESKILLDESC_OFFSET UNITYSDK_OFFSET(0xFC170B0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_HIDEINUI_OFFSET UNITYSDK_OFFSET(0xFC17160)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLNEED_OFFSET UNITYSDK_OFFSET(0xFC171D0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_STANCEDAMAGEDISPLAY_OFFSET UNITYSDK_OFFSET(0xFC17200)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xFC17220)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xFC17240)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_RATEDSKILLTREEID_OFFSET UNITYSDK_OFFSET(0xFC17260)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_RATEDRANKID_OFFSET UNITYSDK_OFFSET(0xFC17280)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_OVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0xFC172A0)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SHOWSTANCELIST_OFFSET UNITYSDK_OFFSET(0xFC17410)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SHOWDAMAGELIST_OFFSET UNITYSDK_OFFSET(0xFC17430)
#define RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SHOWHEALLIST_OFFSET UNITYSDK_OFFSET(0xFC17440)

namespace RPG::GameCore {
namespace offsets {
struct ServantSkillRowData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60041u;
    static constexpr ::std::size_t kSize = 0x210u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_Config = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultOverrideData = 0x20u;
    static constexpr ::std::size_t kField_m_OverrideData = 0x118u;
    static constexpr ::std::uint32_t kStatic_m_EmptyRow = 0x765E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC16030u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC16110u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xFC16150u;
    static constexpr int kSlot_get_Row = 4;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xFC161B0u;
    static constexpr int kSlot_set_Row = 5;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFC16200u;
    static constexpr int kSlot_get_Config = 6;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xFC16210u;
    static constexpr int kSlot_get_SkillID = 7;
    static constexpr ::std::uintptr_t kRva_get_SkillTriggerKey = 0xFC16230u;
    static constexpr int kSlot_get_SkillTriggerKey = 8;
    static constexpr ::std::uintptr_t kRva_get_InitCoolDown = 0xFC162B0u;
    static constexpr int kSlot_get_InitCoolDown = 9;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xFC16300u;
    static constexpr int kSlot_get_CoolDown = 10;
    static constexpr ::std::uintptr_t kRva_get_SPAdd = 0xFC16350u;
    static constexpr int kSlot_get_SPAdd = 11;
    static constexpr ::std::uintptr_t kRva_get_SPBase = 0xFC16490u;
    static constexpr int kSlot_get_SPBase = 12;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0xFC16500u;
    static constexpr int kSlot_get_SPNeed = 13;
    static constexpr ::std::uintptr_t kRva_get_SPMultipleRatio = 0xFC16640u;
    static constexpr int kSlot_get_SPMultipleRatio = 14;
    static constexpr ::std::uintptr_t kRva_get_BPNeed = 0xFC166B0u;
    static constexpr int kSlot_get_BPNeed = 15;
    static constexpr ::std::uintptr_t kRva_get_BPAdd = 0xFC167E0u;
    static constexpr int kSlot_get_BPAdd = 16;
    static constexpr ::std::uintptr_t kRva_get_DelayRatio = 0xFC16920u;
    static constexpr int kSlot_get_DelayRatio = 17;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xFC16A60u;
    static constexpr int kSlot_get_ParamList = 18;
    static constexpr ::std::uintptr_t kRva_get_SimpleParamList = 0xFC16AC0u;
    static constexpr int kSlot_get_SimpleParamList = 19;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageType = 0xFC16B20u;
    static constexpr int kSlot_get_StanceDamageType = 20;
    static constexpr ::std::uintptr_t kRva_get_AttackDamageTypeOverride = 0xFC16B90u;
    static constexpr int kSlot_get_AttackDamageTypeOverride = 21;
    static constexpr ::std::uintptr_t kRva_get_AttackType = 0xFC16BE0u;
    static constexpr int kSlot_get_AttackType = 22;
    static constexpr ::std::uintptr_t kRva_get_SkillEffect = 0xFC16C00u;
    static constexpr int kSlot_get_SkillEffect = 23;
    static constexpr ::std::uintptr_t kRva_get_SkillComboValueDelta = 0xFC16C20u;
    static constexpr int kSlot_get_SkillComboValueDelta = 24;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xFC16C40u;
    static constexpr int kSlot_get_Level = 25;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xFC16C60u;
    static constexpr ::std::uintptr_t kRva_get_PreAddModifierList = 0xFC16C80u;
    static constexpr int kSlot_get_PreAddModifierList = 26;
    static constexpr ::std::uintptr_t kRva_get_PreCalEqualSplitTarget = 0xFC16C90u;
    static constexpr int kSlot_get_PreCalEqualSplitTarget = 42;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xFC16CF0u;
    static constexpr int kSlot_get_SkillName = 27;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0xFC16DA0u;
    static constexpr int kSlot_get_SkillTag = 28;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeDesc = 0xFC16E50u;
    static constexpr int kSlot_get_SkillTypeDesc = 29;
    static constexpr ::std::uintptr_t kRva_get_SkillCategory = 0xFC16F00u;
    static constexpr ::std::uintptr_t kRva_get_SkillIcon = 0xFC16F20u;
    static constexpr int kSlot_get_SkillIcon = 30;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillIcon = 0xFC16F90u;
    static constexpr int kSlot_get_UltraSkillIcon = 31;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xFC17000u;
    static constexpr int kSlot_get_SkillDesc = 32;
    static constexpr ::std::uintptr_t kRva_get_SimpleSkillDesc = 0xFC170B0u;
    static constexpr int kSlot_get_SimpleSkillDesc = 33;
    static constexpr ::std::uintptr_t kRva_get_HideInUI = 0xFC17160u;
    static constexpr ::std::uintptr_t kRva_get_SkillNeed = 0xFC171D0u;
    static constexpr int kSlot_get_SkillNeed = 34;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageDisplay = 0xFC17200u;
    static constexpr int kSlot_get_StanceDamageDisplay = 35;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xFC17220u;
    static constexpr int kSlot_get_ExtraEffectIDList = 36;
    static constexpr ::std::uintptr_t kRva_get_SimpleExtraEffectIDList = 0xFC17240u;
    static constexpr int kSlot_get_SimpleExtraEffectIDList = 37;
    static constexpr ::std::uintptr_t kRva_get_RatedSkillTreeID = 0xFC17260u;
    static constexpr ::std::uintptr_t kRva_get_RatedRankID = 0xFC17280u;
    static constexpr ::std::uintptr_t kRva_OverrideData = 0xFC172A0u;
    static constexpr int kSlot_OverrideData = 38;
    static constexpr ::std::uintptr_t kRva_get_ShowStanceList = 0xFC17410u;
    static constexpr int kSlot_get_ShowStanceList = 39;
    static constexpr ::std::uintptr_t kRva_get_ShowDamageList = 0xFC17430u;
    static constexpr int kSlot_get_ShowDamageList = 40;
    static constexpr ::std::uintptr_t kRva_get_ShowHealList = 0xFC17440u;
    static constexpr int kSlot_get_ShowHealList = 41;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServantSkillRowData_TypeDefinitionIndex = 60041u;
#pragma pack(push, 1)
class ServantSkillRowData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarServantSkillRow* m_Row; // 0x10
    ::RPG::GameCore::SkillConfig* m_Config; // 0x18
    ::std::uint8_t m_DefaultOverrideData[0xF8]; // 0x20 (opaque: EHGMEDDCHLH)
    ::std::uint8_t m_OverrideData[0xF8]; // 0x118 (opaque: EHGMEDDCHLH)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::AvatarServantSkillRow** StaticGet_m_EmptyRow() noexcept {
        return reinterpret_cast<::RPG::GameCore::AvatarServantSkillRow**>(::Il2CppClass::GetStaticFieldFromIndex(ServantSkillRowData_TypeDefinitionIndex, 0x765E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarServantSkillRow*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC16030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarServantSkillRow* a1, ::RPG::GameCore::SkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarServantSkillRow*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC16110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xFC16150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::Il2CppObject* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Row() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xFC161B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Row(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Config = ::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFC16200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::SkillConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SkillConfig* CallVirtual_get_Config() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SkillConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xFC16210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SkillID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SkillTriggerKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTriggerKey { static constexpr ::std::uintptr_t rva = 0xFC16230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillTriggerKey"; using Fn = Fn_get_SkillTriggerKey; };
    ::System::String* get_SkillTriggerKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLTRIGGERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillTriggerKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_InitCoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitCoolDown { static constexpr ::std::uintptr_t rva = 0xFC162B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InitCoolDown"; using Fn = Fn_get_InitCoolDown; };
    ::System::Int32 get_InitCoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_INITCOOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_INITCOOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_InitCoolDown() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xFC16300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Int32 get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CoolDown() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_SPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPAdd { static constexpr ::std::uintptr_t rva = 0xFC16350u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SPAdd"; using Fn = Fn_get_SPAdd; };
    ::RPG::GameCore::FixPoint get_SPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPAdd() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_SPBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPBase { static constexpr ::std::uintptr_t rva = 0xFC16490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SPBase"; using Fn = Fn_get_SPBase; };
    ::RPG::GameCore::FixPoint get_SPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPBase() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0xFC16500u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_SPMultipleRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPMultipleRatio { static constexpr ::std::uintptr_t rva = 0xFC16640u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_SPMultipleRatio"; using Fn = Fn_get_SPMultipleRatio; };
    ::RPG::GameCore::FixPoint get_SPMultipleRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPMULTIPLERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SPMULTIPLERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPMultipleRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_BPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPNeed { static constexpr ::std::uintptr_t rva = 0xFC166B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_BPNeed"; using Fn = Fn_get_BPNeed; };
    ::RPG::GameCore::FixPoint get_BPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_BPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_BPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_BPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPAdd { static constexpr ::std::uintptr_t rva = 0xFC167E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_BPAdd"; using Fn = Fn_get_BPAdd; };
    ::RPG::GameCore::FixPoint get_BPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_BPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_BPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BPAdd() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_DelayRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRatio { static constexpr ::std::uintptr_t rva = 0xFC16920u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_DelayRatio"; using Fn = Fn_get_DelayRatio; };
    ::RPG::GameCore::FixPoint get_DelayRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_DELAYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_DELAYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_DelayRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xFC16A60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_ParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_SimpleParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleParamList { static constexpr ::std::uintptr_t rva = 0xFC16AC0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_SimpleParamList"; using Fn = Fn_get_SimpleParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SimpleParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SIMPLEPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SIMPLEPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_SimpleParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_StanceDamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageType { static constexpr ::std::uintptr_t rva = 0xFC16B20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_StanceDamageType"; using Fn = Fn_get_StanceDamageType; };
    ::RPG::GameCore::AttackDamageType get_StanceDamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_STANCEDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_STANCEDAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_StanceDamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_AttackDamageTypeOverride = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackDamageTypeOverride { static constexpr ::std::uintptr_t rva = 0xFC16B90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_AttackDamageTypeOverride"; using Fn = Fn_get_AttackDamageTypeOverride; };
    ::RPG::GameCore::AttackDamageType get_AttackDamageTypeOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ATTACKDAMAGETYPEOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ATTACKDAMAGETYPEOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_AttackDamageTypeOverride() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_AttackType = ::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackType { static constexpr ::std::uintptr_t rva = 0xFC16BE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_AttackType"; using Fn = Fn_get_AttackType; };
    ::RPG::GameCore::AttackType get_AttackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ATTACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ATTACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackType CallVirtual_get_AttackType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackType>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_SkillEffect = ::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffect { static constexpr ::std::uintptr_t rva = 0xFC16C00u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_SkillEffect"; using Fn = Fn_get_SkillEffect; };
    ::RPG::GameCore::SkillEffect get_SkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SkillEffect CallVirtual_get_SkillEffect() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SkillEffect>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_SkillComboValueDelta = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillComboValueDelta { static constexpr ::std::uintptr_t rva = 0xFC16C20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_SkillComboValueDelta"; using Fn = Fn_get_SkillComboValueDelta; };
    ::RPG::GameCore::FixPoint get_SkillComboValueDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SkillComboValueDelta() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xFC16C40u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xFC16C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreAddModifierList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreAddModifierList { static constexpr ::std::uintptr_t rva = 0xFC16C80u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_PreAddModifierList"; using Fn = Fn_get_PreAddModifierList; };
    ::Il2CppArray<::System::String*>* get_PreAddModifierList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_PREADDMODIFIERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_PREADDMODIFIERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_PreAddModifierList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_PreCalEqualSplitTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreCalEqualSplitTarget { static constexpr ::std::uintptr_t rva = 0xFC16C90u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_PreCalEqualSplitTarget"; using Fn = Fn_get_PreCalEqualSplitTarget; };
    ::System::Boolean get_PreCalEqualSplitTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_PRECALEQUALSPLITTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_PRECALEQUALSPLITTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_PreCalEqualSplitTarget() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xFC16CF0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0xFC16DA0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillTag() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_SkillTypeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeDesc { static constexpr ::std::uintptr_t rva = 0xFC16E50u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_SkillTypeDesc"; using Fn = Fn_get_SkillTypeDesc; };
    ::RPG::Client::TextID get_SkillTypeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLTYPEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLTYPEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillTypeDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_SkillCategory = ::RPG::GameCore::SkillCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillCategory { static constexpr ::std::uintptr_t rva = 0xFC16F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillCategory"; using Fn = Fn_get_SkillCategory; };
    ::RPG::GameCore::SkillCategory get_SkillCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIcon { static constexpr ::std::uintptr_t rva = 0xFC16F20u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_SkillIcon"; using Fn = Fn_get_SkillIcon; };
    ::System::String* get_SkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_UltraSkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillIcon { static constexpr ::std::uintptr_t rva = 0xFC16F90u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_UltraSkillIcon"; using Fn = Fn_get_UltraSkillIcon; };
    ::System::String* get_UltraSkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ULTRASKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_ULTRASKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UltraSkillIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xFC17000u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_SimpleSkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleSkillDesc { static constexpr ::std::uintptr_t rva = 0xFC170B0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_SimpleSkillDesc"; using Fn = Fn_get_SimpleSkillDesc; };
    ::RPG::Client::TextID get_SimpleSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SIMPLESKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SIMPLESKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SimpleSkillDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_HideInUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideInUI { static constexpr ::std::uintptr_t rva = 0xFC17160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideInUI"; using Fn = Fn_get_HideInUI; };
    ::System::Boolean get_HideInUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_HIDEINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_HIDEINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillNeed = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillNeed { static constexpr ::std::uintptr_t rva = 0xFC171D0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_SkillNeed"; using Fn = Fn_get_SkillNeed; };
    ::RPG::Client::TextID get_SkillNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SKILLNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillNeed() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_StanceDamageDisplay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageDisplay { static constexpr ::std::uintptr_t rva = 0xFC17200u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_StanceDamageDisplay"; using Fn = Fn_get_StanceDamageDisplay; };
    ::System::Int32 get_StanceDamageDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_STANCEDAMAGEDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_STANCEDAMAGEDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_StanceDamageDisplay() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xFC17220u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_ExtraEffectIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_SimpleExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xFC17240u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_SimpleExtraEffectIDList"; using Fn = Fn_get_SimpleExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_SimpleExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_SimpleExtraEffectIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_RatedSkillTreeID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatedSkillTreeID { static constexpr ::std::uintptr_t rva = 0xFC17260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RatedSkillTreeID"; using Fn = Fn_get_RatedSkillTreeID; };
    ::Il2CppArray<::System::UInt32>* get_RatedSkillTreeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_RATEDSKILLTREEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_RATEDSKILLTREEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RatedRankID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatedRankID { static constexpr ::std::uintptr_t rva = 0xFC17280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RatedRankID"; using Fn = Fn_get_RatedRankID; };
    ::Il2CppArray<::System::UInt32>* get_RatedRankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_RATEDRANKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_RATEDRANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideData = ::System::Void (*)(void*, ::EHGMEDDCHLH, const ::MethodInfo*);
    struct Hook_OverrideData { static constexpr ::std::uintptr_t rva = 0xFC172A0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OverrideData"; using Fn = Fn_OverrideData; };
    ::System::Void OverrideData(::EHGMEDDCHLH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_OVERRIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHGMEDDCHLH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_OVERRIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OverrideData(::EHGMEDDCHLH a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_get_ShowStanceList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowStanceList { static constexpr ::std::uintptr_t rva = 0xFC17410u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_ShowStanceList"; using Fn = Fn_get_ShowStanceList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ShowStanceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SHOWSTANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SHOWSTANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_ShowStanceList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_ShowDamageList = ::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDamageList { static constexpr ::std::uintptr_t rva = 0xFC17430u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_ShowDamageList"; using Fn = Fn_get_ShowDamageList; };
    ::Il2CppArray<::PMOFCNKNJCA*>* get_ShowDamageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SHOWDAMAGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SHOWDAMAGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::PMOFCNKNJCA*>* CallVirtual_get_ShowDamageList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::PMOFCNKNJCA*>*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_ShowHealList = ::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowHealList { static constexpr ::std::uintptr_t rva = 0xFC17440u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_ShowHealList"; using Fn = Fn_get_ShowHealList; };
    ::Il2CppArray<::GHPFNOBNMAJ*>* get_ShowHealList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SHOWHEALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTSKILLROWDATA_GET_SHOWHEALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::GHPFNOBNMAJ*>* CallVirtual_get_ShowHealList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::GHPFNOBNMAJ*>*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServantSkillRowData) == 0x210, "ServantSkillRowData size mismatch");
static_assert(offsetof(ServantSkillRowData, m_Row) == 0x10, "ServantSkillRowData.m_Row offset mismatch");
static_assert(offsetof(ServantSkillRowData, m_Config) == 0x18, "ServantSkillRowData.m_Config offset mismatch");
static_assert(offsetof(ServantSkillRowData, m_DefaultOverrideData) == 0x20, "ServantSkillRowData.m_DefaultOverrideData offset mismatch");
static_assert(offsetof(ServantSkillRowData, m_OverrideData) == 0x118, "ServantSkillRowData.m_OverrideData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
