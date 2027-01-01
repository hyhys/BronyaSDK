#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23D7E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE23DCE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_SETSELECTEASYMODE_OFFSET UNITYSDK_OFFSET(0xE23E5A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_TRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xE23E5F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_EDITDECK_OFFSET UNITYSDK_OFFSET(0xE23E860)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_CLOSE_OFFSET UNITYSDK_OFFSET(0xE23E970)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_ISHOUGUMAPFIGHT_OFFSET UNITYSDK_OFFSET(0xE23E9D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_FRIENDAREA_OFFSET UNITYSDK_OFFSET(0xE23E9E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_SET_FRIENDAREA_OFFSET UNITYSDK_OFFSET(0xE23E9F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_MONSTER_OFFSET UNITYSDK_OFFSET(0xE23EA00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_ISHARDMODE_OFFSET UNITYSDK_OFFSET(0xE23EA10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_TALK_OFFSET UNITYSDK_OFFSET(0xE23EA20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_TRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xE23EA30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_EDITDECK_OFFSET UNITYSDK_OFFSET(0xE23EA40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_CLOSE_OFFSET UNITYSDK_OFFSET(0xE23EA50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_EDITDECK_B_4_0_OFFSET UNITYSDK_OFFSET(0xE23EA60)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinPrepareBattleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85687u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeService = 0x20u;
    static constexpr ::std::size_t kField_m_Talk_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Close_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OwnerVmFactory = 0x38u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x40u;
    static constexpr ::std::size_t kField_m_HouguMapService = 0x48u;
    static constexpr ::std::size_t kField_m_TriggerBattle_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_FriendArea_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_HouguMapFight = 0x60u;
    static constexpr ::std::size_t kField_m_DeckRepository = 0x68u;
    static constexpr ::std::size_t kField_m_Monster_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_EditDeck_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ChallengeBuffIDs = 0x80u;
    static constexpr ::std::size_t kField_m_IsHouguMapFight_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_IsSelectEasyMode = 0x89u;
    static constexpr ::std::size_t kField_m_IsHardMode_k_u_BackingField = 0x8Au;
    static constexpr ::std::size_t kField_m_ChallengeFightID = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23D7E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE23DCE0u;
    static constexpr ::std::uintptr_t kRva_SetSelectEasyMode = 0xE23E5A0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerBattle = 0xE23E5F0u;
    static constexpr ::std::uintptr_t kRva_m_EditDeck = 0xE23E860u;
    static constexpr ::std::uintptr_t kRva_m_Close = 0xE23E970u;
    static constexpr ::std::uintptr_t kRva_get_IsHouguMapFight = 0xE23E9D0u;
    static constexpr ::std::uintptr_t kRva_get_FriendArea = 0xE23E9E0u;
    static constexpr ::std::uintptr_t kRva_set_FriendArea = 0xE23E9F0u;
    static constexpr ::std::uintptr_t kRva_get_Monster = 0xE23EA00u;
    static constexpr ::std::uintptr_t kRva_get_IsHardMode = 0xE23EA10u;
    static constexpr ::std::uintptr_t kRva_get_Talk = 0xE23EA20u;
    static constexpr ::std::uintptr_t kRva_get_TriggerBattle = 0xE23EA30u;
    static constexpr ::std::uintptr_t kRva_get_EditDeck = 0xE23EA40u;
    static constexpr ::std::uintptr_t kRva_get_Close = 0xE23EA50u;
    static constexpr ::std::uintptr_t kRva_u_u_EditDeck_b_u_4_0 = 0xE23EA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinPrepareBattleViewModel_TypeDefinitionIndex = 85687u;
