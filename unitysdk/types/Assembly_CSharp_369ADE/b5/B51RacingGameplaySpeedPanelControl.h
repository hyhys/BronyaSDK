#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingGameplaySpeedPanelControl__SpeedBar.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameModifier_PlayerUltimateQTEWindow.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9A7AA0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9A3E40)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETNORMALSPEEDBARPROGRESS_OFFSET UNITYSDK_OFFSET(0xD9A4370)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_BUILDDISPLAYSPEEDVALUE_OFFSET UNITYSDK_OFFSET(0xD9A4400)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_CALCULATEULTIMATEQTEVISUALRANGE_OFFSET UNITYSDK_OFFSET(0xD9A4470)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD9A4550)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD9A4AA0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_UNREGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD9A4D40)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONSPEEDCHANGE_OFFSET UNITYSDK_OFFSET(0xD9A4FE0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATECHARGECHANGE_OFFSET UNITYSDK_OFFSET(0xD9A54F0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATECASTABLECHANGED_OFFSET UNITYSDK_OFFSET(0xD9A56B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATEQTESTART_OFFSET UNITYSDK_OFFSET(0xD9A5730)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONPLAYERULTIMATESTART_OFFSET UNITYSDK_OFFSET(0xD9A59F0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONPLAYERULTIMATEDURATIONEND_OFFSET UNITYSDK_OFFSET(0xD9A5BC0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONLOGICREADY_OFFSET UNITYSDK_OFFSET(0xD9A5E40)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHULTIMATEARROWHANDLE_OFFSET UNITYSDK_OFFSET(0xD9A5EB0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATEQTERESULT_OFFSET UNITYSDK_OFFSET(0xD9A6150)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEED_OFFSET UNITYSDK_OFFSET(0xD9A4000)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDTEXT_OFFSET UNITYSDK_OFFSET(0xD9A50B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDBAR_OFFSET UNITYSDK_OFFSET(0xD9A5260)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDBARGEAR_OFFSET UNITYSDK_OFFSET(0xD9A5D60)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETSPEEDBARGEAR_OFFSET UNITYSDK_OFFSET(0xD9A6420)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRANSITIONSPEEDBARTOGEARASYNC_OFFSET UNITYSDK_OFFSET(0xD9A5B20)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYBEGINSPEEDBARTRANSITION_OFFSET UNITYSDK_OFFSET(0xD9A6840)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_INTERPOLATESPEEDBARPROGRESSASYNC_OFFSET UNITYSDK_OFFSET(0xD9A6DE0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_COMPLETESPEEDBARTRANSITION_OFFSET UNITYSDK_OFFSET(0xD9A6EE0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_CANCELSPEEDBARTRANSITION_OFFSET UNITYSDK_OFFSET(0xD9A63B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETSPEEDBARPROGRESS_OFFSET UNITYSDK_OFFSET(0xD9A67B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_RESUMENORMALSPEEDBARREFRESH_OFFSET UNITYSDK_OFFSET(0xD9A6C00)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETSPEEDBARPROGRESS_OFFSET UNITYSDK_OFFSET(0xD9A6510)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETSPEEDBARTRANSITIONDURATION_OFFSET UNITYSDK_OFFSET(0xD9A6AD0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REQUESTSPEEDPANELSTATEREFRESH_OFFSET UNITYSDK_OFFSET(0xD9A5660)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_APPLYPENDINGSPEEDPANELSTATEREFRESH_OFFSET UNITYSDK_OFFSET(0xD9A4A40)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDPANELSTATE_OFFSET UNITYSDK_OFFSET(0xD9A4280)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETSPEEDPANELSTATE_OFFSET UNITYSDK_OFFSET(0xD9A6FD0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHULTIMATECHARGE_OFFSET UNITYSDK_OFFSET(0xD9A4140)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SHOWULTIMATEQTEFILL_OFFSET UNITYSDK_OFFSET(0xD9A57C0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TICKULTIMATEQTEFILL_OFFSET UNITYSDK_OFFSET(0xD9A4840)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_HIDEULTIMATEQTEFILL_OFFSET UNITYSDK_OFFSET(0xD9A6340)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_PLAYULTIMATEQTERESULTSTATE_OFFSET UNITYSDK_OFFSET(0xD9A6250)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHULTIMATEQTEFILL_OFFSET UNITYSDK_OFFSET(0xD9A7250)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETULTIMATEQTEFILLVISIBLE_OFFSET UNITYSDK_OFFSET(0xD9A73E0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETULTIMATEQTEFILLBACKBGVISIBLE_OFFSET UNITYSDK_OFFSET(0xD9A5C50)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_PLAYULTIMATEQTEFILLSTATE_OFFSET UNITYSDK_OFFSET(0xD9A74F0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETHUDSERVICE_OFFSET UNITYSDK_OFFSET(0xD9A3FB0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYRESOLVESERVICES_OFFSET UNITYSDK_OFFSET(0xD9A4660)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYREGISTERUISHOWADAPTER_OFFSET UNITYSDK_OFFSET(0xD9A7560)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_PLAYENERGYBARANIMATION_OFFSET UNITYSDK_OFFSET(0xD9A7160)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9A76A0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9A7860)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9A79E0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYREGISTERUISHOWADAPTER_B_45_0_OFFSET UNITYSDK_OFFSET(0xD9A7AD0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGameplaySpeedPanelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87351u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpeedNum01Text = 0x40u;
    static constexpr ::std::size_t kField_m_SpeedNum02Text = 0x48u;
    static constexpr ::std::size_t kField_m_SpeedNum03Text = 0x50u;
    static constexpr ::std::size_t kField_m_UltimateSkillBarSlider = 0x58u;
    static constexpr ::std::size_t kField_m_UltimateArrowHandleSlider = 0x60u;
    static constexpr ::std::size_t kField_m_UltimateQteFill = 0x68u;
    static constexpr ::std::size_t kField_m_UltimateQteFillBackBg = 0x70u;
    static constexpr ::std::size_t kField_m_UltimateQteFillStateCtrl = 0x78u;
    static constexpr ::std::size_t kField_m_SpeedBarView = 0x80u;
    static constexpr ::std::size_t kField_m_EnergyBarAnimation = 0x88u;
    static constexpr ::std::size_t kField_m_SpeedPanelStateCtrl = 0x90u;
    static constexpr ::std::size_t kField_m_HudService = 0x98u;
    static constexpr ::std::size_t kField_m_UIShowService = 0xA0u;
    static constexpr ::std::size_t kField_m_ShowAdapter = 0xA8u;
    static constexpr ::std::size_t kField_m_SpeedBarTransitionCts = 0xB0u;
    static constexpr ::std::size_t kField_m_CurrentSpeedState = 0xB8u;
    static constexpr ::std::size_t kField_m_PendingSpeedPanelStateRefresh = 0xC0u;
    static constexpr ::std::size_t kField_m_IsSpeedBarTransitioning = 0xC1u;
    static constexpr ::std::size_t kField_m_CurrentSpeedBarGear = 0xC4u;
    static constexpr ::std::size_t kField_m_CurrentSpeedBarProgress = 0xC8u;
    static constexpr ::std::size_t kField_m_IsUltimateQteFillVisible = 0xCCu;
    static constexpr ::std::size_t kField_m_IsUltimateQteResultStatePlaying = 0xCDu;
    static constexpr ::std::size_t kField_m_UltimateQteFillRemainSeconds = 0xD0u;
    static constexpr ::std::size_t kField_m_UltimateQteResultStateRemainSeconds = 0xD4u;
    static constexpr ::std::size_t kField_m_UltimateQteInitialVisualEnd = 0xD8u;
    static constexpr ::std::size_t kField_m_UltimateQteInitialVisualDuration = 0xDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9A7AA0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9A3E40u;
    static constexpr ::std::uintptr_t kRva_m_GetNormalSpeedBarProgress = 0xD9A4370u;
    static constexpr ::std::uintptr_t kRva_m_BuildDisplaySpeedValue = 0xD9A4400u;
    static constexpr ::std::uintptr_t kRva_m_CalculateUltimateQteVisualRange = 0xD9A4470u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD9A4550u;
    static constexpr ::std::uintptr_t kRva_m_RegisterNotifyHandlers = 0xD9A4AA0u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterNotifyHandlers = 0xD9A4D40u;
    static constexpr ::std::uintptr_t kRva_m_OnSpeedChange = 0xD9A4FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnUltimateChargeChange = 0xD9A54F0u;
    static constexpr ::std::uintptr_t kRva_m_OnUltimateCastableChanged = 0xD9A56B0u;
    static constexpr ::std::uintptr_t kRva_m_OnUltimateQteStart = 0xD9A5730u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerUltimateStart = 0xD9A59F0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerUltimateDurationEnd = 0xD9A5BC0u;
    static constexpr ::std::uintptr_t kRva_m_OnLogicReady = 0xD9A5E40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUltimateArrowHandle = 0xD9A5EB0u;
    static constexpr ::std::uintptr_t kRva_m_OnUltimateQteResult = 0xD9A6150u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSpeed = 0xD9A4000u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSpeedText = 0xD9A50B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSpeedBar = 0xD9A5260u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSpeedBarGear = 0xD9A5D60u;
    static constexpr ::std::uintptr_t kRva_m_GetSpeedBarGear = 0xD9A6420u;
    static constexpr ::std::uintptr_t kRva_m_TransitionSpeedBarToGearAsync = 0xD9A5B20u;
    static constexpr ::std::uintptr_t kRva_m_TryBeginSpeedBarTransition = 0xD9A6840u;
    static constexpr ::std::uintptr_t kRva_m_InterpolateSpeedBarProgressAsync = 0xD9A6DE0u;
    static constexpr ::std::uintptr_t kRva_m_CompleteSpeedBarTransition = 0xD9A6EE0u;
    static constexpr ::std::uintptr_t kRva_m_CancelSpeedBarTransition = 0xD9A63B0u;
    static constexpr ::std::uintptr_t kRva_m_SetSpeedBarProgress = 0xD9A67B0u;
    static constexpr ::std::uintptr_t kRva_m_ResumeNormalSpeedBarRefresh = 0xD9A6C00u;
    static constexpr ::std::uintptr_t kRva_m_GetSpeedBarProgress = 0xD9A6510u;
    static constexpr ::std::uintptr_t kRva_m_GetSpeedBarTransitionDuration = 0xD9A6AD0u;
    static constexpr ::std::uintptr_t kRva_m_RequestSpeedPanelStateRefresh = 0xD9A5660u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPendingSpeedPanelStateRefresh = 0xD9A4A40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSpeedPanelState = 0xD9A4280u;
    static constexpr ::std::uintptr_t kRva_m_SetSpeedPanelState = 0xD9A6FD0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUltimateCharge = 0xD9A4140u;
    static constexpr ::std::uintptr_t kRva_m_ShowUltimateQteFill = 0xD9A57C0u;
    static constexpr ::std::uintptr_t kRva_m_TickUltimateQteFill = 0xD9A4840u;
    static constexpr ::std::uintptr_t kRva_m_HideUltimateQteFill = 0xD9A6340u;
    static constexpr ::std::uintptr_t kRva_m_PlayUltimateQteResultState = 0xD9A6250u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUltimateQteFill = 0xD9A7250u;
    static constexpr ::std::uintptr_t kRva_m_SetUltimateQteFillVisible = 0xD9A73E0u;
    static constexpr ::std::uintptr_t kRva_m_SetUltimateQteFillBackBgVisible = 0xD9A5C50u;
    static constexpr ::std::uintptr_t kRva_m_PlayUltimateQteFillState = 0xD9A74F0u;
    static constexpr ::std::uintptr_t kRva_m_GetHudService = 0xD9A3FB0u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveServices = 0xD9A4660u;
    static constexpr ::std::uintptr_t kRva_m_TryRegisterUIShowAdapter = 0xD9A7560u;
    static constexpr ::std::uintptr_t kRva_m_PlayEnergyBarAnimation = 0xD9A7160u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9A76A0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9A7860u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9A79E0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_u_u_TryRegisterUIShowAdapter_b_u_45_0 = 0xD9A7AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingGameplaySpeedPanelControl_TypeDefinitionIndex = 87351u;
