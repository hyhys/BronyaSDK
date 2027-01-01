#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE216610)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE216940)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_REGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xE216850)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_UNREGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xE216A80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_GETEVENTMANAGER_OFFSET UNITYSDK_OFFSET(0xE216B70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0xE216CA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_GET_SPEEDUPBUTTON_OFFSET UNITYSDK_OFFSET(0xE216D40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_GET_PAUSEBUTTON_OFFSET UNITYSDK_OFFSET(0xE216D50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_ADD_ONENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xE216D60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_REMOVE_ONENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xE216DC0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleFunctionAreaViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85585u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnEnterBattle = 0x20u;
    static constexpr ::std::size_t kField_m_SpeedUpButton_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PauseButton_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE216610u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE216940u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_m_RegisterEvent = 0xE216850u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterEvent = 0xE216A80u;
    static constexpr ::std::uintptr_t kRva_m_GetEventManager = 0xE216B70u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelGameModeStateChangedEvent = 0xE216CA0u;
    static constexpr ::std::uintptr_t kRva_get_SpeedUpButton = 0xE216D40u;
    static constexpr int kSlot_get_SpeedUpButton = 6;
    static constexpr ::std::uintptr_t kRva_get_PauseButton = 0xE216D50u;
    static constexpr int kSlot_get_PauseButton = 7;
    static constexpr ::std::uintptr_t kRva_add_OnEnterBattle = 0xE216D60u;
    static constexpr int kSlot_add_OnEnterBattle = 8;
    static constexpr ::std::uintptr_t kRva_remove_OnEnterBattle = 0xE216DC0u;
    static constexpr int kSlot_remove_OnEnterBattle = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleFunctionAreaViewModel_TypeDefinitionIndex = 85585u;
#pragma pack(push, 1)
class FateRinBattleFunctionAreaViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::ViewModelEventHandler* OnEnterBattle; // 0x20
    ::RPG::Client::FateRin::Battle::IFateRinBattleSpeedUpButtonViewModel* m_SpeedUpButton_k_u_BackingField; // 0x28
    ::RPG::Client::FateRin::Battle::IFateRinBattlePauseButtonViewModel* m_PauseButton_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BJMHJJIELLH*, ::NKHHEFJBOFN*, ::HOLKNOOAPIE*, ::ALIACDLNBJB*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE216610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BJMHJJIELLH* a1, ::NKHHEFJBOFN* a2, ::HOLKNOOAPIE* a3, ::ALIACDLNBJB* a4, ::OBJANKHLNGO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJMHJJIELLH*, ::NKHHEFJBOFN*, ::HOLKNOOAPIE*, ::ALIACDLNBJB*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE216940u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_RegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEvent { static constexpr ::std::uintptr_t rva = 0xE216850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterEvent"; using Fn = Fn_m_RegisterEvent; };
    ::System::Void m_RegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_REGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_REGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterEvent { static constexpr ::std::uintptr_t rva = 0xE216A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterEvent"; using Fn = Fn_m_UnRegisterEvent; };
    ::System::Void m_UnRegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_UNREGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_UNREGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEventManager = ::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEventManager { static constexpr ::std::uintptr_t rva = 0xE216B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEventManager"; using Fn = Fn_m_GetEventManager; };
    ::RPG::GameCore::EventManager* m_GetEventManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_GETEVENTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_GETEVENTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLevelGameModeStateChangedEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelGameModeStateChangedEvent { static constexpr ::std::uintptr_t rva = 0xE216CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelGameModeStateChangedEvent"; using Fn = Fn_m_OnLevelGameModeStateChangedEvent; };
    ::System::Void m_OnLevelGameModeStateChangedEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedUpButton = ::RPG::Client::FateRin::Battle::IFateRinBattleSpeedUpButtonViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedUpButton { static constexpr ::std::uintptr_t rva = 0xE216D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SpeedUpButton"; using Fn = Fn_get_SpeedUpButton; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleSpeedUpButtonViewModel* get_SpeedUpButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_GET_SPEEDUPBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleSpeedUpButtonViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_GET_SPEEDUPBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleSpeedUpButtonViewModel* CallVirtual_get_SpeedUpButton() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleSpeedUpButtonViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PauseButton = ::RPG::Client::FateRin::Battle::IFateRinBattlePauseButtonViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseButton { static constexpr ::std::uintptr_t rva = 0xE216D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PauseButton"; using Fn = Fn_get_PauseButton; };
    ::RPG::Client::FateRin::Battle::IFateRinBattlePauseButtonViewModel* get_PauseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_GET_PAUSEBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattlePauseButtonViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_GET_PAUSEBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattlePauseButtonViewModel* CallVirtual_get_PauseButton() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattlePauseButtonViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_add_OnEnterBattle = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnEnterBattle { static constexpr ::std::uintptr_t rva = 0xE216D60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "add_OnEnterBattle"; using Fn = Fn_add_OnEnterBattle; };
    ::System::Void add_OnEnterBattle(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_ADD_ONENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_ADD_ONENTERBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnEnterBattle(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_remove_OnEnterBattle = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnEnterBattle { static constexpr ::std::uintptr_t rva = 0xE216DC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "remove_OnEnterBattle"; using Fn = Fn_remove_OnEnterBattle; };
    ::System::Void remove_OnEnterBattle(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_REMOVE_ONENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEFUNCTIONAREAVIEWMODEL_REMOVE_ONENTERBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnEnterBattle(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleFunctionAreaViewModel) == 0x38, "FateRinBattleFunctionAreaViewModel size mismatch");
static_assert(offsetof(FateRinBattleFunctionAreaViewModel, OnEnterBattle) == 0x20, "FateRinBattleFunctionAreaViewModel.OnEnterBattle offset mismatch");
static_assert(offsetof(FateRinBattleFunctionAreaViewModel, m_SpeedUpButton_k_u_BackingField) == 0x28, "FateRinBattleFunctionAreaViewModel.m_SpeedUpButton_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleFunctionAreaViewModel, m_PauseButton_k_u_BackingField) == 0x30, "FateRinBattleFunctionAreaViewModel.m_PauseButton_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
