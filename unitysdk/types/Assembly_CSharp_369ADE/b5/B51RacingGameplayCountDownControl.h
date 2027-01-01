#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD99B340)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD999FA0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_REGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD99A3B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_UNREGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD99A540)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONCOUNTDOWNSTART_OFFSET UNITYSDK_OFFSET(0xD99A6D0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONRESUMECOUNTDOWNSTART_OFFSET UNITYSDK_OFFSET(0xD99A950)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONFLOWSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xD99A9A0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONUIANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xD99AA30)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_BEGINCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xD99A720)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PREPARECOUNTDOWNHUDPRESENTATION_OFFSET UNITYSDK_OFFSET(0xD99ADD0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYCOUNTDOWNNUMBER_OFFSET UNITYSDK_OFFSET(0xD99AC50)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYCOUNTDOWNANIMATION_OFFSET UNITYSDK_OFFSET(0xD99AE30)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TRYCOMPLETECOUNTDOWNPRESENTATION_OFFSET UNITYSDK_OFFSET(0xD99A2E0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TICKCOUNTDOWNPAUSESTATE_OFFSET UNITYSDK_OFFSET(0xD99A1B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_SETCOUNTDOWNANIMATIONSPEED_OFFSET UNITYSDK_OFFSET(0xD99B010)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYCOUNTDOWNSTARTSTATE_OFFSET UNITYSDK_OFFSET(0xD99AFB0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TRIGGERSTARTGAMEQTETUTORIAL_OFFSET UNITYSDK_OFFSET(0xD99AEA0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYGAMESTARTDARKSTATE_OFFSET UNITYSDK_OFFSET(0xD99AB40)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ENDLAUNCHQTE_OFFSET UNITYSDK_OFFSET(0xD99AD30)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_GETINPUTSERVICE_OFFSET UNITYSDK_OFFSET(0xD99B0D0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TRYRESOLVESERVICES_OFFSET UNITYSDK_OFFSET(0xD99A000)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD99B120)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD99B270)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD99B2F0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGameplayCountDownControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87329u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CountDownStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_GameStartStateCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_TimeCountDownNode = 0x50u;
    static constexpr ::std::size_t kField_m_CountDownAnimation = 0x58u;
    static constexpr ::std::size_t kField_m_CountDownRootStateCtrl = 0x60u;
    static constexpr ::std::size_t kField_m_HudService = 0x68u;
    static constexpr ::std::size_t kField_m_GamePlayInputService = 0x70u;
    static constexpr ::std::size_t kField_m_HudInfoCanvasGroup = 0x78u;
    static constexpr ::std::size_t kField_m_IsCountingDown = 0x80u;
    static constexpr ::std::size_t kField_m_IsWaitingForCountDownPresentation = 0x81u;
    static constexpr ::std::size_t kField_m_IsCountDownPaused = 0x82u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD99B340u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD999FA0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterNotifyHandlers = 0xD99A3B0u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterNotifyHandlers = 0xD99A540u;
    static constexpr ::std::uintptr_t kRva_m_OnCountDownStart = 0xD99A6D0u;
    static constexpr ::std::uintptr_t kRva_m_OnResumeCountDownStart = 0xD99A950u;
    static constexpr ::std::uintptr_t kRva_m_OnFlowStateChange = 0xD99A9A0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIAnimationEvent = 0xD99AA30u;
    static constexpr ::std::uintptr_t kRva_m_BeginCountDown = 0xD99A720u;
    static constexpr ::std::uintptr_t kRva_m_PrepareCountDownHudPresentation = 0xD99ADD0u;
    static constexpr ::std::uintptr_t kRva_m_PlayCountDownNumber = 0xD99AC50u;
    static constexpr ::std::uintptr_t kRva_m_PlayCountDownAnimation = 0xD99AE30u;
    static constexpr ::std::uintptr_t kRva_m_TryCompleteCountDownPresentation = 0xD99A2E0u;
    static constexpr ::std::uintptr_t kRva_m_TickCountDownPauseState = 0xD99A1B0u;
    static constexpr ::std::uintptr_t kRva_m_SetCountDownAnimationSpeed = 0xD99B010u;
    static constexpr ::std::uintptr_t kRva_m_PlayCountDownStartState = 0xD99AFB0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerStartGameQteTutorial = 0xD99AEA0u;
    static constexpr ::std::uintptr_t kRva_m_PlayGameStartDarkState = 0xD99AB40u;
    static constexpr ::std::uintptr_t kRva_m_EndLaunchQte = 0xD99AD30u;
    static constexpr ::std::uintptr_t kRva_m_GetInputService = 0xD99B0D0u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveServices = 0xD99A000u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD99B120u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD99B270u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD99B2F0u;
    static constexpr int kSlot_m_OnDestroy = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingGameplayCountDownControl_TypeDefinitionIndex = 87329u;