#pragma pack(push, 1)
class B51RacingGameplaySpeedPanelControl : public ::Sofa::BaseSofaControl {
public:
    using SpeedBarGear = ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear;
    using u_u_InterpolateSpeedBarProgressAsync_d_u_23 = ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__u_u_InterpolateSpeedBarProgressAsync_d_u_23;
    using u_u_TransitionSpeedBarToGearAsync_d_u_21 = ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__u_u_TransitionSpeedBarToGearAsync_d_u_21;
    ::RPG::Client::LocalizedText* m_SpeedNum01Text; // 0x40
    ::RPG::Client::LocalizedText* m_SpeedNum02Text; // 0x48
    ::RPG::Client::LocalizedText* m_SpeedNum03Text; // 0x50
    ::UnityEngine::UI::Slider* m_UltimateSkillBarSlider; // 0x58
    ::UnityEngine::UI::Slider* m_UltimateArrowHandleSlider; // 0x60
    ::RPG::Client::B51Racing::B51RacingGamePlayUltimateQTEView* m_UltimateQteFill; // 0x68
    ::RPG::Client::B51Racing::B51RacingGamePlayUltimateQTEView* m_UltimateQteFillBackBg; // 0x70
    ::RPG::Client::UIStateCtrl* m_UltimateQteFillStateCtrl; // 0x78
    ::RPG::Client::B51Racing::B51RacingHudSpeedBarView* m_SpeedBarView; // 0x80
    ::UnityEngine::Animation* m_EnergyBarAnimation; // 0x88
    ::RPG::Client::UIStateCtrl* m_SpeedPanelStateCtrl; // 0x90
    ::HIJPIJFOOCN* m_HudService; // 0x98
    ::EILKAMDFJPI* m_UIShowService; // 0xA0
    ::HFGEKEIELBI* m_ShowAdapter; // 0xA8
    ::System::Threading::CancellationTokenSource* m_SpeedBarTransitionCts; // 0xB0
    ::System::String* m_CurrentSpeedState; // 0xB8
    ::System::Boolean m_PendingSpeedPanelStateRefresh; // 0xC0
    ::System::Boolean m_IsSpeedBarTransitioning; // 0xC1
    ::std::uint8_t _pad_0xC2[0x2];
    ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear m_CurrentSpeedBarGear; // 0xC4
    ::System::Single m_CurrentSpeedBarProgress; // 0xC8
    ::System::Boolean m_IsUltimateQteFillVisible; // 0xCC
    ::System::Boolean m_IsUltimateQteResultStatePlaying; // 0xCD
    ::std::uint8_t _pad_0xCE[0x2];
    ::System::Single m_UltimateQteFillRemainSeconds; // 0xD0
    ::System::Single m_UltimateQteResultStateRemainSeconds; // 0xD4
    ::System::Single m_UltimateQteInitialVisualEnd; // 0xD8
    ::System::Single m_UltimateQteInitialVisualDuration; // 0xDC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9A7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9A3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNormalSpeedBarProgress = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetNormalSpeedBarProgress { static constexpr ::std::uintptr_t rva = 0xD9A4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNormalSpeedBarProgress"; using Fn = Fn_m_GetNormalSpeedBarProgress; };
    static ::System::Single m_GetNormalSpeedBarProgress(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETNORMALSPEEDBARPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETNORMALSPEEDBARPROGRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_BuildDisplaySpeedValue = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_BuildDisplaySpeedValue { static constexpr ::std::uintptr_t rva = 0xD9A4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildDisplaySpeedValue"; using Fn = Fn_m_BuildDisplaySpeedValue; };
    static ::System::Int32 m_BuildDisplaySpeedValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_BUILDDISPLAYSPEEDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_BUILDDISPLAYSPEEDVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CalculateUltimateQteVisualRange = ::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_CalculateUltimateQteVisualRange { static constexpr ::std::uintptr_t rva = 0xD9A4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateUltimateQteVisualRange"; using Fn = Fn_m_CalculateUltimateQteVisualRange; };
    static ::System::Void m_CalculateUltimateQteVisualRange(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_CALCULATEULTIMATEQTEVISUALRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_CALCULATEULTIMATEQTEVISUALRANGE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD9A4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD9A4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterNotifyHandlers"; using Fn = Fn_m_RegisterNotifyHandlers; };
    ::System::Void m_RegisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD9A4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterNotifyHandlers"; using Fn = Fn_m_UnregisterNotifyHandlers; };
    ::System::Void m_UnregisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_UNREGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_UNREGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSpeedChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSpeedChange { static constexpr ::std::uintptr_t rva = 0xD9A4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSpeedChange"; using Fn = Fn_m_OnSpeedChange; };
    ::System::Void m_OnSpeedChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONSPEEDCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONSPEEDCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUltimateChargeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUltimateChargeChange { static constexpr ::std::uintptr_t rva = 0xD9A54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUltimateChargeChange"; using Fn = Fn_m_OnUltimateChargeChange; };
    ::System::Void m_OnUltimateChargeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATECHARGECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATECHARGECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUltimateCastableChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUltimateCastableChanged { static constexpr ::std::uintptr_t rva = 0xD9A56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUltimateCastableChanged"; using Fn = Fn_m_OnUltimateCastableChanged; };
    ::System::Void m_OnUltimateCastableChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATECASTABLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATECASTABLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUltimateQteStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUltimateQteStart { static constexpr ::std::uintptr_t rva = 0xD9A5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUltimateQteStart"; using Fn = Fn_m_OnUltimateQteStart; };
    ::System::Void m_OnUltimateQteStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATEQTESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATEQTESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerUltimateStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerUltimateStart { static constexpr ::std::uintptr_t rva = 0xD9A59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerUltimateStart"; using Fn = Fn_m_OnPlayerUltimateStart; };
    ::System::Void m_OnPlayerUltimateStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONPLAYERULTIMATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONPLAYERULTIMATESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerUltimateDurationEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerUltimateDurationEnd { static constexpr ::std::uintptr_t rva = 0xD9A5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerUltimateDurationEnd"; using Fn = Fn_m_OnPlayerUltimateDurationEnd; };
    ::System::Void m_OnPlayerUltimateDurationEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONPLAYERULTIMATEDURATIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONPLAYERULTIMATEDURATIONEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLogicReady = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLogicReady { static constexpr ::std::uintptr_t rva = 0xD9A5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLogicReady"; using Fn = Fn_m_OnLogicReady; };
    ::System::Void m_OnLogicReady(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONLOGICREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONLOGICREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUltimateArrowHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUltimateArrowHandle { static constexpr ::std::uintptr_t rva = 0xD9A5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUltimateArrowHandle"; using Fn = Fn_m_RefreshUltimateArrowHandle; };
    ::System::Void m_RefreshUltimateArrowHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHULTIMATEARROWHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHULTIMATEARROWHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUltimateQteResult = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUltimateQteResult { static constexpr ::std::uintptr_t rva = 0xD9A6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUltimateQteResult"; using Fn = Fn_m_OnUltimateQteResult; };
    ::System::Void m_OnUltimateQteResult(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATEQTERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONULTIMATEQTERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSpeed = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshSpeed { static constexpr ::std::uintptr_t rva = 0xD9A4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSpeed"; using Fn = Fn_m_RefreshSpeed; };
    ::System::Void m_RefreshSpeed(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshSpeedText = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RefreshSpeedText { static constexpr ::std::uintptr_t rva = 0xD9A50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSpeedText"; using Fn = Fn_m_RefreshSpeedText; };
    ::System::Void m_RefreshSpeedText(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSpeedBar = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RefreshSpeedBar { static constexpr ::std::uintptr_t rva = 0xD9A5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSpeedBar"; using Fn = Fn_m_RefreshSpeedBar; };
    ::System::Void m_RefreshSpeedBar(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDBAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshSpeedBarGear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSpeedBarGear { static constexpr ::std::uintptr_t rva = 0xD9A5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSpeedBarGear"; using Fn = Fn_m_RefreshSpeedBarGear; };
    ::System::Void m_RefreshSpeedBarGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDBARGEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDBARGEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSpeedBarGear = ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSpeedBarGear { static constexpr ::std::uintptr_t rva = 0xD9A6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSpeedBarGear"; using Fn = Fn_m_GetSpeedBarGear; };
    ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear m_GetSpeedBarGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETSPEEDBARGEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETSPEEDBARGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransitionSpeedBarToGearAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear, const ::MethodInfo*);
    struct Hook_m_TransitionSpeedBarToGearAsync { static constexpr ::std::uintptr_t rva = 0xD9A5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TransitionSpeedBarToGearAsync"; using Fn = Fn_m_TransitionSpeedBarToGearAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_TransitionSpeedBarToGearAsync(::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRANSITIONSPEEDBARTOGEARASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRANSITIONSPEEDBARTOGEARASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryBeginSpeedBarTransition = ::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear, ::System::Single*, ::System::Single*, ::System::Threading::CancellationTokenSource**, const ::MethodInfo*);
    struct Hook_m_TryBeginSpeedBarTransition { static constexpr ::std::uintptr_t rva = 0xD9A6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryBeginSpeedBarTransition"; using Fn = Fn_m_TryBeginSpeedBarTransition; };
    ::System::Boolean m_TryBeginSpeedBarTransition(::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear a1, ::System::Single* a2, ::System::Single* a3, ::System::Threading::CancellationTokenSource** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYBEGINSPEEDBARTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear, ::System::Single*, ::System::Single*, ::System::Threading::CancellationTokenSource**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYBEGINSPEEDBARTRANSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_InterpolateSpeedBarProgressAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Single, ::System::Single, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_m_InterpolateSpeedBarProgressAsync { static constexpr ::std::uintptr_t rva = 0xD9A6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InterpolateSpeedBarProgressAsync"; using Fn = Fn_m_InterpolateSpeedBarProgressAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_InterpolateSpeedBarProgressAsync(::System::Single a1, ::System::Single a2, ::System::Threading::CancellationTokenSource* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_INTERPOLATESPEEDBARPROGRESSASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Single, ::System::Single, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_INTERPOLATESPEEDBARPROGRESSASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CompleteSpeedBarTransition = ::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_m_CompleteSpeedBarTransition { static constexpr ::std::uintptr_t rva = 0xD9A6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompleteSpeedBarTransition"; using Fn = Fn_m_CompleteSpeedBarTransition; };
    ::System::Void m_CompleteSpeedBarTransition(::System::Threading::CancellationTokenSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_COMPLETESPEEDBARTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_COMPLETESPEEDBARTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelSpeedBarTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelSpeedBarTransition { static constexpr ::std::uintptr_t rva = 0xD9A63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelSpeedBarTransition"; using Fn = Fn_m_CancelSpeedBarTransition; };
    ::System::Void m_CancelSpeedBarTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_CANCELSPEEDBARTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_CANCELSPEEDBARTRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSpeedBarProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetSpeedBarProgress { static constexpr ::std::uintptr_t rva = 0xD9A67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSpeedBarProgress"; using Fn = Fn_m_SetSpeedBarProgress; };
    ::System::Void m_SetSpeedBarProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETSPEEDBARPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETSPEEDBARPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResumeNormalSpeedBarRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResumeNormalSpeedBarRefresh { static constexpr ::std::uintptr_t rva = 0xD9A6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResumeNormalSpeedBarRefresh"; using Fn = Fn_m_ResumeNormalSpeedBarRefresh; };
    ::System::Void m_ResumeNormalSpeedBarRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_RESUMENORMALSPEEDBARREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_RESUMENORMALSPEEDBARREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSpeedBarProgress = ::System::Single (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetSpeedBarProgress { static constexpr ::std::uintptr_t rva = 0xD9A6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSpeedBarProgress"; using Fn = Fn_m_GetSpeedBarProgress; };
    ::System::Single m_GetSpeedBarProgress(::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETSPEEDBARPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETSPEEDBARPROGRESS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetSpeedBarTransitionDuration = ::System::Single (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetSpeedBarTransitionDuration { static constexpr ::std::uintptr_t rva = 0xD9A6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSpeedBarTransitionDuration"; using Fn = Fn_m_GetSpeedBarTransitionDuration; };
    ::System::Single m_GetSpeedBarTransitionDuration(::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETSPEEDBARTRANSITIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplaySpeedPanelControl__SpeedBarGear, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETSPEEDBARTRANSITIONDURATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_RequestSpeedPanelStateRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestSpeedPanelStateRefresh { static constexpr ::std::uintptr_t rva = 0xD9A5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestSpeedPanelStateRefresh"; using Fn = Fn_m_RequestSpeedPanelStateRefresh; };
    ::System::Void m_RequestSpeedPanelStateRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REQUESTSPEEDPANELSTATEREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REQUESTSPEEDPANELSTATEREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyPendingSpeedPanelStateRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyPendingSpeedPanelStateRefresh { static constexpr ::std::uintptr_t rva = 0xD9A4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPendingSpeedPanelStateRefresh"; using Fn = Fn_m_ApplyPendingSpeedPanelStateRefresh; };
    ::System::Void m_ApplyPendingSpeedPanelStateRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_APPLYPENDINGSPEEDPANELSTATEREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_APPLYPENDINGSPEEDPANELSTATEREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSpeedPanelState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSpeedPanelState { static constexpr ::std::uintptr_t rva = 0xD9A4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSpeedPanelState"; using Fn = Fn_m_RefreshSpeedPanelState; };
    ::System::Void m_RefreshSpeedPanelState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDPANELSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHSPEEDPANELSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSpeedPanelState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetSpeedPanelState { static constexpr ::std::uintptr_t rva = 0xD9A6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSpeedPanelState"; using Fn = Fn_m_SetSpeedPanelState; };
    ::System::Void m_SetSpeedPanelState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETSPEEDPANELSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETSPEEDPANELSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUltimateCharge = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RefreshUltimateCharge { static constexpr ::std::uintptr_t rva = 0xD9A4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUltimateCharge"; using Fn = Fn_m_RefreshUltimateCharge; };
    ::System::Void m_RefreshUltimateCharge(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHULTIMATECHARGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHULTIMATECHARGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowUltimateQteFill = ::System::Void (*)(void*, ::RPG::GameCore::RoadRashGameModifier_PlayerUltimateQTEWindow, const ::MethodInfo*);
    struct Hook_m_ShowUltimateQteFill { static constexpr ::std::uintptr_t rva = 0xD9A57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowUltimateQteFill"; using Fn = Fn_m_ShowUltimateQteFill; };
    ::System::Void m_ShowUltimateQteFill(::RPG::GameCore::RoadRashGameModifier_PlayerUltimateQTEWindow a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SHOWULTIMATEQTEFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RoadRashGameModifier_PlayerUltimateQTEWindow, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SHOWULTIMATEQTEFILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickUltimateQteFill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickUltimateQteFill { static constexpr ::std::uintptr_t rva = 0xD9A4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickUltimateQteFill"; using Fn = Fn_m_TickUltimateQteFill; };
    ::System::Void m_TickUltimateQteFill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TICKULTIMATEQTEFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TICKULTIMATEQTEFILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideUltimateQteFill = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HideUltimateQteFill { static constexpr ::std::uintptr_t rva = 0xD9A6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideUltimateQteFill"; using Fn = Fn_m_HideUltimateQteFill; };
    ::System::Void m_HideUltimateQteFill(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_HIDEULTIMATEQTEFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_HIDEULTIMATEQTEFILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayUltimateQteResultState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PlayUltimateQteResultState { static constexpr ::std::uintptr_t rva = 0xD9A6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayUltimateQteResultState"; using Fn = Fn_m_PlayUltimateQteResultState; };
    ::System::Void m_PlayUltimateQteResultState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_PLAYULTIMATEQTERESULTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_PLAYULTIMATEQTERESULTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUltimateQteFill = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RefreshUltimateQteFill { static constexpr ::std::uintptr_t rva = 0xD9A7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUltimateQteFill"; using Fn = Fn_m_RefreshUltimateQteFill; };
    ::System::Void m_RefreshUltimateQteFill(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHULTIMATEQTEFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_REFRESHULTIMATEQTEFILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetUltimateQteFillVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetUltimateQteFillVisible { static constexpr ::std::uintptr_t rva = 0xD9A73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUltimateQteFillVisible"; using Fn = Fn_m_SetUltimateQteFillVisible; };
    ::System::Void m_SetUltimateQteFillVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETULTIMATEQTEFILLVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETULTIMATEQTEFILLVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetUltimateQteFillBackBgVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetUltimateQteFillBackBgVisible { static constexpr ::std::uintptr_t rva = 0xD9A5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUltimateQteFillBackBgVisible"; using Fn = Fn_m_SetUltimateQteFillBackBgVisible; };
    ::System::Void m_SetUltimateQteFillBackBgVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETULTIMATEQTEFILLBACKBGVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_SETULTIMATEQTEFILLBACKBGVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayUltimateQteFillState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayUltimateQteFillState { static constexpr ::std::uintptr_t rva = 0xD9A74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayUltimateQteFillState"; using Fn = Fn_m_PlayUltimateQteFillState; };
    ::System::Void m_PlayUltimateQteFillState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_PLAYULTIMATEQTEFILLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_PLAYULTIMATEQTEFILLSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHudService = ::HIJPIJFOOCN* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHudService { static constexpr ::std::uintptr_t rva = 0xD9A3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHudService"; using Fn = Fn_m_GetHudService; };
    ::HIJPIJFOOCN* m_GetHudService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETHUDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIJPIJFOOCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_GETHUDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolveServices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveServices { static constexpr ::std::uintptr_t rva = 0xD9A4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveServices"; using Fn = Fn_m_TryResolveServices; };
    ::System::Void m_TryResolveServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYRESOLVESERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYRESOLVESERVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRegisterUIShowAdapter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRegisterUIShowAdapter { static constexpr ::std::uintptr_t rva = 0xD9A7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRegisterUIShowAdapter"; using Fn = Fn_m_TryRegisterUIShowAdapter; };
    ::System::Void m_TryRegisterUIShowAdapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYREGISTERUISHOWADAPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYREGISTERUISHOWADAPTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayEnergyBarAnimation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayEnergyBarAnimation { static constexpr ::std::uintptr_t rva = 0xD9A7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayEnergyBarAnimation"; using Fn = Fn_m_PlayEnergyBarAnimation; };
    ::System::Void m_PlayEnergyBarAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_PLAYENERGYBARANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_PLAYENERGYBARANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9A76A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9A7860u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9A79E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_u_u_TryRegisterUIShowAdapter_b_u_45_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_TryRegisterUIShowAdapter_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xD9A7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRegisterUIShowAdapter>b__45_0"; using Fn = Fn_u_u_TryRegisterUIShowAdapter_b_u_45_0; };
    ::System::Void u_u_TryRegisterUIShowAdapter_b_u_45_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYREGISTERUISHOWADAPTER_B_45_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYSPEEDPANELCONTROL_TRYREGISTERUISHOWADAPTER_B_45_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingGameplaySpeedPanelControl) == 0xE0, "B51RacingGameplaySpeedPanelControl size mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_SpeedNum01Text) == 0x40, "B51RacingGameplaySpeedPanelControl.m_SpeedNum01Text offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_SpeedNum02Text) == 0x48, "B51RacingGameplaySpeedPanelControl.m_SpeedNum02Text offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_SpeedNum03Text) == 0x50, "B51RacingGameplaySpeedPanelControl.m_SpeedNum03Text offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UltimateSkillBarSlider) == 0x58, "B51RacingGameplaySpeedPanelControl.m_UltimateSkillBarSlider offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UltimateArrowHandleSlider) == 0x60, "B51RacingGameplaySpeedPanelControl.m_UltimateArrowHandleSlider offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UltimateQteFill) == 0x68, "B51RacingGameplaySpeedPanelControl.m_UltimateQteFill offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UltimateQteFillBackBg) == 0x70, "B51RacingGameplaySpeedPanelControl.m_UltimateQteFillBackBg offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UltimateQteFillStateCtrl) == 0x78, "B51RacingGameplaySpeedPanelControl.m_UltimateQteFillStateCtrl offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_SpeedBarView) == 0x80, "B51RacingGameplaySpeedPanelControl.m_SpeedBarView offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_EnergyBarAnimation) == 0x88, "B51RacingGameplaySpeedPanelControl.m_EnergyBarAnimation offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_SpeedPanelStateCtrl) == 0x90, "B51RacingGameplaySpeedPanelControl.m_SpeedPanelStateCtrl offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_HudService) == 0x98, "B51RacingGameplaySpeedPanelControl.m_HudService offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UIShowService) == 0xA0, "B51RacingGameplaySpeedPanelControl.m_UIShowService offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_ShowAdapter) == 0xA8, "B51RacingGameplaySpeedPanelControl.m_ShowAdapter offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_SpeedBarTransitionCts) == 0xB0, "B51RacingGameplaySpeedPanelControl.m_SpeedBarTransitionCts offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_CurrentSpeedState) == 0xB8, "B51RacingGameplaySpeedPanelControl.m_CurrentSpeedState offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_PendingSpeedPanelStateRefresh) == 0xC0, "B51RacingGameplaySpeedPanelControl.m_PendingSpeedPanelStateRefresh offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_IsSpeedBarTransitioning) == 0xC1, "B51RacingGameplaySpeedPanelControl.m_IsSpeedBarTransitioning offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_CurrentSpeedBarGear) == 0xC4, "B51RacingGameplaySpeedPanelControl.m_CurrentSpeedBarGear offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_CurrentSpeedBarProgress) == 0xC8, "B51RacingGameplaySpeedPanelControl.m_CurrentSpeedBarProgress offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_IsUltimateQteFillVisible) == 0xCC, "B51RacingGameplaySpeedPanelControl.m_IsUltimateQteFillVisible offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_IsUltimateQteResultStatePlaying) == 0xCD, "B51RacingGameplaySpeedPanelControl.m_IsUltimateQteResultStatePlaying offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UltimateQteFillRemainSeconds) == 0xD0, "B51RacingGameplaySpeedPanelControl.m_UltimateQteFillRemainSeconds offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UltimateQteResultStateRemainSeconds) == 0xD4, "B51RacingGameplaySpeedPanelControl.m_UltimateQteResultStateRemainSeconds offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UltimateQteInitialVisualEnd) == 0xD8, "B51RacingGameplaySpeedPanelControl.m_UltimateQteInitialVisualEnd offset mismatch");
static_assert(offsetof(B51RacingGameplaySpeedPanelControl, m_UltimateQteInitialVisualDuration) == 0xDC, "B51RacingGameplaySpeedPanelControl.m_UltimateQteInitialVisualDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
