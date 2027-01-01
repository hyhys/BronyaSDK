#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE20F2A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_CURRENTDECK_OFFSET UNITYSDK_OFFSET(0xE20F2B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_OWNERSNAME_OFFSET UNITYSDK_OFFSET(0xE20F2F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE20F350)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_ABILITY_OFFSET UNITYSDK_OFFSET(0xE20F390)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_AVATARROWDATA_OFFSET UNITYSDK_OFFSET(0xE20F3F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_TEAMENTITY_OFFSET UNITYSDK_OFFSET(0xE20F460)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_TEAMABILITY_OFFSET UNITYSDK_OFFSET(0xE20F4A0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleAvatarInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85679u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Deck = 0x10u;
    static constexpr ::std::size_t kField_m_Entity = 0x18u;
    static constexpr ::std::size_t kField_m_TeamEntity = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20F2A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDeck = 0xE20F2B0u;
    static constexpr int kSlot_get_CurrentDeck = 4;
    static constexpr ::std::uintptr_t kRva_get_OwnersName = 0xE20F2F0u;
    static constexpr int kSlot_get_OwnersName = 5;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xE20F350u;
    static constexpr int kSlot_get_Entity = 6;
    static constexpr ::std::uintptr_t kRva_get_Ability = 0xE20F390u;
    static constexpr int kSlot_get_Ability = 7;
    static constexpr ::std::uintptr_t kRva_get_AvatarRowData = 0xE20F3F0u;
    static constexpr int kSlot_get_AvatarRowData = 8;
    static constexpr ::std::uintptr_t kRva_get_TeamEntity = 0xE20F460u;
    static constexpr int kSlot_get_TeamEntity = 9;
    static constexpr ::std::uintptr_t kRva_get_TeamAbility = 0xE20F4A0u;
    static constexpr int kSlot_get_TeamAbility = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleAvatarInfoViewModel_TypeDefinitionIndex = 85679u;
#pragma pack(push, 1)
class FateRinBattleAvatarInfoViewModel : public ::Il2CppObject {
public:
    ::EOPFDKJOBIO* m_Deck; // 0x10
    ::RPG::GameCore::GameEntity* m_Entity; // 0x18
    ::RPG::GameCore::GameEntity* m_TeamEntity; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::EOPFDKJOBIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::EOPFDKJOBIO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::EOPFDKJOBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CurrentDeck = ::EOPFDKJOBIO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDeck { static constexpr ::std::uintptr_t rva = 0xE20F2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrentDeck"; using Fn = Fn_get_CurrentDeck; };
    ::EOPFDKJOBIO* get_CurrentDeck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_CURRENTDECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOPFDKJOBIO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_CURRENTDECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EOPFDKJOBIO* CallVirtual_get_CurrentDeck() {
        return ::unitysdk::invoke_virtual<::EOPFDKJOBIO*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_OwnersName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnersName { static constexpr ::std::uintptr_t rva = 0xE20F2F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OwnersName"; using Fn = Fn_get_OwnersName; };
    ::RPG::Client::TextID get_OwnersName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_OWNERSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_OWNERSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_OwnersName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xE20F350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_Entity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Ability = ::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ability { static constexpr ::std::uintptr_t rva = 0xE20F390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Ability"; using Fn = Fn_get_Ability; };
    ::RPG::GameCore::TurnBasedAbilityComponent* get_Ability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_ABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_ABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TurnBasedAbilityComponent* CallVirtual_get_Ability() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TurnBasedAbilityComponent*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AvatarRowData = ::BDFIKMEMFJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRowData { static constexpr ::std::uintptr_t rva = 0xE20F3F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AvatarRowData"; using Fn = Fn_get_AvatarRowData; };
    ::BDFIKMEMFJF* get_AvatarRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_AVATARROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDFIKMEMFJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_AVATARROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BDFIKMEMFJF* CallVirtual_get_AvatarRowData() {
        return ::unitysdk::invoke_virtual<::BDFIKMEMFJF*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TeamEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamEntity { static constexpr ::std::uintptr_t rva = 0xE20F460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TeamEntity"; using Fn = Fn_get_TeamEntity; };
    ::RPG::GameCore::GameEntity* get_TeamEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_TEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_TEAMENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_TeamEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TeamAbility = ::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamAbility { static constexpr ::std::uintptr_t rva = 0xE20F4A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TeamAbility"; using Fn = Fn_get_TeamAbility; };
    ::RPG::GameCore::TurnBasedAbilityComponent* get_TeamAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_TEAMABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEAVATARINFOVIEWMODEL_GET_TEAMABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TurnBasedAbilityComponent* CallVirtual_get_TeamAbility() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TurnBasedAbilityComponent*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleAvatarInfoViewModel) == 0x28, "FateRinBattleAvatarInfoViewModel size mismatch");
static_assert(offsetof(FateRinBattleAvatarInfoViewModel, m_Deck) == 0x10, "FateRinBattleAvatarInfoViewModel.m_Deck offset mismatch");
static_assert(offsetof(FateRinBattleAvatarInfoViewModel, m_Entity) == 0x18, "FateRinBattleAvatarInfoViewModel.m_Entity offset mismatch");
static_assert(offsetof(FateRinBattleAvatarInfoViewModel, m_TeamEntity) == 0x20, "FateRinBattleAvatarInfoViewModel.m_TeamEntity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
