#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveQuestTreeRewardData.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C4F00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6C4CB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_REFRESHQUESTDATA_OFFSET UNITYSDK_OFFSET(0xD6C5430)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xD6C54E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_EQUIPDATA_OFFSET UNITYSDK_OFFSET(0xD6C5640)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_EQUIPDATA_OFFSET UNITYSDK_OFFSET(0xD6C5650)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_REWARDDATA_OFFSET UNITYSDK_OFFSET(0xD6C5660)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_REWARDDATA_OFFSET UNITYSDK_OFFSET(0xD6C5680)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_SPECIALEQUIP_OFFSET UNITYSDK_OFFSET(0xD6C5690)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_SPECIALEQUIP_OFFSET UNITYSDK_OFFSET(0xD6C56A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_QUESTDATA_OFFSET UNITYSDK_OFFSET(0xD6C56B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_QUESTDATA_OFFSET UNITYSDK_OFFSET(0xD6C56C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6C56D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xD6C5720)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xD6C5730)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_ISEQUIP_OFFSET UNITYSDK_OFFSET(0xD6C5740)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_ISEQUIP_OFFSET UNITYSDK_OFFSET(0xD6C5750)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xD6C5760)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xD6C5770)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveQuestTreeItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78947u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialEquip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_QuestData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EquipData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RoundIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsEquip_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsSpecial_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_RewardData_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C4F00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6C4CB0u;
    static constexpr ::std::uintptr_t kRva_RefreshQuestData = 0xD6C5430u;
    static constexpr ::std::uintptr_t kRva_m_GetStatus = 0xD6C54E0u;
    static constexpr ::std::uintptr_t kRva_get_EquipData = 0xD6C5640u;
    static constexpr ::std::uintptr_t kRva_set_EquipData = 0xD6C5650u;
    static constexpr ::std::uintptr_t kRva_get_RewardData = 0xD6C5660u;
    static constexpr ::std::uintptr_t kRva_set_RewardData = 0xD6C5680u;
    static constexpr ::std::uintptr_t kRva_get_SpecialEquip = 0xD6C5690u;
    static constexpr ::std::uintptr_t kRva_set_SpecialEquip = 0xD6C56A0u;
    static constexpr ::std::uintptr_t kRva_get_QuestData = 0xD6C56B0u;
    static constexpr ::std::uintptr_t kRva_set_QuestData = 0xD6C56C0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xD6C56D0u;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xD6C5720u;
    static constexpr ::std::uintptr_t kRva_set_RoundIconPath = 0xD6C5730u;
    static constexpr ::std::uintptr_t kRva_get_IsEquip = 0xD6C5740u;
    static constexpr ::std::uintptr_t kRva_set_IsEquip = 0xD6C5750u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xD6C5760u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecial = 0xD6C5770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveQuestTreeItemData_TypeDefinitionIndex = 78947u;
#pragma pack(push, 1)
class IdleLiveQuestTreeItemData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::SpecialEquip* m_SpecialEquip_k_u_BackingField; // 0x10
    ::RPG::Client::QuestData* m_QuestData_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* m_EquipData_k_u_BackingField; // 0x20
    ::System::String* m_RoundIconPath_k_u_BackingField; // 0x28
    ::System::Boolean m_IsEquip_k_u_BackingField; // 0x30
    ::System::Boolean m_IsSpecial_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeRewardData m_RewardData_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6C4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshQuestData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshQuestData { static constexpr ::std::uintptr_t rva = 0xD6C5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshQuestData"; using Fn = Fn_RefreshQuestData; };
    ::System::Void RefreshQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_REFRESHQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_REFRESHQUESTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStatus { static constexpr ::std::uintptr_t rva = 0xD6C54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStatus"; using Fn = Fn_m_GetStatus; };
    ::AKFLCCJFKNF m_GetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipData = ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipData { static constexpr ::std::uintptr_t rva = 0xD6C5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipData"; using Fn = Fn_get_EquipData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* get_EquipData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_EQUIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_EQUIPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipData = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*);
    struct Hook_set_EquipData { static constexpr ::std::uintptr_t rva = 0xD6C5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipData"; using Fn = Fn_set_EquipData; };
    ::System::Void set_EquipData(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_EQUIPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_EQUIPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardData = ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeRewardData (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardData { static constexpr ::std::uintptr_t rva = 0xD6C5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardData"; using Fn = Fn_get_RewardData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeRewardData get_RewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_REWARDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeRewardData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_REWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardData = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeRewardData, const ::MethodInfo*);
    struct Hook_set_RewardData { static constexpr ::std::uintptr_t rva = 0xD6C5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardData"; using Fn = Fn_set_RewardData; };
    ::System::Void set_RewardData(::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeRewardData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_REWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeRewardData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_REWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialEquip = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialEquip { static constexpr ::std::uintptr_t rva = 0xD6C5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialEquip"; using Fn = Fn_get_SpecialEquip; };
    ::RPG::Client::ActivityIdleLive::SpecialEquip* get_SpecialEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_SPECIALEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_SPECIALEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_set_SpecialEquip { static constexpr ::std::uintptr_t rva = 0xD6C56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialEquip"; using Fn = Fn_set_SpecialEquip; };
    ::System::Void set_SpecialEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_SPECIALEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_SPECIALEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestData { static constexpr ::std::uintptr_t rva = 0xD6C56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestData"; using Fn = Fn_get_QuestData; };
    ::RPG::Client::QuestData* get_QuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_QUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_QUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestData = ::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_set_QuestData { static constexpr ::std::uintptr_t rva = 0xD6C56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestData"; using Fn = Fn_set_QuestData; };
    ::System::Void set_QuestData(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_QUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_QUESTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xD6C56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::AKFLCCJFKNF get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xD6C5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xD6C5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundIconPath"; using Fn = Fn_set_RoundIconPath; };
    ::System::Void set_RoundIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_ROUNDICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_ROUNDICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEquip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquip { static constexpr ::std::uintptr_t rva = 0xD6C5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquip"; using Fn = Fn_get_IsEquip; };
    ::System::Boolean get_IsEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_ISEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_ISEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEquip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEquip { static constexpr ::std::uintptr_t rva = 0xD6C5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEquip"; using Fn = Fn_set_IsEquip; };
    ::System::Void set_IsEquip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_ISEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_ISEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xD6C5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecial { static constexpr ::std::uintptr_t rva = 0xD6C5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecial"; using Fn = Fn_set_IsSpecial; };
    ::System::Void set_IsSpecial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_ISSPECIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEITEMDATA_SET_ISSPECIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveQuestTreeItemData) == 0x40, "IdleLiveQuestTreeItemData size mismatch");
static_assert(offsetof(IdleLiveQuestTreeItemData, m_SpecialEquip_k_u_BackingField) == 0x10, "IdleLiveQuestTreeItemData.m_SpecialEquip_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeItemData, m_QuestData_k_u_BackingField) == 0x18, "IdleLiveQuestTreeItemData.m_QuestData_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeItemData, m_EquipData_k_u_BackingField) == 0x20, "IdleLiveQuestTreeItemData.m_EquipData_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeItemData, m_RoundIconPath_k_u_BackingField) == 0x28, "IdleLiveQuestTreeItemData.m_RoundIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeItemData, m_IsEquip_k_u_BackingField) == 0x30, "IdleLiveQuestTreeItemData.m_IsEquip_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeItemData, m_IsSpecial_k_u_BackingField) == 0x31, "IdleLiveQuestTreeItemData.m_IsSpecial_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeItemData, m_RewardData_k_u_BackingField) == 0x34, "IdleLiveQuestTreeItemData.m_RewardData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
