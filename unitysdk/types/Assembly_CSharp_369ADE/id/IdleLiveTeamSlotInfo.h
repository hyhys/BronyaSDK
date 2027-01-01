#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6DD850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_ADD_PROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6DC4E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_REMOVE_PROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6DC540)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_ONPROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6DC5A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD6DC680)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETLIMITLEVEL_OFFSET UNITYSDK_OFFSET(0xD6DC1D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPDATEUPGRADESLOT_OFFSET UNITYSDK_OFFSET(0xD6DCE90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPDATEMGRINFO_OFFSET UNITYSDK_OFFSET(0xD6DCFF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPGRADESLOT_OFFSET UNITYSDK_OFFSET(0xD6DD430)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETSLOTLEVELBYSLOTID_OFFSET UNITYSDK_OFFSET(0xD6DD550)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETUPGRADECOST_OFFSET UNITYSDK_OFFSET(0xD6DBF60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETSLOTEXTRAPOWERBYLEVEL_OFFSET UNITYSDK_OFFSET(0xD6DC0C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETNEXTLEVELUPREWARD_OFFSET UNITYSDK_OFFSET(0xD6DD5E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETLEVELUPREWARD_OFFSET UNITYSDK_OFFSET(0xD6DD6E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPDATESLOT_OFFSET UNITYSDK_OFFSET(0xD6DCF50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GET_LIMITLEVEL_OFFSET UNITYSDK_OFFSET(0xD6D6250)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GET_CANUPGRADESLOT_OFFSET UNITYSDK_OFFSET(0xD6DD7D0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamSlotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78678u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SlotUpgradeCostDic = 0x10u;
    static constexpr ::std::size_t kField_ProtocolReceived = 0x18u;
    static constexpr ::std::size_t kField_m_SlotExtraPowerByLevelDic = 0x20u;
    static constexpr ::std::size_t kField_m_SlotLevelDic = 0x28u;
    static constexpr ::std::size_t kField_m_SlotLevelUpRewardList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6DD850u;
    static constexpr ::std::uintptr_t kRva_add_ProtocolReceived = 0xD6DC4E0u;
    static constexpr ::std::uintptr_t kRva_remove_ProtocolReceived = 0xD6DC540u;
    static constexpr ::std::uintptr_t kRva_OnProtocolReceived = 0xD6DC5A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6DC680u;
    static constexpr ::std::uintptr_t kRva_GetLimitLevel = 0xD6DC1D0u;
    static constexpr ::std::uintptr_t kRva_UpdateUpgradeSlot = 0xD6DCE90u;
    static constexpr ::std::uintptr_t kRva_UpdateMgrInfo = 0xD6DCFF0u;
    static constexpr ::std::uintptr_t kRva_UpgradeSlot = 0xD6DD430u;
    static constexpr ::std::uintptr_t kRva_GetSlotLevelBySlotID = 0xD6DD550u;
    static constexpr ::std::uintptr_t kRva_GetUpgradeCost = 0xD6DBF60u;
    static constexpr ::std::uintptr_t kRva_GetSlotExtraPowerByLevel = 0xD6DC0C0u;
    static constexpr ::std::uintptr_t kRva_GetNextLevelUpReward = 0xD6DD5E0u;
    static constexpr ::std::uintptr_t kRva_GetLevelUpReward = 0xD6DD6E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSlot = 0xD6DCF50u;
    static constexpr ::std::uintptr_t kRva_get_LimitLevel = 0xD6D6250u;
    static constexpr ::std::uintptr_t kRva_get_CanUpgradeSlot = 0xD6DD7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamSlotInfo_TypeDefinitionIndex = 78678u;
