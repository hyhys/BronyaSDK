#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE2261E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ATTACH_OFFSET UNITYSDK_OFFSET(0xE231F50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_DETACH_OFFSET UNITYSDK_OFFSET(0xE219060)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ONINPUTDEVICECLASSSWITCH_OFFSET UNITYSDK_OFFSET(0xE232040)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ONINPUTINTERRUPTED_OFFSET UNITYSDK_OFFSET(0xE2321A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_SUBSCRIBEINPUTDEVICECLASSSWITCH_OFFSET UNITYSDK_OFFSET(0xE2321E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_UNSUBSCRIBEINPUTDEVICECLASSSWITCH_OFFSET UNITYSDK_OFFSET(0xE232430)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_SUBSCRIBEINPUTINTERRUPTED_OFFSET UNITYSDK_OFFSET(0xE232640)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_UNSUBSCRIBEINPUTINTERRUPTED_OFFSET UNITYSDK_OFFSET(0xE232890)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ISCARDALLOWEDBYTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE232AA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_TRYPLAYANDNOTIFYTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE232BF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_GETHANDCARDINDEXFROMMODEL_OFFSET UNITYSDK_OFFSET(0xE232B90)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudInputBrainBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85634u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardArea = 0x10u;
    static constexpr ::std::size_t kField_m_TutorialService = 0x18u;
    static constexpr ::std::size_t kField_m_HitTestService = 0x20u;
    static constexpr ::std::size_t kField_m_InputDeviceClassSwitchSource = 0x28u;
    static constexpr ::std::size_t kField_m_InputInterruptSource = 0x30u;
    static constexpr ::std::size_t kField_m_AttachedSource = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2261E0u;
    static constexpr ::std::uintptr_t kRva_Attach = 0xE231F50u;
    static constexpr int kSlot_Attach = 4;
    static constexpr ::std::uintptr_t kRva_Detach = 0xE219060u;
    static constexpr int kSlot_Detach = 5;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceClassSwitch = 0xE232040u;
    static constexpr int kSlot_m_OnInputDeviceClassSwitch = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInputInterrupted = 0xE2321A0u;
    static constexpr int kSlot_m_OnInputInterrupted = 9;
    static constexpr ::std::uintptr_t kRva_m_SubscribeInputDeviceClassSwitch = 0xE2321E0u;
    static constexpr ::std::uintptr_t kRva_m_UnsubscribeInputDeviceClassSwitch = 0xE232430u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeInputInterrupted = 0xE232640u;
    static constexpr ::std::uintptr_t kRva_m_UnsubscribeInputInterrupted = 0xE232890u;
    static constexpr ::std::uintptr_t kRva_m_IsCardAllowedByTutorial = 0xE232AA0u;
    static constexpr ::std::uintptr_t kRva_m_TryPlayAndNotifyTutorial = 0xE232BF0u;
    static constexpr ::std::uintptr_t kRva_m_GetHandCardIndexFromModel = 0xE232B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudInputBrainBase_TypeDefinitionIndex = 85634u;
