#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHGMEDDCHLH.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERSKILLROWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFBD5DE0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBD6040)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xFBD6080)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xFBD60E0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFBD6130)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xFBD6140)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFBD6160)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SHOWSTANCELIST_OFFSET UNITYSDK_OFFSET(0xFBD61E0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SHOWDAMAGELIST_OFFSET UNITYSDK_OFFSET(0xFBD61F0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SHOWHEALLIST_OFFSET UNITYSDK_OFFSET(0xFBD6200)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_INITCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xFBD6210)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xFBD6270)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPADD_OFFSET UNITYSDK_OFFSET(0xFBD62D0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPBASE_OFFSET UNITYSDK_OFFSET(0xFBD6340)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xFBD63B0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPMULTIPLERATIO_OFFSET UNITYSDK_OFFSET(0xFBD6420)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_BPNEED_OFFSET UNITYSDK_OFFSET(0xFBD6480)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_BPADD_OFFSET UNITYSDK_OFFSET(0xFBD64F0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_DELAYRATIO_OFFSET UNITYSDK_OFFSET(0xFBD6560)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xFBD5E60)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SIMPLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xFBD66A0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_STANCEDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xFBD66F0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ATTACKDAMAGETYPEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xFBD6760)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xFBD67D0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xFBD6800)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET UNITYSDK_OFFSET(0xFBD6810)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xFBD6830)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_PREADDMODIFIERLIST_OFFSET UNITYSDK_OFFSET(0xFBD6840)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xFBD6860)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xFBD6910)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SORTORDER_OFFSET UNITYSDK_OFFSET(0xFBD69C0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLTYPEDESC_OFFSET UNITYSDK_OFFSET(0xFBD6A20)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLICON_OFFSET UNITYSDK_OFFSET(0xFBD6AC0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ULTRASKILLICON_OFFSET UNITYSDK_OFFSET(0xFBD6B10)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xFBD6B60)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SIMPLESKILLDESC_OFFSET UNITYSDK_OFFSET(0xFBD6C00)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLNEED_OFFSET UNITYSDK_OFFSET(0xFBD6C90)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_STANCEDAMAGEDISPLAY_OFFSET UNITYSDK_OFFSET(0xFBD6D40)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xFBD6D50)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xFBD6D70)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_PHASELIST_OFFSET UNITYSDK_OFFSET(0xFBD6D80)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ISTHREAT_OFFSET UNITYSDK_OFFSET(0xFBD6DA0)
#define RPG_GAMECORE_MONSTERSKILLROWDATA_OVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0xFBD5ED0)