#pragma pack(push, 1)
class B51RacingGameplayCountDownControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_CountDownStateCtrl; // 0x40
    ::RPG::Client::UIStateCtrl* m_GameStartStateCtrl; // 0x48
    ::UnityEngine::Transform* m_TimeCountDownNode; // 0x50
    ::UnityEngine::Animation* m_CountDownAnimation; // 0x58
    ::RPG::Client::UIStateCtrl* m_CountDownRootStateCtrl; // 0x60
    ::HIJPIJFOOCN* m_HudService; // 0x68
    ::OJPPNCAMCFL* m_GamePlayInputService; // 0x70
    ::UnityEngine::CanvasGroup* m_HudInfoCanvasGroup; // 0x78
    ::System::Boolean m_IsCountingDown; // 0x80
    ::System::Boolean m_IsWaitingForCountDownPresentation; // 0x81
    ::System::Boolean m_IsCountDownPaused; // 0x82
    ::std::uint8_t _tail_pad_0x83[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD99B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD999FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD99A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterNotifyHandlers"; using Fn = Fn_m_RegisterNotifyHandlers; };
    ::System::Void m_RegisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_REGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_REGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD99A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterNotifyHandlers"; using Fn = Fn_m_UnregisterNotifyHandlers; };
    ::System::Void m_UnregisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_UNREGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_UNREGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCountDownStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCountDownStart { static constexpr ::std::uintptr_t rva = 0xD99A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCountDownStart"; using Fn = Fn_m_OnCountDownStart; };
    ::System::Void m_OnCountDownStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONCOUNTDOWNSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONCOUNTDOWNSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnResumeCountDownStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnResumeCountDownStart { static constexpr ::std::uintptr_t rva = 0xD99A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnResumeCountDownStart"; using Fn = Fn_m_OnResumeCountDownStart; };
    ::System::Void m_OnResumeCountDownStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONRESUMECOUNTDOWNSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONRESUMECOUNTDOWNSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFlowStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFlowStateChange { static constexpr ::std::uintptr_t rva = 0xD99A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFlowStateChange"; using Fn = Fn_m_OnFlowStateChange; };
    ::System::Void m_OnFlowStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONFLOWSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONFLOWSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIAnimationEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIAnimationEvent { static constexpr ::std::uintptr_t rva = 0xD99AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIAnimationEvent"; using Fn = Fn_m_OnUIAnimationEvent; };
    ::System::Void m_OnUIAnimationEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONUIANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONUIANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeginCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginCountDown { static constexpr ::std::uintptr_t rva = 0xD99A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginCountDown"; using Fn = Fn_m_BeginCountDown; };
    ::System::Void m_BeginCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_BEGINCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_BEGINCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareCountDownHudPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareCountDownHudPresentation { static constexpr ::std::uintptr_t rva = 0xD99ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareCountDownHudPresentation"; using Fn = Fn_m_PrepareCountDownHudPresentation; };
    ::System::Void m_PrepareCountDownHudPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PREPARECOUNTDOWNHUDPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PREPARECOUNTDOWNHUDPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayCountDownNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PlayCountDownNumber { static constexpr ::std::uintptr_t rva = 0xD99AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayCountDownNumber"; using Fn = Fn_m_PlayCountDownNumber; };
    ::System::Void m_PlayCountDownNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYCOUNTDOWNNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYCOUNTDOWNNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayCountDownAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayCountDownAnimation { static constexpr ::std::uintptr_t rva = 0xD99AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayCountDownAnimation"; using Fn = Fn_m_PlayCountDownAnimation; };
    ::System::Void m_PlayCountDownAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYCOUNTDOWNANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYCOUNTDOWNANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCompleteCountDownPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCompleteCountDownPresentation { static constexpr ::std::uintptr_t rva = 0xD99A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCompleteCountDownPresentation"; using Fn = Fn_m_TryCompleteCountDownPresentation; };
    ::System::Void m_TryCompleteCountDownPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TRYCOMPLETECOUNTDOWNPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TRYCOMPLETECOUNTDOWNPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickCountDownPauseState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickCountDownPauseState { static constexpr ::std::uintptr_t rva = 0xD99A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickCountDownPauseState"; using Fn = Fn_m_TickCountDownPauseState; };
    ::System::Void m_TickCountDownPauseState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TICKCOUNTDOWNPAUSESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TICKCOUNTDOWNPAUSESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCountDownAnimationSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetCountDownAnimationSpeed { static constexpr ::std::uintptr_t rva = 0xD99B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCountDownAnimationSpeed"; using Fn = Fn_m_SetCountDownAnimationSpeed; };
    ::System::Void m_SetCountDownAnimationSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_SETCOUNTDOWNANIMATIONSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_SETCOUNTDOWNANIMATIONSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayCountDownStartState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayCountDownStartState { static constexpr ::std::uintptr_t rva = 0xD99AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayCountDownStartState"; using Fn = Fn_m_PlayCountDownStartState; };
    ::System::Void m_PlayCountDownStartState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYCOUNTDOWNSTARTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYCOUNTDOWNSTARTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerStartGameQteTutorial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerStartGameQteTutorial { static constexpr ::std::uintptr_t rva = 0xD99AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerStartGameQteTutorial"; using Fn = Fn_m_TriggerStartGameQteTutorial; };
    ::System::Void m_TriggerStartGameQteTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TRIGGERSTARTGAMEQTETUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TRIGGERSTARTGAMEQTETUTORIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayGameStartDarkState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayGameStartDarkState { static constexpr ::std::uintptr_t rva = 0xD99AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayGameStartDarkState"; using Fn = Fn_m_PlayGameStartDarkState; };
    ::System::Void m_PlayGameStartDarkState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYGAMESTARTDARKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_PLAYGAMESTARTDARKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EndLaunchQte = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndLaunchQte { static constexpr ::std::uintptr_t rva = 0xD99AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndLaunchQte"; using Fn = Fn_m_EndLaunchQte; };
    ::System::Void m_EndLaunchQte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ENDLAUNCHQTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ENDLAUNCHQTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInputService = ::OJPPNCAMCFL* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetInputService { static constexpr ::std::uintptr_t rva = 0xD99B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInputService"; using Fn = Fn_m_GetInputService; };
    ::OJPPNCAMCFL* m_GetInputService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_GETINPUTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJPPNCAMCFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_GETINPUTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolveServices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveServices { static constexpr ::std::uintptr_t rva = 0xD99A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveServices"; using Fn = Fn_m_TryResolveServices; };
    ::System::Void m_TryResolveServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TRYRESOLVESERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_TRYRESOLVESERVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD99B120u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD99B270u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD99B2F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYCOUNTDOWNCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingGameplayCountDownControl) == 0x88, "B51RacingGameplayCountDownControl size mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_CountDownStateCtrl) == 0x40, "B51RacingGameplayCountDownControl.m_CountDownStateCtrl offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_GameStartStateCtrl) == 0x48, "B51RacingGameplayCountDownControl.m_GameStartStateCtrl offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_TimeCountDownNode) == 0x50, "B51RacingGameplayCountDownControl.m_TimeCountDownNode offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_CountDownAnimation) == 0x58, "B51RacingGameplayCountDownControl.m_CountDownAnimation offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_CountDownRootStateCtrl) == 0x60, "B51RacingGameplayCountDownControl.m_CountDownRootStateCtrl offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_HudService) == 0x68, "B51RacingGameplayCountDownControl.m_HudService offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_GamePlayInputService) == 0x70, "B51RacingGameplayCountDownControl.m_GamePlayInputService offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_HudInfoCanvasGroup) == 0x78, "B51RacingGameplayCountDownControl.m_HudInfoCanvasGroup offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_IsCountingDown) == 0x80, "B51RacingGameplayCountDownControl.m_IsCountingDown offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_IsWaitingForCountDownPresentation) == 0x81, "B51RacingGameplayCountDownControl.m_IsWaitingForCountDownPresentation offset mismatch");
static_assert(offsetof(B51RacingGameplayCountDownControl, m_IsCountDownPaused) == 0x82, "B51RacingGameplayCountDownControl.m_IsCountDownPaused offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