#pragma pack(push, 1)
class IdleLiveTeamSlotInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass13_0;
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_SlotUpgradeCostDic; // 0x10
    ::Il2CppObject* ProtocolReceived; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* m_SlotExtraPowerByLevelDic; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_SlotLevelDic; // 0x28
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward*>* m_SlotLevelUpRewardList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6DD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ProtocolReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD6DC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ProtocolReceived"; using Fn = Fn_add_ProtocolReceived; };
    ::System::Void add_ProtocolReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_ADD_PROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_ADD_PROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ProtocolReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD6DC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ProtocolReceived"; using Fn = Fn_remove_ProtocolReceived; };
    ::System::Void remove_ProtocolReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_REMOVE_PROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_REMOVE_PROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnProtocolReceived = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD6DC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProtocolReceived"; using Fn = Fn_OnProtocolReceived; };
    ::System::Void OnProtocolReceived(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_ONPROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_ONPROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6DC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLimitLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLimitLevel { static constexpr ::std::uintptr_t rva = 0xD6DC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLimitLevel"; using Fn = Fn_GetLimitLevel; };
    ::System::UInt32 GetLimitLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETLIMITLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETLIMITLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateUpgradeSlot = ::System::Void (*)(void*, ::GDLPHFCCCFL*, const ::MethodInfo*);
    struct Hook_UpdateUpgradeSlot { static constexpr ::std::uintptr_t rva = 0xD6DCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUpgradeSlot"; using Fn = Fn_UpdateUpgradeSlot; };
    ::System::Void UpdateUpgradeSlot(::GDLPHFCCCFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPDATEUPGRADESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDLPHFCCCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPDATEUPGRADESLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMgrInfo = ::System::Void (*)(void*, ::CGBPOHBACGE*, const ::MethodInfo*);
    struct Hook_UpdateMgrInfo { static constexpr ::std::uintptr_t rva = 0xD6DCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMgrInfo"; using Fn = Fn_UpdateMgrInfo; };
    ::System::Void UpdateMgrInfo(::CGBPOHBACGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPDATEMGRINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGBPOHBACGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPDATEMGRINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpgradeSlot = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpgradeSlot { static constexpr ::std::uintptr_t rva = 0xD6DD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeSlot"; using Fn = Fn_UpgradeSlot; };
    ::System::Void UpgradeSlot(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPGRADESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPGRADESLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSlotLevelBySlotID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotLevelBySlotID { static constexpr ::std::uintptr_t rva = 0xD6DD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotLevelBySlotID"; using Fn = Fn_GetSlotLevelBySlotID; };
    ::System::UInt32 GetSlotLevelBySlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETSLOTLEVELBYSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETSLOTLEVELBYSLOTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUpgradeCost = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUpgradeCost { static constexpr ::std::uintptr_t rva = 0xD6DBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpgradeCost"; using Fn = Fn_GetUpgradeCost; };
    ::System::UInt32 GetUpgradeCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETUPGRADECOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETUPGRADECOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotExtraPowerByLevel = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotExtraPowerByLevel { static constexpr ::std::uintptr_t rva = 0xD6DC0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotExtraPowerByLevel"; using Fn = Fn_GetSlotExtraPowerByLevel; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetSlotExtraPowerByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETSLOTEXTRAPOWERBYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETSLOTEXTRAPOWERBYLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextLevelUpReward = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNextLevelUpReward { static constexpr ::std::uintptr_t rva = 0xD6DD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextLevelUpReward"; using Fn = Fn_GetNextLevelUpReward; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* GetNextLevelUpReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETNEXTLEVELUPREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETNEXTLEVELUPREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelUpReward = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelUpReward { static constexpr ::std::uintptr_t rva = 0xD6DD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelUpReward"; using Fn = Fn_GetLevelUpReward; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* GetLevelUpReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETLEVELUPREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GETLEVELUPREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSlot = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateSlot { static constexpr ::std::uintptr_t rva = 0xD6DCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSlot"; using Fn = Fn_m_UpdateSlot; };
    ::System::Void m_UpdateSlot(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPDATESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_UPDATESLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LimitLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitLevel { static constexpr ::std::uintptr_t rva = 0xD6D6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitLevel"; using Fn = Fn_get_LimitLevel; };
    ::System::Int32 get_LimitLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GET_LIMITLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GET_LIMITLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanUpgradeSlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUpgradeSlot { static constexpr ::std::uintptr_t rva = 0xD6DD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUpgradeSlot"; using Fn = Fn_get_CanUpgradeSlot; };
    ::System::Boolean get_CanUpgradeSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GET_CANUPGRADESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_GET_CANUPGRADESLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamSlotInfo) == 0x38, "IdleLiveTeamSlotInfo size mismatch");
static_assert(offsetof(IdleLiveTeamSlotInfo, m_SlotUpgradeCostDic) == 0x10, "IdleLiveTeamSlotInfo.m_SlotUpgradeCostDic offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotInfo, ProtocolReceived) == 0x18, "IdleLiveTeamSlotInfo.ProtocolReceived offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotInfo, m_SlotExtraPowerByLevelDic) == 0x20, "IdleLiveTeamSlotInfo.m_SlotExtraPowerByLevelDic offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotInfo, m_SlotLevelDic) == 0x28, "IdleLiveTeamSlotInfo.m_SlotLevelDic offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotInfo, m_SlotLevelUpRewardList) == 0x30, "IdleLiveTeamSlotInfo.m_SlotLevelUpRewardList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