#pragma pack(push, 1)
class FateRinBattleHudInputBrainBase : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* m_CardArea; // 0x10
    ::ALIACDLNBJB* m_TutorialService; // 0x18
    ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* m_HitTestService; // 0x20
    ::HNEICEMPOPC* m_InputDeviceClassSwitchSource; // 0x28
    ::JLHGNENKPJK* m_InputInterruptSource; // 0x30
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* m_AttachedSource; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2261E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a2, ::ALIACDLNBJB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Attach = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*);
    struct Hook_Attach { static constexpr ::std::uintptr_t rva = 0xE231F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Attach"; using Fn = Fn_Attach; };
    ::System::Void Attach(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Attach(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Detach = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Detach { static constexpr ::std::uintptr_t rva = 0xE219060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Detach"; using Fn = Fn_Detach; };
    ::System::Void Detach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_DETACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_DETACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Detach() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnInputDeviceClassSwitch = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceClassSwitch { static constexpr ::std::uintptr_t rva = 0xE232040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnInputDeviceClassSwitch"; using Fn = Fn_m_OnInputDeviceClassSwitch; };
    ::System::Void m_OnInputDeviceClassSwitch(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ONINPUTDEVICECLASSSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ONINPUTDEVICECLASSSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInputDeviceClassSwitch(::InControl::InputDeviceClass a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_OnInputInterrupted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInputInterrupted { static constexpr ::std::uintptr_t rva = 0xE2321A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInputInterrupted"; using Fn = Fn_m_OnInputInterrupted; };
    ::System::Void m_OnInputInterrupted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ONINPUTINTERRUPTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ONINPUTINTERRUPTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInputInterrupted() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_SubscribeInputDeviceClassSwitch = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*);
    struct Hook_m_SubscribeInputDeviceClassSwitch { static constexpr ::std::uintptr_t rva = 0xE2321E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeInputDeviceClassSwitch"; using Fn = Fn_m_SubscribeInputDeviceClassSwitch; };
    ::System::Void m_SubscribeInputDeviceClassSwitch(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_SUBSCRIBEINPUTDEVICECLASSSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_SUBSCRIBEINPUTDEVICECLASSSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnsubscribeInputDeviceClassSwitch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnsubscribeInputDeviceClassSwitch { static constexpr ::std::uintptr_t rva = 0xE232430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnsubscribeInputDeviceClassSwitch"; using Fn = Fn_m_UnsubscribeInputDeviceClassSwitch; };
    ::System::Void m_UnsubscribeInputDeviceClassSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_UNSUBSCRIBEINPUTDEVICECLASSSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_UNSUBSCRIBEINPUTDEVICECLASSSWITCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeInputInterrupted = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*);
    struct Hook_m_SubscribeInputInterrupted { static constexpr ::std::uintptr_t rva = 0xE232640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeInputInterrupted"; using Fn = Fn_m_SubscribeInputInterrupted; };
    ::System::Void m_SubscribeInputInterrupted(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_SUBSCRIBEINPUTINTERRUPTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_SUBSCRIBEINPUTINTERRUPTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnsubscribeInputInterrupted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnsubscribeInputInterrupted { static constexpr ::std::uintptr_t rva = 0xE232890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnsubscribeInputInterrupted"; using Fn = Fn_m_UnsubscribeInputInterrupted; };
    ::System::Void m_UnsubscribeInputInterrupted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_UNSUBSCRIBEINPUTINTERRUPTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_UNSUBSCRIBEINPUTINTERRUPTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCardAllowedByTutorial = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_m_IsCardAllowedByTutorial { static constexpr ::std::uintptr_t rva = 0xE232AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCardAllowedByTutorial"; using Fn = Fn_m_IsCardAllowedByTutorial; };
    ::System::Boolean m_IsCardAllowedByTutorial(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ISCARDALLOWEDBYTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_ISCARDALLOWEDBYTUTORIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryPlayAndNotifyTutorial = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryPlayAndNotifyTutorial { static constexpr ::std::uintptr_t rva = 0xE232BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPlayAndNotifyTutorial"; using Fn = Fn_m_TryPlayAndNotifyTutorial; };
    ::System::Boolean m_TryPlayAndNotifyTutorial(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_TRYPLAYANDNOTIFYTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_TRYPLAYANDNOTIFYTUTORIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetHandCardIndexFromModel = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_m_GetHandCardIndexFromModel { static constexpr ::std::uintptr_t rva = 0xE232B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHandCardIndexFromModel"; using Fn = Fn_m_GetHandCardIndexFromModel; };
    ::System::Int32 m_GetHandCardIndexFromModel(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_GETHANDCARDINDEXFROMMODEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDINPUTBRAINBASE_GETHANDCARDINDEXFROMMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudInputBrainBase) == 0x40, "FateRinBattleHudInputBrainBase size mismatch");
static_assert(offsetof(FateRinBattleHudInputBrainBase, m_CardArea) == 0x10, "FateRinBattleHudInputBrainBase.m_CardArea offset mismatch");
static_assert(offsetof(FateRinBattleHudInputBrainBase, m_TutorialService) == 0x18, "FateRinBattleHudInputBrainBase.m_TutorialService offset mismatch");
static_assert(offsetof(FateRinBattleHudInputBrainBase, m_HitTestService) == 0x20, "FateRinBattleHudInputBrainBase.m_HitTestService offset mismatch");
static_assert(offsetof(FateRinBattleHudInputBrainBase, m_InputDeviceClassSwitchSource) == 0x28, "FateRinBattleHudInputBrainBase.m_InputDeviceClassSwitchSource offset mismatch");
static_assert(offsetof(FateRinBattleHudInputBrainBase, m_InputInterruptSource) == 0x30, "FateRinBattleHudInputBrainBase.m_InputInterruptSource offset mismatch");
static_assert(offsetof(FateRinBattleHudInputBrainBase, m_AttachedSource) == 0x38, "FateRinBattleHudInputBrainBase.m_AttachedSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
