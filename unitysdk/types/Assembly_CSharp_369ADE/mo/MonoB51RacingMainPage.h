#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9C5C10)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9C2490)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9C2530)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9C2B80)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9C2FD0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONCLOSECLICK_OFFSET UNITYSDK_OFFSET(0xD9C3BF0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9C3CD0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONRETURNTOTOP_OFFSET UNITYSDK_OFFSET(0xD9C4DB0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONPAGEVIEWCHANGETOACTIVE_OFFSET UNITYSDK_OFFSET(0xD9C50D0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_BUILDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9C5120)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONENTRANCECLICK_OFFSET UNITYSDK_OFFSET(0xD9C51B0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONDIYCLICK_OFFSET UNITYSDK_OFFSET(0xD9C5210)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONLIMITEDREWARDCLICK_OFFSET UNITYSDK_OFFSET(0xD9C5270)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONLIGHTCONEREWARDCLICK_OFFSET UNITYSDK_OFFSET(0xD9C52D0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONREWARDPERMANENTCLICK_OFFSET UNITYSDK_OFFSET(0xD9C5330)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONEXITMAINPAGE_OFFSET UNITYSDK_OFFSET(0xD9C5550)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETSERVICE_OFFSET UNITYSDK_OFFSET(0xD9C3DD0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0xD9C3E80)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_SETUPCARTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD9C3F80)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_FORCEREFRESHCARAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xD9C4EA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHTEXT_OFFSET UNITYSDK_OFFSET(0xD9C4280)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHUISTATECTRLS_OFFSET UNITYSDK_OFFSET(0xD9C47D0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONFADEINANIMEND_OFFSET UNITYSDK_OFFSET(0xD9C5850)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_TRYPLAYENTRANCESWITCHANIMATION_OFFSET UNITYSDK_OFFSET(0xD9C4FE0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_BEGINENTRANCESWITCHINPUTBLOCK_OFFSET UNITYSDK_OFFSET(0xD9C58A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_CLEARENTRANCESWITCHINPUTBLOCK_OFFSET UNITYSDK_OFFSET(0xD9C2EF0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONENTRANCEANIMATIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xD9C5A30)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHREWARDBUTTONS_OFFSET UNITYSDK_OFFSET(0xD9C48F0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHTIMELIMITSCHEDULETIMER_OFFSET UNITYSDK_OFFSET(0xD9C4BD0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONTIMELIMITSCHEDULEEXPIRED_OFFSET UNITYSDK_OFFSET(0xD9C5BB0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETCAMERASERVICE_OFFSET UNITYSDK_OFFSET(0xD9C55E0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETSCENESERVICE_OFFSET UNITYSDK_OFFSET(0xD9C56B0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ACQUIRESCENETOKEN_OFFSET UNITYSDK_OFFSET(0xD9C2AE0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_RELEASETRANSIENTTOKEN_OFFSET UNITYSDK_OFFSET(0xD9C4200)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETCARSERVICE_OFFSET UNITYSDK_OFFSET(0xD9C5780)
#define RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETWINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD9C5480)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingMainPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87296u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x40u;
    static constexpr ::std::size_t kField_m_BtnEntrance = 0x48u;
    static constexpr ::std::size_t kField_m_BtnDIY = 0x50u;
    static constexpr ::std::size_t kField_m_BtnRewardPermanent = 0x58u;
    static constexpr ::std::size_t kField_m_ClaimedRewardCountText = 0x60u;
    static constexpr ::std::size_t kField_m_AllRewardCountText = 0x68u;
    static constexpr ::std::size_t kField_m_LeftRewardPanelNode = 0x70u;
    static constexpr ::std::size_t kField_m_BtnLimitedReward = 0x78u;
    static constexpr ::std::size_t kField_m_BtnLightConeReward = 0x80u;
    static constexpr ::std::size_t kField_m_LightConeRewardReceivedNode = 0x88u;
    static constexpr ::std::size_t kField_m_LimitRewardRedDotAnchor = 0x90u;
    static constexpr ::std::size_t kField_m_LightConeRewardRedDotAnchor = 0x98u;
    static constexpr ::std::size_t kField_m_ResidentRewardRedDotAnchor = 0xA0u;
    static constexpr ::std::size_t kField_m_EntranceNewRedDotAnchor = 0xA8u;
    static constexpr ::std::size_t kField_m_RemainTimeIconRoot = 0xB0u;
    static constexpr ::std::size_t kField_m_RemainTimer = 0xB8u;
    static constexpr ::std::size_t kField_m_EntranceTitle = 0xC0u;
    static constexpr ::std::size_t kField_m_EntranceDayNumText = 0xC8u;
    static constexpr ::std::size_t kField_m_EntranceCycleName = 0xD0u;
    static constexpr ::std::size_t kField_m_EntranceHint = 0xD8u;
    static constexpr ::std::size_t kField_m_EntranceNumRoot = 0xE0u;
    static constexpr ::std::size_t kField_m_UIStateCtrlEntranceRoot = 0xE8u;
    static constexpr ::std::size_t kField_m_EntranceAnimation = 0xF0u;
    static constexpr ::std::size_t kField_m_EntranceAnimationTrigger = 0xF8u;
    static constexpr ::std::size_t kField_m_EntranceSwitchInputBlockUID = 0x100u;
    static constexpr ::std::size_t kField_m_CameraService = 0x108u;
    static constexpr ::std::size_t kField_m_SceneService = 0x110u;
    static constexpr ::std::size_t kField_m_CarService = 0x118u;
    static constexpr ::std::size_t kField_m_WindowService = 0x120u;
    static constexpr ::std::size_t kField_m_SceneToken = 0x128u;
    static constexpr ::std::size_t kField_m_ENTRANCE_TITLE_ENTRY_RACE = 0x130u;
    static constexpr ::std::size_t kField_m_ENTRANCE_TITLE_CONTINUE_RACE = 0x140u;
    static constexpr ::std::size_t kField_m_ENTRANCE_TITLE_CHALLENGE = 0x150u;
    static constexpr ::std::size_t kField_m_ENTRANCE_DAY_TEXT = 0x160u;
    static constexpr ::std::size_t kField_m_ROOT_STATE_PREFIX = 0x170u;
    static constexpr ::std::size_t kField_m_ROOT_STATE_CHALLENGE = 0x178u;
    static constexpr ::std::size_t kField_m_ENTRANCE_SWITCH_ANIMATION = 0x180u;
    static constexpr ::std::size_t kField_m_ENTRANCE_SWITCH_EVENT = 0x188u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9C5C10u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9C2490u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9C2530u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9C2B80u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9C2FD0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_OnCloseClick = 0xD9C3BF0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9C3CD0u;
    static constexpr ::std::uintptr_t kRva_OnReturnToTop = 0xD9C4DB0u;
    static constexpr ::std::uintptr_t kRva_OnPageViewChangeToActive = 0xD9C50D0u;
    static constexpr ::std::uintptr_t kRva_BuildViewModel = 0xD9C5120u;
    static constexpr ::std::uintptr_t kRva_OnEntranceClick = 0xD9C51B0u;
    static constexpr ::std::uintptr_t kRva_OnDIYClick = 0xD9C5210u;
    static constexpr ::std::uintptr_t kRva_OnLimitedRewardClick = 0xD9C5270u;
    static constexpr ::std::uintptr_t kRva_OnLightConeRewardClick = 0xD9C52D0u;
    static constexpr ::std::uintptr_t kRva_OnRewardPermanentClick = 0xD9C5330u;
    static constexpr ::std::uintptr_t kRva_OnExitMainPage = 0xD9C5550u;
    static constexpr ::std::uintptr_t kRva_m_GetService = 0xD9C3DD0u;
    static constexpr ::std::uintptr_t kRva_m_SetUpCamera = 0xD9C3E80u;
    static constexpr ::std::uintptr_t kRva_m_SetUpCarTransform = 0xD9C3F80u;
    static constexpr ::std::uintptr_t kRva_m_ForceRefreshCarAppearance = 0xD9C4EA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshText = 0xD9C4280u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUIStateCtrls = 0xD9C47D0u;
    static constexpr ::std::uintptr_t kRva_m_OnFadeInAnimEnd = 0xD9C5850u;
    static constexpr ::std::uintptr_t kRva_m_TryPlayEntranceSwitchAnimation = 0xD9C4FE0u;
    static constexpr ::std::uintptr_t kRva_m_BeginEntranceSwitchInputBlock = 0xD9C58A0u;
    static constexpr ::std::uintptr_t kRva_m_ClearEntranceSwitchInputBlock = 0xD9C2EF0u;
    static constexpr ::std::uintptr_t kRva_m_OnEntranceAnimationTrigger = 0xD9C5A30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRewardButtons = 0xD9C48F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTimeLimitScheduleTimer = 0xD9C4BD0u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeLimitScheduleExpired = 0xD9C5BB0u;
    static constexpr ::std::uintptr_t kRva_m_GetCameraService = 0xD9C55E0u;
    static constexpr ::std::uintptr_t kRva_m_GetSceneService = 0xD9C56B0u;
    static constexpr ::std::uintptr_t kRva_m_AcquireSceneToken = 0xD9C2AE0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTransientToken = 0xD9C4200u;
    static constexpr ::std::uintptr_t kRva_m_GetCarService = 0xD9C5780u;
    static constexpr ::std::uintptr_t kRva_m_GetWindowService = 0xD9C5480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingMainPage_TypeDefinitionIndex = 87296u;
