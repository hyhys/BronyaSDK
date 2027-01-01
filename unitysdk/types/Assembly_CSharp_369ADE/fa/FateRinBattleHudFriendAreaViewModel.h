#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE22DB30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE22DCD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_TEAMHEALTH_OFFSET UNITYSDK_OFFSET(0xE22E110)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_AGGREGATEDSTATUSES_OFFSET UNITYSDK_OFFSET(0xE22E120)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_MASTER_OFFSET UNITYSDK_OFFSET(0xE22E130)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_SERVANT_OFFSET UNITYSDK_OFFSET(0xE22E140)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudFriendAreaViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85625u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamHealth_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AggregatedStatuses_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Master_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Servant_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE22DB30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE22DCD0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_get_TeamHealth = 0xE22E110u;
    static constexpr int kSlot_get_TeamHealth = 6;
    static constexpr ::std::uintptr_t kRva_get_AggregatedStatuses = 0xE22E120u;
    static constexpr int kSlot_get_AggregatedStatuses = 7;
    static constexpr ::std::uintptr_t kRva_get_Master = 0xE22E130u;
    static constexpr int kSlot_get_Master = 8;
    static constexpr ::std::uintptr_t kRva_get_Servant = 0xE22E140u;
    static constexpr int kSlot_get_Servant = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudFriendAreaViewModel_TypeDefinitionIndex = 85625u;
#pragma pack(push, 1)
class FateRinBattleHudFriendAreaViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::Battle::IFateRinBattleHealthViewModel* m_TeamHealth_k_u_BackingField; // 0x20
    ::FOOFKOELLGH* m_AggregatedStatuses_k_u_BackingField; // 0x28
    ::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* m_Master_k_u_BackingField; // 0x30
    ::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* m_Servant_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AADIBKNAJJI*, ::EAHCLJPMCIG*, ::BJMHJJIELLH*, ::FEIPLKMMIOI*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE22DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AADIBKNAJJI* a1, ::EAHCLJPMCIG* a2, ::BJMHJJIELLH* a3, ::FEIPLKMMIOI* a4, ::OBJANKHLNGO* a5, ::ELDKPCBCIIO* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AADIBKNAJJI*, ::EAHCLJPMCIG*, ::BJMHJJIELLH*, ::FEIPLKMMIOI*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE22DCD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_TeamHealth = ::RPG::Client::FateRin::Battle::IFateRinBattleHealthViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamHealth { static constexpr ::std::uintptr_t rva = 0xE22E110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TeamHealth"; using Fn = Fn_get_TeamHealth; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHealthViewModel* get_TeamHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_TEAMHEALTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHealthViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_TEAMHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHealthViewModel* CallVirtual_get_TeamHealth() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHealthViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AggregatedStatuses = ::FOOFKOELLGH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AggregatedStatuses { static constexpr ::std::uintptr_t rva = 0xE22E120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_AggregatedStatuses"; using Fn = Fn_get_AggregatedStatuses; };
    ::FOOFKOELLGH* get_AggregatedStatuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_AGGREGATEDSTATUSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOOFKOELLGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_AGGREGATEDSTATUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FOOFKOELLGH* CallVirtual_get_AggregatedStatuses() {
        return ::unitysdk::invoke_virtual<::FOOFKOELLGH*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Master = ::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Master { static constexpr ::std::uintptr_t rva = 0xE22E130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Master"; using Fn = Fn_get_Master; };
    ::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* get_Master(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_MASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_MASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* CallVirtual_get_Master() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Servant = ::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Servant { static constexpr ::std::uintptr_t rva = 0xE22E140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Servant"; using Fn = Fn_get_Servant; };
    ::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* get_Servant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_SERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDAREAVIEWMODEL_GET_SERVANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel* CallVirtual_get_Servant() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Avatar::IFateRinBattleAvatarViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudFriendAreaViewModel) == 0x40, "FateRinBattleHudFriendAreaViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudFriendAreaViewModel, m_TeamHealth_k_u_BackingField) == 0x20, "FateRinBattleHudFriendAreaViewModel.m_TeamHealth_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendAreaViewModel, m_AggregatedStatuses_k_u_BackingField) == 0x28, "FateRinBattleHudFriendAreaViewModel.m_AggregatedStatuses_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendAreaViewModel, m_Master_k_u_BackingField) == 0x30, "FateRinBattleHudFriendAreaViewModel.m_Master_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendAreaViewModel, m_Servant_k_u_BackingField) == 0x38, "FateRinBattleHudFriendAreaViewModel.m_Servant_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
