#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE523A0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_HASANYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xDE52510)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_HASTAKEALLREWARD_OFFSET UNITYSDK_OFFSET(0xDE527B0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SETNOWPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE52A70)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_TAKESECONDARYREWARDS_OFFSET UNITYSDK_OFFSET(0xDE52C30)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_TAKEMAINREWARD_OFFSET UNITYSDK_OFFSET(0xDE52F70)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEREWARDGROUPS_OFFSET UNITYSDK_OFFSET(0xDE52FC0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_UNLOCKSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDE53000)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xDE53010)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEMISSION_OFFSET UNITYSDK_OFFSET(0xDE53020)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SET_LIGHTCONEMISSION_OFFSET UNITYSDK_OFFSET(0xDE53030)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_RELATIVEMAINMISSION_OFFSET UNITYSDK_OFFSET(0xDE53040)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SET_RELATIVEMAINMISSION_OFFSET UNITYSDK_OFFSET(0xDE53050)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEID_OFFSET UNITYSDK_OFFSET(0xDE53060)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_GOTOSTATUS_OFFSET UNITYSDK_OFFSET(0xDE53120)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_ADDREWARDGROUP_OFFSET UNITYSDK_OFFSET(0xDE53220)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_GOTOCONFIG_OFFSET UNITYSDK_OFFSET(0xDE53310)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEQUEST_OFFSET UNITYSDK_OFFSET(0xDE53320)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SET_LIGHTCONEQUEST_OFFSET UNITYSDK_OFFSET(0xDE53330)