namespace RPG::GameCore {
namespace offsets {
struct MonsterSkillRowData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60039u;
    static constexpr ::std::size_t kSize = 0x210u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideData = 0x10u;
    static constexpr ::std::size_t kField_m_Config = 0x108u;
    static constexpr ::std::size_t kField_m_Row = 0x110u;
    static constexpr ::std::size_t kField_m_DefaultOverrideData = 0x118u;
    static constexpr ::std::uint32_t kStatic_m_EmptyRow = 0x6E380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBD5DE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBD6040u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xFBD6080u;
    static constexpr int kSlot_get_Row = 4;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xFBD60E0u;
    static constexpr int kSlot_set_Row = 5;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFBD6130u;
    static constexpr int kSlot_get_Config = 6;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xFBD6140u;
    static constexpr int kSlot_get_SkillID = 7;
    static constexpr ::std::uintptr_t kRva_get_SkillTriggerKey = 0xFBD6160u;
    static constexpr int kSlot_get_SkillTriggerKey = 8;
    static constexpr ::std::uintptr_t kRva_get_ShowStanceList = 0xFBD61E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowDamageList = 0xFBD61F0u;
    static constexpr ::std::uintptr_t kRva_get_ShowHealList = 0xFBD6200u;
    static constexpr ::std::uintptr_t kRva_get_InitCoolDown = 0xFBD6210u;
    static constexpr int kSlot_get_InitCoolDown = 9;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xFBD6270u;
    static constexpr int kSlot_get_CoolDown = 10;
    static constexpr ::std::uintptr_t kRva_get_SPAdd = 0xFBD62D0u;
    static constexpr int kSlot_get_SPAdd = 11;
    static constexpr ::std::uintptr_t kRva_get_SPBase = 0xFBD6340u;
    static constexpr int kSlot_get_SPBase = 12;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0xFBD63B0u;
    static constexpr int kSlot_get_SPNeed = 13;
    static constexpr ::std::uintptr_t kRva_get_SPMultipleRatio = 0xFBD6420u;
    static constexpr int kSlot_get_SPMultipleRatio = 14;
    static constexpr ::std::uintptr_t kRva_get_BPNeed = 0xFBD6480u;
    static constexpr int kSlot_get_BPNeed = 15;
    static constexpr ::std::uintptr_t kRva_get_BPAdd = 0xFBD64F0u;
    static constexpr int kSlot_get_BPAdd = 16;
    static constexpr ::std::uintptr_t kRva_get_DelayRatio = 0xFBD6560u;
    static constexpr int kSlot_get_DelayRatio = 17;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xFBD5E60u;
    static constexpr int kSlot_get_ParamList = 18;
    static constexpr ::std::uintptr_t kRva_get_SimpleParamList = 0xFBD66A0u;
    static constexpr int kSlot_get_SimpleParamList = 19;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageType = 0xFBD66F0u;
    static constexpr int kSlot_get_StanceDamageType = 20;
    static constexpr ::std::uintptr_t kRva_get_AttackDamageTypeOverride = 0xFBD6760u;
    static constexpr int kSlot_get_AttackDamageTypeOverride = 21;
    static constexpr ::std::uintptr_t kRva_get_AttackType = 0xFBD67D0u;
    static constexpr int kSlot_get_AttackType = 22;
    static constexpr ::std::uintptr_t kRva_get_SkillEffect = 0xFBD6800u;
    static constexpr int kSlot_get_SkillEffect = 23;
    static constexpr ::std::uintptr_t kRva_get_SkillComboValueDelta = 0xFBD6810u;
    static constexpr int kSlot_get_SkillComboValueDelta = 24;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xFBD6830u;
    static constexpr int kSlot_get_Level = 25;
    static constexpr ::std::uintptr_t kRva_get_PreAddModifierList = 0xFBD6840u;
    static constexpr int kSlot_get_PreAddModifierList = 26;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xFBD6860u;
    static constexpr int kSlot_get_SkillName = 27;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0xFBD6910u;
    static constexpr int kSlot_get_SkillTag = 28;
    static constexpr ::std::uintptr_t kRva_get_SortOrder = 0xFBD69C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeDesc = 0xFBD6A20u;
    static constexpr int kSlot_get_SkillTypeDesc = 29;
    static constexpr ::std::uintptr_t kRva_get_SkillIcon = 0xFBD6AC0u;
    static constexpr int kSlot_get_SkillIcon = 30;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillIcon = 0xFBD6B10u;
    static constexpr int kSlot_get_UltraSkillIcon = 31;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xFBD6B60u;
    static constexpr int kSlot_get_SkillDesc = 32;
    static constexpr ::std::uintptr_t kRva_get_SimpleSkillDesc = 0xFBD6C00u;
    static constexpr int kSlot_get_SimpleSkillDesc = 33;
    static constexpr ::std::uintptr_t kRva_get_SkillNeed = 0xFBD6C90u;
    static constexpr int kSlot_get_SkillNeed = 34;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageDisplay = 0xFBD6D40u;
    static constexpr int kSlot_get_StanceDamageDisplay = 35;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xFBD6D50u;
    static constexpr int kSlot_get_ExtraEffectIDList = 36;
    static constexpr ::std::uintptr_t kRva_get_SimpleExtraEffectIDList = 0xFBD6D70u;
    static constexpr int kSlot_get_SimpleExtraEffectIDList = 37;
    static constexpr ::std::uintptr_t kRva_get_PhaseList = 0xFBD6D80u;
    static constexpr ::std::uintptr_t kRva_get_IsThreat = 0xFBD6DA0u;
    static constexpr ::std::uintptr_t kRva_OverrideData = 0xFBD5ED0u;
    static constexpr int kSlot_OverrideData = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterSkillRowData_TypeDefinitionIndex = 60039u;
#pragma pack(push, 1)
class MonsterSkillRowData : public ::Il2CppObject {
public:
    ::std::uint8_t m_OverrideData[0xF8]; // 0x10 (opaque: EHGMEDDCHLH)
    ::RPG::GameCore::SkillConfig* m_Config; // 0x108
    ::RPG::GameCore::MonsterSkillRow* m_Row; // 0x110
    ::std::uint8_t m_DefaultOverrideData[0xF8]; // 0x118 (opaque: EHGMEDDCHLH)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::MonsterSkillRow** StaticGet_m_EmptyRow() noexcept {
        return reinterpret_cast<::RPG::GameCore::MonsterSkillRow**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterSkillRowData_TypeDefinitionIndex, 0x6E380u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MonsterSkillRow*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBD5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MonsterSkillRow* a1, ::RPG::GameCore::SkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterSkillRow*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBD6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xFBD6080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::Il2CppObject* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Row() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xFBD60E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Row(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Config = ::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFBD6130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::SkillConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SkillConfig* CallVirtual_get_Config() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SkillConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xFBD6140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SkillID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SkillTriggerKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTriggerKey { static constexpr ::std::uintptr_t rva = 0xFBD6160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillTriggerKey"; using Fn = Fn_get_SkillTriggerKey; };
    ::System::String* get_SkillTriggerKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLTRIGGERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillTriggerKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ShowStanceList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowStanceList { static constexpr ::std::uintptr_t rva = 0xFBD61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowStanceList"; using Fn = Fn_get_ShowStanceList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ShowStanceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SHOWSTANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SHOWSTANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowDamageList = ::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDamageList { static constexpr ::std::uintptr_t rva = 0xFBD61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowDamageList"; using Fn = Fn_get_ShowDamageList; };
    ::Il2CppArray<::PMOFCNKNJCA*>* get_ShowDamageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SHOWDAMAGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SHOWDAMAGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowHealList = ::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowHealList { static constexpr ::std::uintptr_t rva = 0xFBD6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowHealList"; using Fn = Fn_get_ShowHealList; };
    ::Il2CppArray<::GHPFNOBNMAJ*>* get_ShowHealList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SHOWHEALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SHOWHEALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitCoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitCoolDown { static constexpr ::std::uintptr_t rva = 0xFBD6210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InitCoolDown"; using Fn = Fn_get_InitCoolDown; };
    ::System::Int32 get_InitCoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_INITCOOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_INITCOOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_InitCoolDown() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xFBD6270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Int32 get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CoolDown() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_SPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPAdd { static constexpr ::std::uintptr_t rva = 0xFBD62D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SPAdd"; using Fn = Fn_get_SPAdd; };
    ::RPG::GameCore::FixPoint get_SPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPAdd() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_SPBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPBase { static constexpr ::std::uintptr_t rva = 0xFBD6340u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SPBase"; using Fn = Fn_get_SPBase; };
    ::RPG::GameCore::FixPoint get_SPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPBase() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0xFBD63B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_SPMultipleRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPMultipleRatio { static constexpr ::std::uintptr_t rva = 0xFBD6420u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_SPMultipleRatio"; using Fn = Fn_get_SPMultipleRatio; };
    ::RPG::GameCore::FixPoint get_SPMultipleRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPMULTIPLERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SPMULTIPLERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPMultipleRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_BPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPNeed { static constexpr ::std::uintptr_t rva = 0xFBD6480u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_BPNeed"; using Fn = Fn_get_BPNeed; };
    ::RPG::GameCore::FixPoint get_BPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_BPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_BPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_BPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPAdd { static constexpr ::std::uintptr_t rva = 0xFBD64F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_BPAdd"; using Fn = Fn_get_BPAdd; };
    ::RPG::GameCore::FixPoint get_BPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_BPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_BPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BPAdd() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_DelayRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRatio { static constexpr ::std::uintptr_t rva = 0xFBD6560u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_DelayRatio"; using Fn = Fn_get_DelayRatio; };
    ::RPG::GameCore::FixPoint get_DelayRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_DELAYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_DELAYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_DelayRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xFBD5E60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_ParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_SimpleParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleParamList { static constexpr ::std::uintptr_t rva = 0xFBD66A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_SimpleParamList"; using Fn = Fn_get_SimpleParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SimpleParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SIMPLEPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SIMPLEPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_SimpleParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_StanceDamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageType { static constexpr ::std::uintptr_t rva = 0xFBD66F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_StanceDamageType"; using Fn = Fn_get_StanceDamageType; };
    ::RPG::GameCore::AttackDamageType get_StanceDamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_STANCEDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_STANCEDAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_StanceDamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_AttackDamageTypeOverride = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackDamageTypeOverride { static constexpr ::std::uintptr_t rva = 0xFBD6760u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_AttackDamageTypeOverride"; using Fn = Fn_get_AttackDamageTypeOverride; };
    ::RPG::GameCore::AttackDamageType get_AttackDamageTypeOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ATTACKDAMAGETYPEOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ATTACKDAMAGETYPEOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_AttackDamageTypeOverride() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_AttackType = ::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackType { static constexpr ::std::uintptr_t rva = 0xFBD67D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_AttackType"; using Fn = Fn_get_AttackType; };
    ::RPG::GameCore::AttackType get_AttackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ATTACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ATTACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackType CallVirtual_get_AttackType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackType>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_SkillEffect = ::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffect { static constexpr ::std::uintptr_t rva = 0xFBD6800u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_SkillEffect"; using Fn = Fn_get_SkillEffect; };
    ::RPG::GameCore::SkillEffect get_SkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SkillEffect CallVirtual_get_SkillEffect() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SkillEffect>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_SkillComboValueDelta = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillComboValueDelta { static constexpr ::std::uintptr_t rva = 0xFBD6810u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_SkillComboValueDelta"; using Fn = Fn_get_SkillComboValueDelta; };
    ::RPG::GameCore::FixPoint get_SkillComboValueDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SkillComboValueDelta() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xFBD6830u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_PreAddModifierList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreAddModifierList { static constexpr ::std::uintptr_t rva = 0xFBD6840u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_PreAddModifierList"; using Fn = Fn_get_PreAddModifierList; };
    ::Il2CppArray<::System::String*>* get_PreAddModifierList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_PREADDMODIFIERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_PREADDMODIFIERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_PreAddModifierList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xFBD6860u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0xFBD6910u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillTag() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_SortOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortOrder { static constexpr ::std::uintptr_t rva = 0xFBD69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortOrder"; using Fn = Fn_get_SortOrder; };
    ::System::UInt32 get_SortOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SORTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SORTORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTypeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeDesc { static constexpr ::std::uintptr_t rva = 0xFBD6A20u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_SkillTypeDesc"; using Fn = Fn_get_SkillTypeDesc; };
    ::RPG::Client::TextID get_SkillTypeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLTYPEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLTYPEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillTypeDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_SkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIcon { static constexpr ::std::uintptr_t rva = 0xFBD6AC0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_SkillIcon"; using Fn = Fn_get_SkillIcon; };
    ::System::String* get_SkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_UltraSkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillIcon { static constexpr ::std::uintptr_t rva = 0xFBD6B10u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_UltraSkillIcon"; using Fn = Fn_get_UltraSkillIcon; };
    ::System::String* get_UltraSkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ULTRASKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ULTRASKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UltraSkillIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xFBD6B60u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_SimpleSkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleSkillDesc { static constexpr ::std::uintptr_t rva = 0xFBD6C00u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_SimpleSkillDesc"; using Fn = Fn_get_SimpleSkillDesc; };
    ::RPG::Client::TextID get_SimpleSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SIMPLESKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SIMPLESKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SimpleSkillDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_SkillNeed = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillNeed { static constexpr ::std::uintptr_t rva = 0xFBD6C90u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_SkillNeed"; using Fn = Fn_get_SkillNeed; };
    ::RPG::Client::TextID get_SkillNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SKILLNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillNeed() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_StanceDamageDisplay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageDisplay { static constexpr ::std::uintptr_t rva = 0xFBD6D40u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_StanceDamageDisplay"; using Fn = Fn_get_StanceDamageDisplay; };
    ::System::Int32 get_StanceDamageDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_STANCEDAMAGEDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_STANCEDAMAGEDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_StanceDamageDisplay() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xFBD6D50u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_ExtraEffectIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_SimpleExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xFBD6D70u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_SimpleExtraEffectIDList"; using Fn = Fn_get_SimpleExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_SimpleExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_SimpleExtraEffectIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_PhaseList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseList { static constexpr ::std::uintptr_t rva = 0xFBD6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseList"; using Fn = Fn_get_PhaseList; };
    ::Il2CppArray<::System::UInt32>* get_PhaseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_PHASELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_PHASELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsThreat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsThreat { static constexpr ::std::uintptr_t rva = 0xFBD6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsThreat"; using Fn = Fn_get_IsThreat; };
    ::System::Boolean get_IsThreat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ISTHREAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_GET_ISTHREAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideData = ::System::Void (*)(void*, ::EHGMEDDCHLH, const ::MethodInfo*);
    struct Hook_OverrideData { static constexpr ::std::uintptr_t rva = 0xFBD5ED0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OverrideData"; using Fn = Fn_OverrideData; };
    ::System::Void OverrideData(::EHGMEDDCHLH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROWDATA_OVERRIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHGMEDDCHLH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROWDATA_OVERRIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OverrideData(::EHGMEDDCHLH a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterSkillRowData) == 0x210, "MonsterSkillRowData size mismatch");
static_assert(offsetof(MonsterSkillRowData, m_OverrideData) == 0x10, "MonsterSkillRowData.m_OverrideData offset mismatch");
static_assert(offsetof(MonsterSkillRowData, m_Config) == 0x108, "MonsterSkillRowData.m_Config offset mismatch");
static_assert(offsetof(MonsterSkillRowData, m_Row) == 0x110, "MonsterSkillRowData.m_Row offset mismatch");
static_assert(offsetof(MonsterSkillRowData, m_DefaultOverrideData) == 0x118, "MonsterSkillRowData.m_DefaultOverrideData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
