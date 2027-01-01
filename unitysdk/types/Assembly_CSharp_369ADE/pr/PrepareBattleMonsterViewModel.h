#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23DA10)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE23DEA0)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_ISHOUGUMAPFIGHT_OFFSET UNITYSDK_OFFSET(0xE23EDA0)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE23EDB0)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_FIGHTNAME_OFFSET UNITYSDK_OFFSET(0xE23EDC0)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_FIGHTDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xE23EDD0)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_HASCARDREWARD_OFFSET UNITYSDK_OFFSET(0xE23EDE0)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_REWARDCARDICONPATH_OFFSET UNITYSDK_OFFSET(0xE23EDF0)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_CHALLENGEBUFFDESCRIPTIONS_OFFSET UNITYSDK_OFFSET(0xE23EE00)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct PrepareBattleMonsterViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85690u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FigurePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RewardCardIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChallengeBuffDescriptions_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsHouguMapFight_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HasCardReward_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_FightDescription_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_FightName_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23DA10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE23DEA0u;
    static constexpr ::std::uintptr_t kRva_get_IsHouguMapFight = 0xE23EDA0u;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xE23EDB0u;
    static constexpr ::std::uintptr_t kRva_get_FightName = 0xE23EDC0u;
    static constexpr ::std::uintptr_t kRva_get_FightDescription = 0xE23EDD0u;
    static constexpr ::std::uintptr_t kRva_get_HasCardReward = 0xE23EDE0u;
    static constexpr ::std::uintptr_t kRva_get_RewardCardIconPath = 0xE23EDF0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeBuffDescriptions = 0xE23EE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrepareBattleMonsterViewModel_TypeDefinitionIndex = 85690u;
#pragma pack(push, 1)
class PrepareBattleMonsterViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::System::String* m_FigurePath_k_u_BackingField; // 0x20
    ::System::String* m_RewardCardIconPath_k_u_BackingField; // 0x28
    ::Il2CppObject* m_ChallengeBuffDescriptions_k_u_BackingField; // 0x30
    ::System::Boolean m_IsHouguMapFight_k_u_BackingField; // 0x38
    ::System::Boolean m_HasCardReward_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::RPG::Client::TextID m_FightDescription_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_FightName_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JLMLDPMGNNI*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JLMLDPMGNNI* a1, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLMLDPMGNNI*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::EBEHJBOGLII*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE23DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::Il2CppObject* a2, ::EBEHJBOGLII* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::EBEHJBOGLII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsHouguMapFight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHouguMapFight { static constexpr ::std::uintptr_t rva = 0xE23EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHouguMapFight"; using Fn = Fn_get_IsHouguMapFight; };
    ::System::Boolean get_IsHouguMapFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_ISHOUGUMAPFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_ISHOUGUMAPFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xE23EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightName { static constexpr ::std::uintptr_t rva = 0xE23EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightName"; using Fn = Fn_get_FightName; };
    ::RPG::Client::TextID get_FightName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_FIGHTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_FIGHTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightDescription { static constexpr ::std::uintptr_t rva = 0xE23EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightDescription"; using Fn = Fn_get_FightDescription; };
    ::RPG::Client::TextID get_FightDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_FIGHTDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_FIGHTDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCardReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCardReward { static constexpr ::std::uintptr_t rva = 0xE23EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCardReward"; using Fn = Fn_get_HasCardReward; };
    ::System::Boolean get_HasCardReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_HASCARDREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_HASCARDREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardCardIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCardIconPath { static constexpr ::std::uintptr_t rva = 0xE23EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCardIconPath"; using Fn = Fn_get_RewardCardIconPath; };
    ::System::String* get_RewardCardIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_REWARDCARDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_REWARDCARDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeBuffDescriptions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeBuffDescriptions { static constexpr ::std::uintptr_t rva = 0xE23EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeBuffDescriptions"; using Fn = Fn_get_ChallengeBuffDescriptions; };
    ::Il2CppObject* get_ChallengeBuffDescriptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_CHALLENGEBUFFDESCRIPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLEMONSTERVIEWMODEL_GET_CHALLENGEBUFFDESCRIPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrepareBattleMonsterViewModel) == 0x60, "PrepareBattleMonsterViewModel size mismatch");
static_assert(offsetof(PrepareBattleMonsterViewModel, m_FigurePath_k_u_BackingField) == 0x20, "PrepareBattleMonsterViewModel.m_FigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(PrepareBattleMonsterViewModel, m_RewardCardIconPath_k_u_BackingField) == 0x28, "PrepareBattleMonsterViewModel.m_RewardCardIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PrepareBattleMonsterViewModel, m_ChallengeBuffDescriptions_k_u_BackingField) == 0x30, "PrepareBattleMonsterViewModel.m_ChallengeBuffDescriptions_k_u_BackingField offset mismatch");
static_assert(offsetof(PrepareBattleMonsterViewModel, m_IsHouguMapFight_k_u_BackingField) == 0x38, "PrepareBattleMonsterViewModel.m_IsHouguMapFight_k_u_BackingField offset mismatch");
static_assert(offsetof(PrepareBattleMonsterViewModel, m_HasCardReward_k_u_BackingField) == 0x39, "PrepareBattleMonsterViewModel.m_HasCardReward_k_u_BackingField offset mismatch");
static_assert(offsetof(PrepareBattleMonsterViewModel, m_FightDescription_k_u_BackingField) == 0x40, "PrepareBattleMonsterViewModel.m_FightDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(PrepareBattleMonsterViewModel, m_FightName_k_u_BackingField) == 0x50, "PrepareBattleMonsterViewModel.m_FightName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