namespace RPG::Client {
namespace offsets {
struct CommonActivityLightConeRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64262u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LightConeRewardGroups = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockSchedule_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LightConeMission_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LightConeQuest_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GotoConfig_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ActivityModuleID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RelativeMainMission_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE523A0u;
    static constexpr ::std::uintptr_t kRva_HasAnyRewardCanTake = 0xDE52510u;
    static constexpr int kSlot_HasAnyRewardCanTake = 10;
    static constexpr ::std::uintptr_t kRva_HasTakeAllReward = 0xDE527B0u;
    static constexpr int kSlot_HasTakeAllReward = 11;
    static constexpr ::std::uintptr_t kRva_SetNowProgressNum = 0xDE52A70u;
    static constexpr int kSlot_SetNowProgressNum = 12;
    static constexpr ::std::uintptr_t kRva_TakeSecondaryRewards = 0xDE52C30u;
    static constexpr int kSlot_TakeSecondaryRewards = 13;
    static constexpr ::std::uintptr_t kRva_TakeMainReward = 0xDE52F70u;
    static constexpr int kSlot_TakeMainReward = 14;
    static constexpr ::std::uintptr_t kRva_get_LightConeRewardGroups = 0xDE52FC0u;
    static constexpr int kSlot_get_LightConeRewardGroups = 4;
    static constexpr ::std::uintptr_t kRva_get_UnlockSchedule = 0xDE53000u;
    static constexpr int kSlot_get_UnlockSchedule = 5;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xDE53010u;
    static constexpr int kSlot_get_ActivityModuleID = 6;
    static constexpr ::std::uintptr_t kRva_get_LightConeMission = 0xDE53020u;
    static constexpr ::std::uintptr_t kRva_set_LightConeMission = 0xDE53030u;
    static constexpr ::std::uintptr_t kRva_get_RelativeMainMission = 0xDE53040u;
    static constexpr int kSlot_get_RelativeMainMission = 8;
    static constexpr ::std::uintptr_t kRva_set_RelativeMainMission = 0xDE53050u;
    static constexpr ::std::uintptr_t kRva_get_LightConeID = 0xDE53060u;
    static constexpr int kSlot_get_LightConeID = 7;
    static constexpr ::std::uintptr_t kRva_get_GotoStatus = 0xDE53120u;
    static constexpr int kSlot_get_GotoStatus = 9;
    static constexpr ::std::uintptr_t kRva_AddRewardGroup = 0xDE53220u;
    static constexpr ::std::uintptr_t kRva_get_GotoConfig = 0xDE53310u;
    static constexpr int kSlot_get_GotoConfig = 15;
    static constexpr ::std::uintptr_t kRva_get_LightConeQuest = 0xDE53320u;
    static constexpr ::std::uintptr_t kRva_set_LightConeQuest = 0xDE53330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonActivityLightConeRewardData_TypeDefinitionIndex = 64262u;
#pragma pack(push, 1)
class CommonActivityLightConeRewardData : public ::Il2CppObject {
public:
    ::Il2CppList<::CDHOODLNMAK*>* m_LightConeRewardGroups; // 0x10
    ::RPG::Client::ScheduleData* m_UnlockSchedule_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityLightConeMissionCondition* m_LightConeMission_k_u_BackingField; // 0x20
    ::RPG::Client::ActivityLightConeQuestCondition* m_LightConeQuest_k_u_BackingField; // 0x28
    ::NEODDOGBHEN* m_GotoConfig_k_u_BackingField; // 0x30
    ::System::UInt32 m_ActivityModuleID_k_u_BackingField; // 0x38
    ::System::UInt32 m_RelativeMainMission_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE523A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HasAnyRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyRewardCanTake { static constexpr ::std::uintptr_t rva = 0xDE52510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HasAnyRewardCanTake"; using Fn = Fn_HasAnyRewardCanTake; };
    ::System::Boolean HasAnyRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_HASANYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_HASANYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasAnyRewardCanTake() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HasTakeAllReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTakeAllReward { static constexpr ::std::uintptr_t rva = 0xDE527B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "HasTakeAllReward"; using Fn = Fn_HasTakeAllReward; };
    ::System::Boolean HasTakeAllReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_HASTAKEALLREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_HASTAKEALLREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasTakeAllReward() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SetNowProgressNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetNowProgressNum { static constexpr ::std::uintptr_t rva = 0xDE52A70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetNowProgressNum"; using Fn = Fn_SetNowProgressNum; };
    ::System::Void SetNowProgressNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SETNOWPROGRESSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SETNOWPROGRESSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetNowProgressNum(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_TakeSecondaryRewards = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TakeSecondaryRewards { static constexpr ::std::uintptr_t rva = 0xDE52C30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "TakeSecondaryRewards"; using Fn = Fn_TakeSecondaryRewards; };
    ::System::Boolean TakeSecondaryRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_TAKESECONDARYREWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_TAKESECONDARYREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TakeSecondaryRewards() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_TakeMainReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeMainReward { static constexpr ::std::uintptr_t rva = 0xDE52F70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "TakeMainReward"; using Fn = Fn_TakeMainReward; };
    ::System::Void TakeMainReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_TAKEMAINREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_TAKEMAINREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TakeMainReward() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_LightConeRewardGroups = ::Il2CppList<::CDHOODLNMAK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeRewardGroups { static constexpr ::std::uintptr_t rva = 0xDE52FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_LightConeRewardGroups"; using Fn = Fn_get_LightConeRewardGroups; };
    ::Il2CppList<::CDHOODLNMAK*>* get_LightConeRewardGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEREWARDGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CDHOODLNMAK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEREWARDGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::CDHOODLNMAK*>* CallVirtual_get_LightConeRewardGroups() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::CDHOODLNMAK*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_UnlockSchedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSchedule { static constexpr ::std::uintptr_t rva = 0xDE53000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UnlockSchedule"; using Fn = Fn_get_UnlockSchedule; };
    ::RPG::Client::ScheduleData* get_UnlockSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_UNLOCKSCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_UNLOCKSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_UnlockSchedule() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xDE53010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ActivityModuleID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LightConeMission = ::RPG::Client::ActivityLightConeMissionCondition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeMission { static constexpr ::std::uintptr_t rva = 0xDE53020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeMission"; using Fn = Fn_get_LightConeMission; };
    ::RPG::Client::ActivityLightConeMissionCondition* get_LightConeMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLightConeMissionCondition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightConeMission = ::System::Void (*)(void*, ::RPG::Client::ActivityLightConeMissionCondition*, const ::MethodInfo*);
    struct Hook_set_LightConeMission { static constexpr ::std::uintptr_t rva = 0xDE53030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightConeMission"; using Fn = Fn_set_LightConeMission; };
    ::System::Void set_LightConeMission(::RPG::Client::ActivityLightConeMissionCondition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SET_LIGHTCONEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityLightConeMissionCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SET_LIGHTCONEMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelativeMainMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativeMainMission { static constexpr ::std::uintptr_t rva = 0xDE53040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RelativeMainMission"; using Fn = Fn_get_RelativeMainMission; };
    ::System::UInt32 get_RelativeMainMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_RELATIVEMAINMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_RELATIVEMAINMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RelativeMainMission() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_RelativeMainMission = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RelativeMainMission { static constexpr ::std::uintptr_t rva = 0xDE53050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelativeMainMission"; using Fn = Fn_set_RelativeMainMission; };
    ::System::Void set_RelativeMainMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SET_RELATIVEMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SET_RELATIVEMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightConeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeID { static constexpr ::std::uintptr_t rva = 0xDE53060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_LightConeID"; using Fn = Fn_get_LightConeID; };
    ::System::UInt32 get_LightConeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LightConeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_GotoStatus = ::RPG::Client::LightConeRewardGotoStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoStatus { static constexpr ::std::uintptr_t rva = 0xDE53120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_GotoStatus"; using Fn = Fn_get_GotoStatus; };
    ::RPG::Client::LightConeRewardGotoStatus get_GotoStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_GOTOSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeRewardGotoStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_GOTOSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LightConeRewardGotoStatus CallVirtual_get_GotoStatus() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LightConeRewardGotoStatus>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AddRewardGroup = ::System::Void (*)(void*, ::CDHOODLNMAK*, const ::MethodInfo*);
    struct Hook_AddRewardGroup { static constexpr ::std::uintptr_t rva = 0xDE53220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRewardGroup"; using Fn = Fn_AddRewardGroup; };
    ::System::Void AddRewardGroup(::CDHOODLNMAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_ADDREWARDGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDHOODLNMAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_ADDREWARDGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GotoConfig = ::NEODDOGBHEN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoConfig { static constexpr ::std::uintptr_t rva = 0xDE53310u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_GotoConfig"; using Fn = Fn_get_GotoConfig; };
    ::NEODDOGBHEN* get_GotoConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_GOTOCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEODDOGBHEN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_GOTOCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NEODDOGBHEN* CallVirtual_get_GotoConfig() {
        return ::unitysdk::invoke_virtual<::NEODDOGBHEN*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_LightConeQuest = ::RPG::Client::ActivityLightConeQuestCondition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeQuest { static constexpr ::std::uintptr_t rva = 0xDE53320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeQuest"; using Fn = Fn_get_LightConeQuest; };
    ::RPG::Client::ActivityLightConeQuestCondition* get_LightConeQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLightConeQuestCondition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_GET_LIGHTCONEQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightConeQuest = ::System::Void (*)(void*, ::RPG::Client::ActivityLightConeQuestCondition*, const ::MethodInfo*);
    struct Hook_set_LightConeQuest { static constexpr ::std::uintptr_t rva = 0xDE53330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightConeQuest"; using Fn = Fn_set_LightConeQuest; };
    ::System::Void set_LightConeQuest(::RPG::Client::ActivityLightConeQuestCondition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SET_LIGHTCONEQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityLightConeQuestCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDDATA_SET_LIGHTCONEQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonActivityLightConeRewardData) == 0x40, "CommonActivityLightConeRewardData size mismatch");
static_assert(offsetof(CommonActivityLightConeRewardData, m_LightConeRewardGroups) == 0x10, "CommonActivityLightConeRewardData.m_LightConeRewardGroups offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardData, m_UnlockSchedule_k_u_BackingField) == 0x18, "CommonActivityLightConeRewardData.m_UnlockSchedule_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardData, m_LightConeMission_k_u_BackingField) == 0x20, "CommonActivityLightConeRewardData.m_LightConeMission_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardData, m_LightConeQuest_k_u_BackingField) == 0x28, "CommonActivityLightConeRewardData.m_LightConeQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardData, m_GotoConfig_k_u_BackingField) == 0x30, "CommonActivityLightConeRewardData.m_GotoConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardData, m_ActivityModuleID_k_u_BackingField) == 0x38, "CommonActivityLightConeRewardData.m_ActivityModuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardData, m_RelativeMainMission_k_u_BackingField) == 0x3C, "CommonActivityLightConeRewardData.m_RelativeMainMission_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