#pragma pack(push, 1)
class FateRinPrepareBattleViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::EBEHJBOGLII* m_ChallengeService; // 0x20
    ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* m_Talk_k_u_BackingField; // 0x28
    ::Il2CppObject* m_Close_k_u_BackingField; // 0x30
    ::DEGELHCLDJB* m_OwnerVmFactory; // 0x38
    ::ELDKPCBCIIO* m_UIPresentService; // 0x40
    ::MAMLJFHHHBN* m_HouguMapService; // 0x48
    ::CEEGMMCFCBG* m_TriggerBattle_k_u_BackingField; // 0x50
    ::RPG::Client::FateRin::Battle::FateRinPrepareBattleFriendAreaViewModel* m_FriendArea_k_u_BackingField; // 0x58
    ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* m_HouguMapFight; // 0x60
    ::HPOCHBIJIHH* m_DeckRepository; // 0x68
    ::RPG::Client::FateRin::Battle::PrepareBattleMonsterViewModel* m_Monster_k_u_BackingField; // 0x70
    ::CEEGMMCFCBG* m_EditDeck_k_u_BackingField; // 0x78
    ::Il2CppObject* m_ChallengeBuffIDs; // 0x80
    ::System::Boolean m_IsHouguMapFight_k_u_BackingField; // 0x88
    ::System::Boolean m_IsSelectEasyMode; // 0x89
    ::System::Boolean m_IsHardMode_k_u_BackingField; // 0x8A
    ::std::uint8_t _pad_0x8B[0x1];
    ::System::UInt32 m_ChallengeFightID; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, ::MAMLJFHHHBN*, ::HPOCHBIJIHH*, ::DEGELHCLDJB*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* a1, ::MAMLJFHHHBN* a2, ::HPOCHBIJIHH* a3, ::DEGELHCLDJB* a4, ::ELDKPCBCIIO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, ::MAMLJFHHHBN*, ::HPOCHBIJIHH*, ::DEGELHCLDJB*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::EBEHJBOGLII*, ::HPOCHBIJIHH*, ::DEGELHCLDJB*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE23DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::Il2CppObject* a2, ::EBEHJBOGLII* a3, ::HPOCHBIJIHH* a4, ::DEGELHCLDJB* a5, ::ELDKPCBCIIO* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::EBEHJBOGLII*, ::HPOCHBIJIHH*, ::DEGELHCLDJB*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetSelectEasyMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelectEasyMode { static constexpr ::std::uintptr_t rva = 0xE23E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectEasyMode"; using Fn = Fn_SetSelectEasyMode; };
    ::System::Void SetSelectEasyMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_SETSELECTEASYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_SETSELECTEASYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerBattle { static constexpr ::std::uintptr_t rva = 0xE23E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerBattle"; using Fn = Fn_m_TriggerBattle; };
    ::System::Void m_TriggerBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_TRIGGERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_TRIGGERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EditDeck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EditDeck { static constexpr ::std::uintptr_t rva = 0xE23E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EditDeck"; using Fn = Fn_m_EditDeck; };
    ::System::Void m_EditDeck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_EDITDECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_EDITDECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Close = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_Close { static constexpr ::std::uintptr_t rva = 0xE23E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Close"; using Fn = Fn_m_Close; };
    ::System::Void m_Close(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_CLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHouguMapFight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHouguMapFight { static constexpr ::std::uintptr_t rva = 0xE23E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHouguMapFight"; using Fn = Fn_get_IsHouguMapFight; };
    ::System::Boolean get_IsHouguMapFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_ISHOUGUMAPFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_ISHOUGUMAPFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendArea = ::RPG::Client::FateRin::Battle::FateRinPrepareBattleFriendAreaViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendArea { static constexpr ::std::uintptr_t rva = 0xE23E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendArea"; using Fn = Fn_get_FriendArea; };
    ::RPG::Client::FateRin::Battle::FateRinPrepareBattleFriendAreaViewModel* get_FriendArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_FRIENDAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinPrepareBattleFriendAreaViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_FRIENDAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FriendArea = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinPrepareBattleFriendAreaViewModel*, const ::MethodInfo*);
    struct Hook_set_FriendArea { static constexpr ::std::uintptr_t rva = 0xE23E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FriendArea"; using Fn = Fn_set_FriendArea; };
    ::System::Void set_FriendArea(::RPG::Client::FateRin::Battle::FateRinPrepareBattleFriendAreaViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_SET_FRIENDAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinPrepareBattleFriendAreaViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_SET_FRIENDAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Monster = ::RPG::Client::FateRin::Battle::PrepareBattleMonsterViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Monster { static constexpr ::std::uintptr_t rva = 0xE23EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Monster"; using Fn = Fn_get_Monster; };
    ::RPG::Client::FateRin::Battle::PrepareBattleMonsterViewModel* get_Monster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_MONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::PrepareBattleMonsterViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_MONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHardMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHardMode { static constexpr ::std::uintptr_t rva = 0xE23EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardMode"; using Fn = Fn_get_IsHardMode; };
    ::System::Boolean get_IsHardMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_ISHARDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_ISHARDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Talk = ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talk { static constexpr ::std::uintptr_t rva = 0xE23EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talk"; using Fn = Fn_get_Talk; };
    ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* get_Talk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_TALK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_TALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerBattle = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerBattle { static constexpr ::std::uintptr_t rva = 0xE23EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerBattle"; using Fn = Fn_get_TriggerBattle; };
    ::CEEGMMCFCBG* get_TriggerBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_TRIGGERBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_TRIGGERBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EditDeck = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditDeck { static constexpr ::std::uintptr_t rva = 0xE23EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditDeck"; using Fn = Fn_get_EditDeck; };
    ::CEEGMMCFCBG* get_EditDeck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_EDITDECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_EDITDECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Close = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Close { static constexpr ::std::uintptr_t rva = 0xE23EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Close"; using Fn = Fn_get_Close; };
    ::Il2CppObject* get_Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_CLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_GET_CLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EditDeck_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EditDeck_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE23EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EditDeck>b__4_0"; using Fn = Fn_u_u_EditDeck_b_u_4_0; };
    ::System::Void u_u_EditDeck_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_EDITDECK_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEVIEWMODEL_EDITDECK_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinPrepareBattleViewModel) == 0x90, "FateRinPrepareBattleViewModel size mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_ChallengeService) == 0x20, "FateRinPrepareBattleViewModel.m_ChallengeService offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_Talk_k_u_BackingField) == 0x28, "FateRinPrepareBattleViewModel.m_Talk_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_Close_k_u_BackingField) == 0x30, "FateRinPrepareBattleViewModel.m_Close_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_OwnerVmFactory) == 0x38, "FateRinPrepareBattleViewModel.m_OwnerVmFactory offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_UIPresentService) == 0x40, "FateRinPrepareBattleViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_HouguMapService) == 0x48, "FateRinPrepareBattleViewModel.m_HouguMapService offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_TriggerBattle_k_u_BackingField) == 0x50, "FateRinPrepareBattleViewModel.m_TriggerBattle_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_FriendArea_k_u_BackingField) == 0x58, "FateRinPrepareBattleViewModel.m_FriendArea_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_HouguMapFight) == 0x60, "FateRinPrepareBattleViewModel.m_HouguMapFight offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_DeckRepository) == 0x68, "FateRinPrepareBattleViewModel.m_DeckRepository offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_Monster_k_u_BackingField) == 0x70, "FateRinPrepareBattleViewModel.m_Monster_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_EditDeck_k_u_BackingField) == 0x78, "FateRinPrepareBattleViewModel.m_EditDeck_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_ChallengeBuffIDs) == 0x80, "FateRinPrepareBattleViewModel.m_ChallengeBuffIDs offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_IsHouguMapFight_k_u_BackingField) == 0x88, "FateRinPrepareBattleViewModel.m_IsHouguMapFight_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_IsSelectEasyMode) == 0x89, "FateRinPrepareBattleViewModel.m_IsSelectEasyMode offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_IsHardMode_k_u_BackingField) == 0x8A, "FateRinPrepareBattleViewModel.m_IsHardMode_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleViewModel, m_ChallengeFightID) == 0x8C, "FateRinPrepareBattleViewModel.m_ChallengeFightID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
