#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MuseumTargetRewardType.h"

#define RPG_CLIENT_MUSEUMTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xED0DAC0)
#define RPG_CLIENT_MUSEUMTARGET_GET_ID_OFFSET UNITYSDK_OFFSET(0xED0D700)
#define RPG_CLIENT_MUSEUMTARGET_SET_ID_OFFSET UNITYSDK_OFFSET(0xED0D710)
#define RPG_CLIENT_MUSEUMTARGET_GET_ROW_OFFSET UNITYSDK_OFFSET(0xED0D720)
#define RPG_CLIENT_MUSEUMTARGET_SET_ROW_OFFSET UNITYSDK_OFFSET(0xED0D730)
#define RPG_CLIENT_MUSEUMTARGET_GET_TRIGGERTURN_OFFSET UNITYSDK_OFFSET(0xED0D740)
#define RPG_CLIENT_MUSEUMTARGET_SET_TRIGGERTURN_OFFSET UNITYSDK_OFFSET(0xED0D750)
#define RPG_CLIENT_MUSEUMTARGET_GET_MISSIONS_OFFSET UNITYSDK_OFFSET(0xED0D760)
#define RPG_CLIENT_MUSEUMTARGET_SET_MISSIONS_OFFSET UNITYSDK_OFFSET(0xED0D770)
#define RPG_CLIENT_MUSEUMTARGET_GET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0xED0D780)
#define RPG_CLIENT_MUSEUMTARGET_SET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0xED0D790)
#define RPG_CLIENT_MUSEUMTARGET_GET_REWARDITEMDATA_OFFSET UNITYSDK_OFFSET(0xED0D7A0)
#define RPG_CLIENT_MUSEUMTARGET_SET_REWARDITEMDATA_OFFSET UNITYSDK_OFFSET(0xED0D7B0)
#define RPG_CLIENT_MUSEUMTARGET_GET_REWARDSTAFF_OFFSET UNITYSDK_OFFSET(0xED0D7C0)
#define RPG_CLIENT_MUSEUMTARGET_SET_REWARDSTAFF_OFFSET UNITYSDK_OFFSET(0xED0D7D0)
#define RPG_CLIENT_MUSEUMTARGET_GET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0xED0D7E0)
#define RPG_CLIENT_MUSEUMTARGET_SET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0xED0D7F0)
#define RPG_CLIENT_MUSEUMTARGET_GET_REWARDFUND_OFFSET UNITYSDK_OFFSET(0xED0D800)
#define RPG_CLIENT_MUSEUMTARGET_SET_REWARDFUND_OFFSET UNITYSDK_OFFSET(0xED0D810)
#define RPG_CLIENT_MUSEUMTARGET_GET_RENEWPOINTPROGRESS_OFFSET UNITYSDK_OFFSET(0xED0D820)
#define RPG_CLIENT_MUSEUMTARGET_SET_RENEWPOINTPROGRESS_OFFSET UNITYSDK_OFFSET(0xED0D830)
#define RPG_CLIENT_MUSEUMTARGET_GET_ANYAREAPERFECTPROGRESS_OFFSET UNITYSDK_OFFSET(0xED0D840)
#define RPG_CLIENT_MUSEUMTARGET_SET_ANYAREAPERFECTPROGRESS_OFFSET UNITYSDK_OFFSET(0xED0D850)
#define RPG_CLIENT_MUSEUMTARGET_GET_ALLAREASPERFECTPROGRESS_OFFSET UNITYSDK_OFFSET(0xED0D860)
#define RPG_CLIENT_MUSEUMTARGET_SET_ALLAREASPERFECTPROGRESS_OFFSET UNITYSDK_OFFSET(0xED0D870)
#define RPG_CLIENT_MUSEUMTARGET_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xED0D880)
#define RPG_CLIENT_MUSEUMTARGET_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xED0D890)
#define RPG_CLIENT_MUSEUMTARGET_CREATE_OFFSET UNITYSDK_OFFSET(0xED0D8A0)
#define RPG_CLIENT_MUSEUMTARGET_SYNCDATA_OFFSET UNITYSDK_OFFSET(0xED0E130)
#define RPG_CLIENT_MUSEUMTARGET_SYNCDATA_OFFSET_2 UNITYSDK_OFFSET(0xED0E580)
#define RPG_CLIENT_MUSEUMTARGET_SETREWARD_OFFSET UNITYSDK_OFFSET(0xED0DBA0)
#define RPG_CLIENT_MUSEUMTARGET_REFRESHISFINISH_OFFSET UNITYSDK_OFFSET(0xED0E420)

