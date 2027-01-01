#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF69A450)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_CCTOR_OFFSET UNITYSDK_OFFSET(0xF69ABF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GETLEVELREWARDQUESTS_OFFSET UNITYSDK_OFFSET(0xF69A550)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GETRESIDENTREWARDLEVELS_OFFSET UNITYSDK_OFFSET(0xF69A5A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_INITALLSERVICESINDICONTAINER_OFFSET UNITYSDK_OFFSET(0xF69A460)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_PLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xF69A8B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xF69A9B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_LEVELUPEXP_OFFSET UNITYSDK_OFFSET(0xF69AA80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_PROGRESSNUMVISIBLE_OFFSET UNITYSDK_OFFSET(0xF69AAE0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_MAXTEXTVISIBLE_OFFSET UNITYSDK_OFFSET(0xF69AB70)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersLevelRewardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83748u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardService = 0x10u;
    static constexpr ::std::size_t kField_m_Repository = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_SilverWolfMaxLevel = 0x8650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF69A450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF69ABF0u;
    static constexpr ::std::uintptr_t kRva_GetLevelRewardQuests = 0xF69A550u;
    static constexpr ::std::uintptr_t kRva_GetResidentRewardLevels = 0xF69A5A0u;
    static constexpr ::std::uintptr_t kRva_m_InitAllServicesInDIContainer = 0xF69A460u;
    static constexpr ::std::uintptr_t kRva_get_PlayerLevel = 0xF69A8B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentExp = 0xF69A9B0u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpExp = 0xF69AA80u;
    static constexpr ::std::uintptr_t kRva_get_ProgressNumVisible = 0xF69AAE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxTextVisible = 0xF69AB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersLevelRewardViewModel_TypeDefinitionIndex = 83748u;
#pragma pack(push, 1)
class TeamTowersLevelRewardViewModel : public ::Il2CppObject {
public:
    ::KDEGJHMJJOG* m_RewardService; // 0x10
    ::LGGELBFHJIM* m_Repository; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_SilverWolfMaxLevel() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(TeamTowersLevelRewardViewModel_TypeDefinitionIndex, 0x8650u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF69A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF69ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLevelRewardQuests = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelRewardQuests { static constexpr ::std::uintptr_t rva = 0xF69A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelRewardQuests"; using Fn = Fn_GetLevelRewardQuests; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetLevelRewardQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GETLEVELREWARDQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GETLEVELREWARDQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResidentRewardLevels = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResidentRewardLevels { static constexpr ::std::uintptr_t rva = 0xF69A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResidentRewardLevels"; using Fn = Fn_GetResidentRewardLevels; };
    ::Il2CppList<::System::UInt32>* GetResidentRewardLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GETRESIDENTREWARDLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GETRESIDENTREWARDLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllServicesInDIContainer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllServicesInDIContainer { static constexpr ::std::uintptr_t rva = 0xF69A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllServicesInDIContainer"; using Fn = Fn_m_InitAllServicesInDIContainer; };
    ::System::Void m_InitAllServicesInDIContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_INITALLSERVICESINDICONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_INITALLSERVICESINDICONTAINER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerLevel { static constexpr ::std::uintptr_t rva = 0xF69A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerLevel"; using Fn = Fn_get_PlayerLevel; };
    ::System::UInt32 get_PlayerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_PLAYERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_PLAYERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentExp { static constexpr ::std::uintptr_t rva = 0xF69A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentExp"; using Fn = Fn_get_CurrentExp; };
    ::System::UInt32 get_CurrentExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_CURRENTEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_CURRENTEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelUpExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpExp { static constexpr ::std::uintptr_t rva = 0xF69AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpExp"; using Fn = Fn_get_LevelUpExp; };
    ::System::UInt32 get_LevelUpExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_LEVELUPEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_LEVELUPEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressNumVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressNumVisible { static constexpr ::std::uintptr_t rva = 0xF69AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressNumVisible"; using Fn = Fn_get_ProgressNumVisible; };
    ::System::Boolean get_ProgressNumVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_PROGRESSNUMVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_PROGRESSNUMVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxTextVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTextVisible { static constexpr ::std::uintptr_t rva = 0xF69AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTextVisible"; using Fn = Fn_get_MaxTextVisible; };
    ::System::Boolean get_MaxTextVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_MAXTEXTVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELREWARDVIEWMODEL_GET_MAXTEXTVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersLevelRewardViewModel) == 0x20, "TeamTowersLevelRewardViewModel size mismatch");
static_assert(offsetof(TeamTowersLevelRewardViewModel, m_RewardService) == 0x10, "TeamTowersLevelRewardViewModel.m_RewardService offset mismatch");
static_assert(offsetof(TeamTowersLevelRewardViewModel, m_Repository) == 0x18, "TeamTowersLevelRewardViewModel.m_Repository offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