#pragma pack(push, 1)
class MonoB51RacingMainPage : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x40
    ::RPG::Client::AnimatorButton* m_BtnEntrance; // 0x48
    ::RPG::Client::AnimatorButton* m_BtnDIY; // 0x50
    ::RPG::Client::AnimatorButton* m_BtnRewardPermanent; // 0x58
    ::RPG::Client::LocalizedText* m_ClaimedRewardCountText; // 0x60
    ::RPG::Client::LocalizedText* m_AllRewardCountText; // 0x68
    ::UnityEngine::Transform* m_LeftRewardPanelNode; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnLimitedReward; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnLightConeReward; // 0x80
    ::UnityEngine::Transform* m_LightConeRewardReceivedNode; // 0x88
    ::UnityEngine::Transform* m_LimitRewardRedDotAnchor; // 0x90
    ::UnityEngine::Transform* m_LightConeRewardRedDotAnchor; // 0x98
    ::UnityEngine::Transform* m_ResidentRewardRedDotAnchor; // 0xA0
    ::UnityEngine::Transform* m_EntranceNewRedDotAnchor; // 0xA8
    ::UnityEngine::Transform* m_RemainTimeIconRoot; // 0xB0
    ::RPG::Client::MonoRemainTimer* m_RemainTimer; // 0xB8
    ::RPG::Client::LocalizedText* m_EntranceTitle; // 0xC0
    ::RPG::Client::LocalizedText* m_EntranceDayNumText; // 0xC8
    ::RPG::Client::LocalizedText* m_EntranceCycleName; // 0xD0
    ::RPG::Client::LocalizedText* m_EntranceHint; // 0xD8
    ::UnityEngine::GameObject* m_EntranceNumRoot; // 0xE0
    ::RPG::Client::UIStateCtrl* m_UIStateCtrlEntranceRoot; // 0xE8
    ::UnityEngine::Animation* m_EntranceAnimation; // 0xF0
    ::RPG::Client::MonoAnimationTrigger* m_EntranceAnimationTrigger; // 0xF8
    ::System::UInt32 m_EntranceSwitchInputBlockUID; // 0x100
    ::std::uint8_t _pad_0x104[0x4];
    ::MOHHKCFJKAH* m_CameraService; // 0x108
    ::GNOCLCNNAPD* m_SceneService; // 0x110
    ::PJAPDCPOBGC* m_CarService; // 0x118
    ::IDCOJJANCCK* m_WindowService; // 0x120
    ::BDPODLBIFOH* m_SceneToken; // 0x128
    ::RPG::Client::TextID m_ENTRANCE_TITLE_ENTRY_RACE; // 0x130
    ::RPG::Client::TextID m_ENTRANCE_TITLE_CONTINUE_RACE; // 0x140
    ::RPG::Client::TextID m_ENTRANCE_TITLE_CHALLENGE; // 0x150
    ::RPG::Client::TextID m_ENTRANCE_DAY_TEXT; // 0x160
    ::System::String* m_ROOT_STATE_PREFIX; // 0x170
    ::System::String* m_ROOT_STATE_CHALLENGE; // 0x178
    ::System::String* m_ENTRANCE_SWITCH_ANIMATION; // 0x180
    ::System::String* m_ENTRANCE_SWITCH_EVENT; // 0x188
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9C5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9C2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9C2530u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9C2B80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9C2FD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnCloseClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCloseClick { static constexpr ::std::uintptr_t rva = 0xD9C3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseClick"; using Fn = Fn_OnCloseClick; };
    ::System::Void OnCloseClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONCLOSECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONCLOSECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9C3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReturnToTop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturnToTop { static constexpr ::std::uintptr_t rva = 0xD9C4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReturnToTop"; using Fn = Fn_OnReturnToTop; };
    ::System::Void OnReturnToTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONRETURNTOTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONRETURNTOTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPageViewChangeToActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPageViewChangeToActive { static constexpr ::std::uintptr_t rva = 0xD9C50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageViewChangeToActive"; using Fn = Fn_OnPageViewChangeToActive; };
    ::System::Void OnPageViewChangeToActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONPAGEVIEWCHANGETOACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONPAGEVIEWCHANGETOACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildViewModel = ::RPG::Client::B51Racing::B51RacingMainPageViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildViewModel { static constexpr ::std::uintptr_t rva = 0xD9C5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildViewModel"; using Fn = Fn_BuildViewModel; };
    ::RPG::Client::B51Racing::B51RacingMainPageViewModel* BuildViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_BUILDVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingMainPageViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_BUILDVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEntranceClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEntranceClick { static constexpr ::std::uintptr_t rva = 0xD9C51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEntranceClick"; using Fn = Fn_OnEntranceClick; };
    ::System::Void OnEntranceClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONENTRANCECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONENTRANCECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDIYClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDIYClick { static constexpr ::std::uintptr_t rva = 0xD9C5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDIYClick"; using Fn = Fn_OnDIYClick; };
    ::System::Void OnDIYClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONDIYCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONDIYCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLimitedRewardClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLimitedRewardClick { static constexpr ::std::uintptr_t rva = 0xD9C5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLimitedRewardClick"; using Fn = Fn_OnLimitedRewardClick; };
    ::System::Void OnLimitedRewardClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONLIMITEDREWARDCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONLIMITEDREWARDCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightConeRewardClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightConeRewardClick { static constexpr ::std::uintptr_t rva = 0xD9C52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightConeRewardClick"; using Fn = Fn_OnLightConeRewardClick; };
    ::System::Void OnLightConeRewardClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONLIGHTCONEREWARDCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONLIGHTCONEREWARDCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRewardPermanentClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRewardPermanentClick { static constexpr ::std::uintptr_t rva = 0xD9C5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRewardPermanentClick"; using Fn = Fn_OnRewardPermanentClick; };
    ::System::Void OnRewardPermanentClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONREWARDPERMANENTCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONREWARDPERMANENTCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitMainPage = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnExitMainPage { static constexpr ::std::uintptr_t rva = 0xD9C5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitMainPage"; using Fn = Fn_OnExitMainPage; };
    ::System::Void OnExitMainPage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONEXITMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONEXITMAINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetService = ::PANFFLNPILM* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetService { static constexpr ::std::uintptr_t rva = 0xD9C3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetService"; using Fn = Fn_m_GetService; };
    ::PANFFLNPILM* m_GetService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PANFFLNPILM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpCamera { static constexpr ::std::uintptr_t rva = 0xD9C3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCamera"; using Fn = Fn_m_SetUpCamera; };
    ::System::Void m_SetUpCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_SETUPCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_SETUPCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpCarTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpCarTransform { static constexpr ::std::uintptr_t rva = 0xD9C3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCarTransform"; using Fn = Fn_m_SetUpCarTransform; };
    ::System::Void m_SetUpCarTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_SETUPCARTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_SETUPCARTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForceRefreshCarAppearance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ForceRefreshCarAppearance { static constexpr ::std::uintptr_t rva = 0xD9C4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ForceRefreshCarAppearance"; using Fn = Fn_m_ForceRefreshCarAppearance; };
    ::System::Void m_ForceRefreshCarAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_FORCEREFRESHCARAPPEARANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_FORCEREFRESHCARAPPEARANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshText = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMainPageEntranceViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshText { static constexpr ::std::uintptr_t rva = 0xD9C4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshText"; using Fn = Fn_m_RefreshText; };
    ::System::Void m_RefreshText(::RPG::Client::B51Racing::B51RacingMainPageEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMainPageEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUIStateCtrls = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMainPageEntranceViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshUIStateCtrls { static constexpr ::std::uintptr_t rva = 0xD9C47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUIStateCtrls"; using Fn = Fn_m_RefreshUIStateCtrls; };
    ::System::Void m_RefreshUIStateCtrls(::RPG::Client::B51Racing::B51RacingMainPageEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHUISTATECTRLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMainPageEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHUISTATECTRLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFadeInAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFadeInAnimEnd { static constexpr ::std::uintptr_t rva = 0xD9C5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFadeInAnimEnd"; using Fn = Fn_m_OnFadeInAnimEnd; };
    ::System::Void m_OnFadeInAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONFADEINANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONFADEINANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryPlayEntranceSwitchAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryPlayEntranceSwitchAnimation { static constexpr ::std::uintptr_t rva = 0xD9C4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPlayEntranceSwitchAnimation"; using Fn = Fn_m_TryPlayEntranceSwitchAnimation; };
    ::System::Void m_TryPlayEntranceSwitchAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_TRYPLAYENTRANCESWITCHANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_TRYPLAYENTRANCESWITCHANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginEntranceSwitchInputBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginEntranceSwitchInputBlock { static constexpr ::std::uintptr_t rva = 0xD9C58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginEntranceSwitchInputBlock"; using Fn = Fn_m_BeginEntranceSwitchInputBlock; };
    ::System::Void m_BeginEntranceSwitchInputBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_BEGINENTRANCESWITCHINPUTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_BEGINENTRANCESWITCHINPUTBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearEntranceSwitchInputBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearEntranceSwitchInputBlock { static constexpr ::std::uintptr_t rva = 0xD9C2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearEntranceSwitchInputBlock"; using Fn = Fn_m_ClearEntranceSwitchInputBlock; };
    ::System::Void m_ClearEntranceSwitchInputBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_CLEARENTRANCESWITCHINPUTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_CLEARENTRANCESWITCHINPUTBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEntranceAnimationTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnEntranceAnimationTrigger { static constexpr ::std::uintptr_t rva = 0xD9C5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntranceAnimationTrigger"; using Fn = Fn_m_OnEntranceAnimationTrigger; };
    ::System::Void m_OnEntranceAnimationTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONENTRANCEANIMATIONTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONENTRANCEANIMATIONTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRewardButtons = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRewardButtons { static constexpr ::std::uintptr_t rva = 0xD9C48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRewardButtons"; using Fn = Fn_m_RefreshRewardButtons; };
    ::System::Void m_RefreshRewardButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHREWARDBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHREWARDBUTTONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTimeLimitScheduleTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTimeLimitScheduleTimer { static constexpr ::std::uintptr_t rva = 0xD9C4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTimeLimitScheduleTimer"; using Fn = Fn_m_RefreshTimeLimitScheduleTimer; };
    ::System::Void m_RefreshTimeLimitScheduleTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHTIMELIMITSCHEDULETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_REFRESHTIMELIMITSCHEDULETIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTimeLimitScheduleExpired = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_m_OnTimeLimitScheduleExpired { static constexpr ::std::uintptr_t rva = 0xD9C5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeLimitScheduleExpired"; using Fn = Fn_m_OnTimeLimitScheduleExpired; };
    ::System::Void m_OnTimeLimitScheduleExpired(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONTIMELIMITSCHEDULEEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ONTIMELIMITSCHEDULEEXPIRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCameraService = ::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCameraService { static constexpr ::std::uintptr_t rva = 0xD9C55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCameraService"; using Fn = Fn_m_GetCameraService; };
    ::MOHHKCFJKAH* m_GetCameraService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETCAMERASERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETCAMERASERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSceneService = ::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSceneService { static constexpr ::std::uintptr_t rva = 0xD9C56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSceneService"; using Fn = Fn_m_GetSceneService; };
    ::GNOCLCNNAPD* m_GetSceneService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETSCENESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETSCENESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AcquireSceneToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireSceneToken { static constexpr ::std::uintptr_t rva = 0xD9C2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireSceneToken"; using Fn = Fn_m_AcquireSceneToken; };
    ::System::Void m_AcquireSceneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ACQUIRESCENETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_ACQUIRESCENETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseTransientToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTransientToken { static constexpr ::std::uintptr_t rva = 0xD9C4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTransientToken"; using Fn = Fn_m_ReleaseTransientToken; };
    ::System::Void m_ReleaseTransientToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_RELEASETRANSIENTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_RELEASETRANSIENTTOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCarService = ::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCarService { static constexpr ::std::uintptr_t rva = 0xD9C5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarService"; using Fn = Fn_m_GetCarService; };
    ::PJAPDCPOBGC* m_GetCarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETCARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETCARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWindowService = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWindowService { static constexpr ::std::uintptr_t rva = 0xD9C5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWindowService"; using Fn = Fn_m_GetWindowService; };
    ::IDCOJJANCCK* m_GetWindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETWINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGMAINPAGE_GETWINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingMainPage) == 0x190, "MonoB51RacingMainPage size mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_BtnClose) == 0x40, "MonoB51RacingMainPage.m_BtnClose offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_BtnEntrance) == 0x48, "MonoB51RacingMainPage.m_BtnEntrance offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_BtnDIY) == 0x50, "MonoB51RacingMainPage.m_BtnDIY offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_BtnRewardPermanent) == 0x58, "MonoB51RacingMainPage.m_BtnRewardPermanent offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ClaimedRewardCountText) == 0x60, "MonoB51RacingMainPage.m_ClaimedRewardCountText offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_AllRewardCountText) == 0x68, "MonoB51RacingMainPage.m_AllRewardCountText offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_LeftRewardPanelNode) == 0x70, "MonoB51RacingMainPage.m_LeftRewardPanelNode offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_BtnLimitedReward) == 0x78, "MonoB51RacingMainPage.m_BtnLimitedReward offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_BtnLightConeReward) == 0x80, "MonoB51RacingMainPage.m_BtnLightConeReward offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_LightConeRewardReceivedNode) == 0x88, "MonoB51RacingMainPage.m_LightConeRewardReceivedNode offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_LimitRewardRedDotAnchor) == 0x90, "MonoB51RacingMainPage.m_LimitRewardRedDotAnchor offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_LightConeRewardRedDotAnchor) == 0x98, "MonoB51RacingMainPage.m_LightConeRewardRedDotAnchor offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ResidentRewardRedDotAnchor) == 0xA0, "MonoB51RacingMainPage.m_ResidentRewardRedDotAnchor offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_EntranceNewRedDotAnchor) == 0xA8, "MonoB51RacingMainPage.m_EntranceNewRedDotAnchor offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_RemainTimeIconRoot) == 0xB0, "MonoB51RacingMainPage.m_RemainTimeIconRoot offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_RemainTimer) == 0xB8, "MonoB51RacingMainPage.m_RemainTimer offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_EntranceTitle) == 0xC0, "MonoB51RacingMainPage.m_EntranceTitle offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_EntranceDayNumText) == 0xC8, "MonoB51RacingMainPage.m_EntranceDayNumText offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_EntranceCycleName) == 0xD0, "MonoB51RacingMainPage.m_EntranceCycleName offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_EntranceHint) == 0xD8, "MonoB51RacingMainPage.m_EntranceHint offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_EntranceNumRoot) == 0xE0, "MonoB51RacingMainPage.m_EntranceNumRoot offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_UIStateCtrlEntranceRoot) == 0xE8, "MonoB51RacingMainPage.m_UIStateCtrlEntranceRoot offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_EntranceAnimation) == 0xF0, "MonoB51RacingMainPage.m_EntranceAnimation offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_EntranceAnimationTrigger) == 0xF8, "MonoB51RacingMainPage.m_EntranceAnimationTrigger offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_EntranceSwitchInputBlockUID) == 0x100, "MonoB51RacingMainPage.m_EntranceSwitchInputBlockUID offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_CameraService) == 0x108, "MonoB51RacingMainPage.m_CameraService offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_SceneService) == 0x110, "MonoB51RacingMainPage.m_SceneService offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_CarService) == 0x118, "MonoB51RacingMainPage.m_CarService offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_WindowService) == 0x120, "MonoB51RacingMainPage.m_WindowService offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_SceneToken) == 0x128, "MonoB51RacingMainPage.m_SceneToken offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ENTRANCE_TITLE_ENTRY_RACE) == 0x130, "MonoB51RacingMainPage.m_ENTRANCE_TITLE_ENTRY_RACE offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ENTRANCE_TITLE_CONTINUE_RACE) == 0x140, "MonoB51RacingMainPage.m_ENTRANCE_TITLE_CONTINUE_RACE offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ENTRANCE_TITLE_CHALLENGE) == 0x150, "MonoB51RacingMainPage.m_ENTRANCE_TITLE_CHALLENGE offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ENTRANCE_DAY_TEXT) == 0x160, "MonoB51RacingMainPage.m_ENTRANCE_DAY_TEXT offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ROOT_STATE_PREFIX) == 0x170, "MonoB51RacingMainPage.m_ROOT_STATE_PREFIX offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ROOT_STATE_CHALLENGE) == 0x178, "MonoB51RacingMainPage.m_ROOT_STATE_CHALLENGE offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ENTRANCE_SWITCH_ANIMATION) == 0x180, "MonoB51RacingMainPage.m_ENTRANCE_SWITCH_ANIMATION offset mismatch");
static_assert(offsetof(MonoB51RacingMainPage, m_ENTRANCE_SWITCH_EVENT) == 0x188, "MonoB51RacingMainPage.m_ENTRANCE_SWITCH_EVENT offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
