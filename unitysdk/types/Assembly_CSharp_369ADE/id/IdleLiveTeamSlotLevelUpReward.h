#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveTeamSlotLevelUpRewardType.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_CTOR_OFFSET UNITYSDK_OFFSET(0xD6DDA60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_CREATE_OFFSET UNITYSDK_OFFSET(0xD6DCB50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD6DDA70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD6DDA80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6DDA90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6DDAA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0xD6DDAB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0xD6DDAC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_CURRENCYICONPATHS_OFFSET UNITYSDK_OFFSET(0xD6DDAD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_CURRENCYICONPATHS_OFFSET UNITYSDK_OFFSET(0xD6DDAE0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamSlotLevelUpReward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78681u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rewards_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrencyIconPaths_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6DDA60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6DCB50u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD6DDA70u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xD6DDA80u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD6DDA90u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xD6DDAA0u;
    static constexpr ::std::uintptr_t kRva_get_Rewards = 0xD6DDAB0u;
    static constexpr ::std::uintptr_t kRva_set_Rewards = 0xD6DDAC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyIconPaths = 0xD6DDAD0u;
    static constexpr ::std::uintptr_t kRva_set_CurrencyIconPaths = 0xD6DDAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamSlotLevelUpReward_TypeDefinitionIndex = 78681u;
#pragma pack(push, 1)
class IdleLiveTeamSlotLevelUpReward : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_Rewards_k_u_BackingField; // 0x10
    ::Il2CppList<::System::String*>* m_CurrencyIconPaths_k_u_BackingField; // 0x18
    ::System::UInt32 m_Level_k_u_BackingField; // 0x20
    ::RPG::GameCore::IdleLiveTeamSlotLevelUpRewardType m_Type_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6DDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* (*)(::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6DCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* Create(::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* (*)(::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD6DDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xD6DDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::IdleLiveTeamSlotLevelUpRewardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD6DDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::IdleLiveTeamSlotLevelUpRewardType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveTeamSlotLevelUpRewardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveTeamSlotLevelUpRewardType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xD6DDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::IdleLiveTeamSlotLevelUpRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveTeamSlotLevelUpRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rewards { static constexpr ::std::uintptr_t rva = 0xD6DDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rewards"; using Fn = Fn_get_Rewards; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_Rewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_REWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_REWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rewards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_Rewards { static constexpr ::std::uintptr_t rva = 0xD6DDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rewards"; using Fn = Fn_set_Rewards; };
    ::System::Void set_Rewards(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_REWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_REWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrencyIconPaths = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyIconPaths { static constexpr ::std::uintptr_t rva = 0xD6DDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyIconPaths"; using Fn = Fn_get_CurrencyIconPaths; };
    ::Il2CppList<::System::String*>* get_CurrencyIconPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_CURRENCYICONPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_GET_CURRENCYICONPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrencyIconPaths = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_CurrencyIconPaths { static constexpr ::std::uintptr_t rva = 0xD6DDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrencyIconPaths"; using Fn = Fn_set_CurrencyIconPaths; };
    ::System::Void set_CurrencyIconPaths(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_CURRENCYICONPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTLEVELUPREWARD_SET_CURRENCYICONPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamSlotLevelUpReward) == 0x28, "IdleLiveTeamSlotLevelUpReward size mismatch");
static_assert(offsetof(IdleLiveTeamSlotLevelUpReward, m_Rewards_k_u_BackingField) == 0x10, "IdleLiveTeamSlotLevelUpReward.m_Rewards_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotLevelUpReward, m_CurrencyIconPaths_k_u_BackingField) == 0x18, "IdleLiveTeamSlotLevelUpReward.m_CurrencyIconPaths_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotLevelUpReward, m_Level_k_u_BackingField) == 0x20, "IdleLiveTeamSlotLevelUpReward.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotLevelUpReward, m_Type_k_u_BackingField) == 0x24, "IdleLiveTeamSlotLevelUpReward.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