namespace RPG::Client {
namespace offsets {
struct MuseumTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69480u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardItemData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RewardStaff_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Missions_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RewardItem_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TriggerTurn_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_RewardFund_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_RenewPointProgress_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AllAreasPerfectProgress_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_AnyAreaPerfectProgress_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RewardType_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0DAC0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED0D700u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED0D710u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xED0D720u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xED0D730u;
    static constexpr ::std::uintptr_t kRva_get_TriggerTurn = 0xED0D740u;
    static constexpr ::std::uintptr_t kRva_set_TriggerTurn = 0xED0D750u;
    static constexpr ::std::uintptr_t kRva_get_Missions = 0xED0D760u;
    static constexpr ::std::uintptr_t kRva_set_Missions = 0xED0D770u;
    static constexpr ::std::uintptr_t kRva_get_RewardType = 0xED0D780u;
    static constexpr ::std::uintptr_t kRva_set_RewardType = 0xED0D790u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemData = 0xED0D7A0u;
    static constexpr ::std::uintptr_t kRva_set_RewardItemData = 0xED0D7B0u;
    static constexpr ::std::uintptr_t kRva_get_RewardStaff = 0xED0D7C0u;
    static constexpr ::std::uintptr_t kRva_set_RewardStaff = 0xED0D7D0u;
    static constexpr ::std::uintptr_t kRva_get_RewardItem = 0xED0D7E0u;
    static constexpr ::std::uintptr_t kRva_set_RewardItem = 0xED0D7F0u;
    static constexpr ::std::uintptr_t kRva_get_RewardFund = 0xED0D800u;
    static constexpr ::std::uintptr_t kRva_set_RewardFund = 0xED0D810u;
    static constexpr ::std::uintptr_t kRva_get_RenewPointProgress = 0xED0D820u;
    static constexpr ::std::uintptr_t kRva_set_RenewPointProgress = 0xED0D830u;
    static constexpr ::std::uintptr_t kRva_get_AnyAreaPerfectProgress = 0xED0D840u;
    static constexpr ::std::uintptr_t kRva_set_AnyAreaPerfectProgress = 0xED0D850u;
    static constexpr ::std::uintptr_t kRva_get_AllAreasPerfectProgress = 0xED0D860u;
    static constexpr ::std::uintptr_t kRva_set_AllAreasPerfectProgress = 0xED0D870u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xED0D880u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xED0D890u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED0D8A0u;
    static constexpr ::std::uintptr_t kRva_SyncData = 0xED0E130u;
    static constexpr ::std::uintptr_t kRva_SyncData_2 = 0xED0E580u;
    static constexpr ::std::uintptr_t kRva_m_SetReward = 0xED0DBA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIsFinish = 0xED0E420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumTarget_TypeDefinitionIndex = 69480u;
#pragma pack(push, 1)
class MuseumTarget : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* m_RewardItemData_k_u_BackingField; // 0x10
    ::RPG::Client::MuseumStaffData* m_RewardStaff_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumTargetMission*>* m_Missions_k_u_BackingField; // 0x20
    ::RPG::Client::MuseumExhibitItemData* m_RewardItem_k_u_BackingField; // 0x28
    ::RPG::GameCore::MuseumTargetRow* m_Row_k_u_BackingField; // 0x30
    ::System::UInt32 m_TriggerTurn_k_u_BackingField; // 0x38
    ::System::UInt32 m_ID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_RewardFund_k_u_BackingField; // 0x40
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::UInt32 m_RenewPointProgress_k_u_BackingField; // 0x48
    ::System::UInt32 m_AllAreasPerfectProgress_k_u_BackingField; // 0x4C
    ::System::UInt32 m_AnyAreaPerfectProgress_k_u_BackingField; // 0x50
    ::RPG::GameCore::MuseumTargetRewardType m_RewardType_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED0D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED0D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MuseumTargetRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xED0D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MuseumTargetRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumTargetRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MuseumTargetRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xED0D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MuseumTargetRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MuseumTargetRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerTurn { static constexpr ::std::uintptr_t rva = 0xED0D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerTurn"; using Fn = Fn_get_TriggerTurn; };
    ::System::UInt32 get_TriggerTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_TRIGGERTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_TRIGGERTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TriggerTurn { static constexpr ::std::uintptr_t rva = 0xED0D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerTurn"; using Fn = Fn_set_TriggerTurn; };
    ::System::Void set_TriggerTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_TRIGGERTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_TRIGGERTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Missions = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumTargetMission*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Missions { static constexpr ::std::uintptr_t rva = 0xED0D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Missions"; using Fn = Fn_get_Missions; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumTargetMission*>* get_Missions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_MISSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumTargetMission*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_MISSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Missions = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumTargetMission*>*, const ::MethodInfo*);
    struct Hook_set_Missions { static constexpr ::std::uintptr_t rva = 0xED0D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Missions"; using Fn = Fn_set_Missions; };
    ::System::Void set_Missions(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumTargetMission*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_MISSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumTargetMission*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_MISSIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardType = ::RPG::GameCore::MuseumTargetRewardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardType { static constexpr ::std::uintptr_t rva = 0xED0D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardType"; using Fn = Fn_get_RewardType; };
    ::RPG::GameCore::MuseumTargetRewardType get_RewardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_REWARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumTargetRewardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_REWARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardType = ::System::Void (*)(void*, ::RPG::GameCore::MuseumTargetRewardType, const ::MethodInfo*);
    struct Hook_set_RewardType { static constexpr ::std::uintptr_t rva = 0xED0D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardType"; using Fn = Fn_set_RewardType; };
    ::System::Void set_RewardType(::RPG::GameCore::MuseumTargetRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_REWARDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MuseumTargetRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_REWARDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemData { static constexpr ::std::uintptr_t rva = 0xED0D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItemData"; using Fn = Fn_get_RewardItemData; };
    ::RPG::Client::ItemData* get_RewardItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_REWARDITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_REWARDITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItemData = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_RewardItemData { static constexpr ::std::uintptr_t rva = 0xED0D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItemData"; using Fn = Fn_set_RewardItemData; };
    ::System::Void set_RewardItemData(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_REWARDITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_REWARDITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardStaff = ::RPG::Client::MuseumStaffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardStaff { static constexpr ::std::uintptr_t rva = 0xED0D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardStaff"; using Fn = Fn_get_RewardStaff; };
    ::RPG::Client::MuseumStaffData* get_RewardStaff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_REWARDSTAFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumStaffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_REWARDSTAFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardStaff = ::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*);
    struct Hook_set_RewardStaff { static constexpr ::std::uintptr_t rva = 0xED0D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardStaff"; using Fn = Fn_set_RewardStaff; };
    ::System::Void set_RewardStaff(::RPG::Client::MuseumStaffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_REWARDSTAFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_REWARDSTAFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItem = ::RPG::Client::MuseumExhibitItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItem { static constexpr ::std::uintptr_t rva = 0xED0D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItem"; using Fn = Fn_get_RewardItem; };
    ::RPG::Client::MuseumExhibitItemData* get_RewardItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_REWARDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumExhibitItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_REWARDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItem = ::System::Void (*)(void*, ::RPG::Client::MuseumExhibitItemData*, const ::MethodInfo*);
    struct Hook_set_RewardItem { static constexpr ::std::uintptr_t rva = 0xED0D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItem"; using Fn = Fn_set_RewardItem; };
    ::System::Void set_RewardItem(::RPG::Client::MuseumExhibitItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_REWARDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumExhibitItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_REWARDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardFund = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardFund { static constexpr ::std::uintptr_t rva = 0xED0D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardFund"; using Fn = Fn_get_RewardFund; };
    ::System::UInt32 get_RewardFund(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_REWARDFUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_REWARDFUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardFund = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardFund { static constexpr ::std::uintptr_t rva = 0xED0D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardFund"; using Fn = Fn_set_RewardFund; };
    ::System::Void set_RewardFund(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_REWARDFUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_REWARDFUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RenewPointProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenewPointProgress { static constexpr ::std::uintptr_t rva = 0xED0D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenewPointProgress"; using Fn = Fn_get_RenewPointProgress; };
    ::System::UInt32 get_RenewPointProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_RENEWPOINTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_RENEWPOINTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RenewPointProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RenewPointProgress { static constexpr ::std::uintptr_t rva = 0xED0D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RenewPointProgress"; using Fn = Fn_set_RenewPointProgress; };
    ::System::Void set_RenewPointProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_RENEWPOINTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_RENEWPOINTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnyAreaPerfectProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyAreaPerfectProgress { static constexpr ::std::uintptr_t rva = 0xED0D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyAreaPerfectProgress"; using Fn = Fn_get_AnyAreaPerfectProgress; };
    ::System::UInt32 get_AnyAreaPerfectProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_ANYAREAPERFECTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_ANYAREAPERFECTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnyAreaPerfectProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AnyAreaPerfectProgress { static constexpr ::std::uintptr_t rva = 0xED0D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnyAreaPerfectProgress"; using Fn = Fn_set_AnyAreaPerfectProgress; };
    ::System::Void set_AnyAreaPerfectProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_ANYAREAPERFECTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_ANYAREAPERFECTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllAreasPerfectProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllAreasPerfectProgress { static constexpr ::std::uintptr_t rva = 0xED0D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllAreasPerfectProgress"; using Fn = Fn_get_AllAreasPerfectProgress; };
    ::System::UInt32 get_AllAreasPerfectProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_ALLAREASPERFECTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_ALLAREASPERFECTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllAreasPerfectProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AllAreasPerfectProgress { static constexpr ::std::uintptr_t rva = 0xED0D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllAreasPerfectProgress"; using Fn = Fn_set_AllAreasPerfectProgress; };
    ::System::Void set_AllAreasPerfectProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_ALLAREASPERFECTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_ALLAREASPERFECTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xED0D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xED0D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MuseumTarget* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED0D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MuseumTarget* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumTarget* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncData = ::System::Void (*)(void*, ::KPCNNOGGIDO*, const ::MethodInfo*);
    struct Hook_SyncData { static constexpr ::std::uintptr_t rva = 0xED0E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData; };
    ::System::Void SyncData(::KPCNNOGGIDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCNNOGGIDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncData_2 = ::System::Void (*)(void*, ::LICMNPOKCMB*, const ::MethodInfo*);
    struct Hook_SyncData_2 { static constexpr ::std::uintptr_t rva = 0xED0E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData_2; };
    ::System::Void SyncData_2(::LICMNPOKCMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SYNCDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LICMNPOKCMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SYNCDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetReward { static constexpr ::std::uintptr_t rva = 0xED0DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetReward"; using Fn = Fn_m_SetReward; };
    ::System::Void m_SetReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_SETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_SETREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshIsFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIsFinish { static constexpr ::std::uintptr_t rva = 0xED0E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIsFinish"; using Fn = Fn_m_RefreshIsFinish; };
    ::System::Void m_RefreshIsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGET_REFRESHISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGET_REFRESHISFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumTarget) == 0x58, "MuseumTarget size mismatch");
static_assert(offsetof(MuseumTarget, m_RewardItemData_k_u_BackingField) == 0x10, "MuseumTarget.m_RewardItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_RewardStaff_k_u_BackingField) == 0x18, "MuseumTarget.m_RewardStaff_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_Missions_k_u_BackingField) == 0x20, "MuseumTarget.m_Missions_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_RewardItem_k_u_BackingField) == 0x28, "MuseumTarget.m_RewardItem_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_Row_k_u_BackingField) == 0x30, "MuseumTarget.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_TriggerTurn_k_u_BackingField) == 0x38, "MuseumTarget.m_TriggerTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_ID_k_u_BackingField) == 0x3C, "MuseumTarget.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_RewardFund_k_u_BackingField) == 0x40, "MuseumTarget.m_RewardFund_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_IsFinish_k_u_BackingField) == 0x44, "MuseumTarget.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_RenewPointProgress_k_u_BackingField) == 0x48, "MuseumTarget.m_RenewPointProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_AllAreasPerfectProgress_k_u_BackingField) == 0x4C, "MuseumTarget.m_AllAreasPerfectProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_AnyAreaPerfectProgress_k_u_BackingField) == 0x50, "MuseumTarget.m_AnyAreaPerfectProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTarget, m_RewardType_k_u_BackingField) == 0x54, "MuseumTarget.m_RewardType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
