#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleHudInputBrainBase.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE232D00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_SUBSCRIBEEVENTS_OFFSET UNITYSDK_OFFSET(0xE232DA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_UNSUBSCRIBEEVENTS_OFFSET UNITYSDK_OFFSET(0xE232FF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_ONINPUTDEVICECLASSSWITCH_OFFSET UNITYSDK_OFFSET(0xE233060)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_SWITCHTOMODE_OFFSET UNITYSDK_OFFSET(0xE232E00)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudInputModeRouter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85636u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActiveBrain = 0x40u;
    static constexpr ::std::size_t kField_m_Source = 0x48u;
    static constexpr ::std::size_t kField_m_InputBrainFactory = 0x50u;
    static constexpr ::std::size_t kField_m_ActiveMode = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE232D00u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeEvents = 0xE232DA0u;
    static constexpr int kSlot_m_SubscribeEvents = 6;
    static constexpr ::std::uintptr_t kRva_m_UnsubscribeEvents = 0xE232FF0u;
    static constexpr int kSlot_m_UnsubscribeEvents = 7;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceClassSwitch = 0xE233060u;
    static constexpr int kSlot_m_OnInputDeviceClassSwitch = 8;
    static constexpr ::std::uintptr_t kRva_m_SwitchToMode = 0xE232E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudInputModeRouter_TypeDefinitionIndex = 85636u;
#pragma pack(push, 1)
class FateRinBattleHudInputModeRouter : public ::RPG::Client::FateRin::Battle::FateRinBattleHudInputBrainBase {
public:
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* m_ActiveBrain; // 0x40
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* m_Source; // 0x48
    ::PFALBCGPCFF* m_InputBrainFactory; // 0x50
    ::std::uint8_t m_ActiveMode[0x8]; // 0x58 (opaque: System.Nullable<RPG.Client.FateRin.Battle.FateRinBattleHudInputMode>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, ::PFALBCGPCFF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE232D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a2, ::ALIACDLNBJB* a3, ::PFALBCGPCFF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, ::PFALBCGPCFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SubscribeEvents = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*);
    struct Hook_m_SubscribeEvents { static constexpr ::std::uintptr_t rva = 0xE232DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_SubscribeEvents"; using Fn = Fn_m_SubscribeEvents; };
    ::System::Void m_SubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_SUBSCRIBEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_SUBSCRIBEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_UnsubscribeEvents = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*);
    struct Hook_m_UnsubscribeEvents { static constexpr ::std::uintptr_t rva = 0xE232FF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_UnsubscribeEvents"; using Fn = Fn_m_UnsubscribeEvents; };
    ::System::Void m_UnsubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_UNSUBSCRIBEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_UNSUBSCRIBEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnsubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_OnInputDeviceClassSwitch = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceClassSwitch { static constexpr ::std::uintptr_t rva = 0xE233060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnInputDeviceClassSwitch"; using Fn = Fn_m_OnInputDeviceClassSwitch; };
    ::System::Void m_OnInputDeviceClassSwitch(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_ONINPUTDEVICECLASSSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_ONINPUTDEVICECLASSSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInputDeviceClassSwitch(::InControl::InputDeviceClass a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_SwitchToMode = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode, const ::MethodInfo*);
    struct Hook_m_SwitchToMode { static constexpr ::std::uintptr_t rva = 0xE232E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToMode"; using Fn = Fn_m_SwitchToMode; };
    ::System::Void m_SwitchToMode(::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_SWITCHTOMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTMODEROUTER_SWITCHTOMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudInputModeRouter) == 0x60, "FateRinBattleHudInputModeRouter size mismatch");
static_assert(offsetof(FateRinBattleHudInputModeRouter, m_ActiveBrain) == 0x40, "FateRinBattleHudInputModeRouter.m_ActiveBrain offset mismatch");
static_assert(offsetof(FateRinBattleHudInputModeRouter, m_Source) == 0x48, "FateRinBattleHudInputModeRouter.m_Source offset mismatch");
static_assert(offsetof(FateRinBattleHudInputModeRouter, m_InputBrainFactory) == 0x50, "FateRinBattleHudInputModeRouter.m_InputBrainFactory offset mismatch");
static_assert(offsetof(FateRinBattleHudInputModeRouter, m_ActiveMode) == 0x58, "FateRinBattleHudInputModeRouter.m_ActiveMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
