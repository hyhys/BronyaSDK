#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeRewindFoundationAndBallTarget__MotionMod.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindState.h"

#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF6E2C40)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_INIT_OFFSET UNITYSDK_OFFSET(0xF6E2CC0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF6E3540)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_PRELOADEFFECT_OFFSET UNITYSDK_OFFSET(0xF6E35A0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_RELEASEPRELOADEFFECT_OFFSET UNITYSDK_OFFSET(0xF6E3630)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRIGGERMOTIONPAUSEACTION_OFFSET UNITYSDK_OFFSET(0xF6E3780)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRIGGERRESUMEMOTIONPAUSEACTION_OFFSET UNITYSDK_OFFSET(0xF6E3810)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETSTATEBYSTATEHASH_OFFSET UNITYSDK_OFFSET(0xF6E38B0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRYREWINDONCE_OFFSET UNITYSDK_OFFSET(0xF6E4B70)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_ENTERCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF6E4BF0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_EXITCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF6E3FC0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_STARTREBUILD_OFFSET UNITYSDK_OFFSET(0xF6E52C0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_ONFINISHREBUILD_OFFSET UNITYSDK_OFFSET(0xF6E5460)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_REVERTTRANSITIONIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xF6E5530)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKCANINTERACT_OFFSET UNITYSDK_OFFSET(0xF6E56D0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICK_OFFSET UNITYSDK_OFFSET(0xF6E5750)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_ISACTIVETARGET_OFFSET UNITYSDK_OFFSET(0xF6E5B30)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTIMEREWINDSTATE_OFFSET UNITYSDK_OFFSET(0xF6E5E60)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTIMEREWINDVIEWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF6E5EB0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETSPECULARMATFADETIME_OFFSET UNITYSDK_OFFSET(0xF6E5F80)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTARGETDURATION_OFFSET UNITYSDK_OFFSET(0xF6E6050)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTARGETRATIO_OFFSET UNITYSDK_OFFSET(0xF6E60A0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTRACKNODECOUNT_OFFSET UNITYSDK_OFFSET(0xF6E60F0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTRACKNODEPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xF6E6140)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKCOLLIDERNEEDHITDETECT_OFFSET UNITYSDK_OFFSET(0xF6E61A0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKCOLLIDERHITTARGETVALID_OFFSET UNITYSDK_OFFSET(0xF6E61F0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_PAUSE_OFFSET UNITYSDK_OFFSET(0xF6E6250)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_RESUMEPAUSE_OFFSET UNITYSDK_OFFSET(0xF6E6420)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CANINTERACTWHENPAUSE_OFFSET UNITYSDK_OFFSET(0xF6E65D0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CANTRIGGERPAUSE_OFFSET UNITYSDK_OFFSET(0xF6E6610)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETTIMEREWINDLINESTATE_OFFSET UNITYSDK_OFFSET(0xF6E34D0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETTIMEREWINDOWNERSTATE_OFFSET UNITYSDK_OFFSET(0xF6E44F0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETCURRENTBALLTARGETSTATEHASHBYCONFIG_OFFSET UNITYSDK_OFFSET(0xF6E31D0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKISBALLANIMMATCH_OFFSET UNITYSDK_OFFSET(0xF6E4590)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_INITSINGLEPROXYSTATE_OFFSET UNITYSDK_OFFSET(0xF6E3030)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_REFRESHTRACKINITSTATE_OFFSET UNITYSDK_OFFSET(0xF6E4740)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICKREFRESHCURRENTRATIO_OFFSET UNITYSDK_OFFSET(0xF6E4E20)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETFOUNDATIONANIMLENGTH_OFFSET UNITYSDK_OFFSET(0xF6E5B80)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SINGLELINESETTARGETRATIOBYREWINDSTATE_OFFSET UNITYSDK_OFFSET(0xF6E6660)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETFOUNDATIONANDBALLTOSTABLESTATE_OFFSET UNITYSDK_OFFSET(0xF6E50F0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICKSINGLELINEINRATIORANGE_OFFSET UNITYSDK_OFFSET(0xF6E5CA0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICKSINGLELINENOTINRATIORANGE_OFFSET UNITYSDK_OFFSET(0xF6E5DD0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_RESETCHECKSTATECHANGETRIGGER_OFFSET UNITYSDK_OFFSET(0xF6E46F0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRYSTARTMOTION_OFFSET UNITYSDK_OFFSET(0xF6E41E0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRYEXITMOTION_OFFSET UNITYSDK_OFFSET(0xF6E42A0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISPAUSE_OFFSET UNITYSDK_OFFSET(0xF6E6750)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISINCONTROL_OFFSET UNITYSDK_OFFSET(0xF6E4DC0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISINMOTION_OFFSET UNITYSDK_OFFSET(0xF6E5230)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_AUTOTRIGGERFINISHEVENT_OFFSET UNITYSDK_OFFSET(0xF6E67B0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_LOCKRAYCASTCHECKIGNOREINNERTARGET_OFFSET UNITYSDK_OFFSET(0xF6E67C0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_BINDTYPE_OFFSET UNITYSDK_OFFSET(0xF6E67D0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_PAUSEBYCONDITION_OFFSET UNITYSDK_OFFSET(0xF6E67E0)
#define RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISTARGETVALID_OFFSET UNITYSDK_OFFSET(0xF6E67F0)

namespace RPG::Client {
namespace offsets {
struct TimeRewindFoundationAndBallTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63356u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BallPrevStableState = 0x10u;
    static constexpr ::std::size_t kField_m_FoundationPrevStableState = 0x18u;
    static constexpr ::std::size_t kField_m_BallProxy = 0x20u;
    static constexpr ::std::size_t kField_m_BallAnimConfigs = 0x28u;
    static constexpr ::std::size_t kField_m_FoundationProxy = 0x30u;
    static constexpr ::std::size_t kField_m_TimeRewindState = 0x38u;
    static constexpr ::std::size_t kField_m_FoundationCollapseAnimHash = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurrentDuration = 0x40u;
    static constexpr ::std::size_t kField_m_MotionMode = 0x44u;
    static constexpr ::std::size_t kField_m_BallTriggered = 0x48u;
    static constexpr ::std::size_t kField_m_FoundationTriggered = 0x49u;
    static constexpr ::std::size_t kField_m_CurrentRatio = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6E2C40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF6E2CC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF6E3540u;
    static constexpr int kSlot_Dispose = 39;
    static constexpr ::std::uintptr_t kRva_PreloadEffect = 0xF6E35A0u;
    static constexpr int kSlot_PreloadEffect = 24;
    static constexpr ::std::uintptr_t kRva_ReleasePreloadEffect = 0xF6E3630u;
    static constexpr int kSlot_ReleasePreloadEffect = 25;
    static constexpr ::std::uintptr_t kRva_TriggerMotionPauseAction = 0xF6E3780u;
    static constexpr int kSlot_TriggerMotionPauseAction = 26;
    static constexpr ::std::uintptr_t kRva_TriggerResumeMotionPauseAction = 0xF6E3810u;
    static constexpr int kSlot_TriggerResumeMotionPauseAction = 27;
    static constexpr ::std::uintptr_t kRva_SetStateByStateHash = 0xF6E38B0u;
    static constexpr int kSlot_SetStateByStateHash = 4;
    static constexpr ::std::uintptr_t kRva_TryRewindOnce = 0xF6E4B70u;
    static constexpr int kSlot_TryRewindOnce = 5;
    static constexpr ::std::uintptr_t kRva_EnterControlMode = 0xF6E4BF0u;
    static constexpr int kSlot_EnterControlMode = 6;
    static constexpr ::std::uintptr_t kRva_ExitControlMode = 0xF6E3FC0u;
    static constexpr int kSlot_ExitControlMode = 7;
    static constexpr ::std::uintptr_t kRva_StartRebuild = 0xF6E52C0u;
    static constexpr int kSlot_StartRebuild = 8;
    static constexpr ::std::uintptr_t kRva_OnFinishRebuild = 0xF6E5460u;
    static constexpr int kSlot_OnFinishRebuild = 9;
    static constexpr ::std::uintptr_t kRva_RevertTransitionImmediately = 0xF6E5530u;
    static constexpr int kSlot_RevertTransitionImmediately = 10;
    static constexpr ::std::uintptr_t kRva_CheckCanInteract = 0xF6E56D0u;
    static constexpr int kSlot_CheckCanInteract = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF6E5750u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_IsActiveTarget = 0xF6E5B30u;
    static constexpr int kSlot_IsActiveTarget = 13;
    static constexpr ::std::uintptr_t kRva_GetTimeRewindState = 0xF6E5E60u;
    static constexpr int kSlot_GetTimeRewindState = 14;
    static constexpr ::std::uintptr_t kRva_GetTimeRewindViewOverride = 0xF6E5EB0u;
    static constexpr int kSlot_GetTimeRewindViewOverride = 15;
    static constexpr ::std::uintptr_t kRva_SetSpecularMatFadeTime = 0xF6E5F80u;
    static constexpr int kSlot_SetSpecularMatFadeTime = 16;
    static constexpr ::std::uintptr_t kRva_GetTargetDuration = 0xF6E6050u;
    static constexpr int kSlot_GetTargetDuration = 17;
    static constexpr ::std::uintptr_t kRva_GetTargetRatio = 0xF6E60A0u;
    static constexpr int kSlot_GetTargetRatio = 18;
    static constexpr ::std::uintptr_t kRva_GetTrackNodeCount = 0xF6E60F0u;
    static constexpr int kSlot_GetTrackNodeCount = 19;
    static constexpr ::std::uintptr_t kRva_GetTrackNodePercentage = 0xF6E6140u;
    static constexpr int kSlot_GetTrackNodePercentage = 20;
    static constexpr ::std::uintptr_t kRva_CheckColliderNeedHitDetect = 0xF6E61A0u;
    static constexpr int kSlot_CheckColliderNeedHitDetect = 21;
    static constexpr ::std::uintptr_t kRva_CheckColliderHitTargetValid = 0xF6E61F0u;
    static constexpr int kSlot_CheckColliderHitTargetValid = 22;
    static constexpr ::std::uintptr_t kRva_Pause = 0xF6E6250u;
    static constexpr int kSlot_Pause = 28;
    static constexpr ::std::uintptr_t kRva_ResumePause = 0xF6E6420u;
    static constexpr int kSlot_ResumePause = 29;
    static constexpr ::std::uintptr_t kRva_CanInteractWhenPause = 0xF6E65D0u;
    static constexpr int kSlot_CanInteractWhenPause = 30;
    static constexpr ::std::uintptr_t kRva_CanTriggerPause = 0xF6E6610u;
    static constexpr int kSlot_CanTriggerPause = 23;
    static constexpr ::std::uintptr_t kRva_m_SetTimeRewindLineState = 0xF6E34D0u;
    static constexpr ::std::uintptr_t kRva_m_SetTimeRewindOwnerState = 0xF6E44F0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentBallTargetStateHashByConfig = 0xF6E31D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsBallAnimMatch = 0xF6E4590u;
    static constexpr ::std::uintptr_t kRva_m_InitSingleProxyState = 0xF6E3030u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTrackInitState = 0xF6E4740u;
    static constexpr ::std::uintptr_t kRva_m_TickRefreshCurrentRatio = 0xF6E4E20u;
    static constexpr ::std::uintptr_t kRva_m_GetFoundationAnimLength = 0xF6E5B80u;
    static constexpr ::std::uintptr_t kRva_m_SingleLineSetTargetRatioByRewindState = 0xF6E6660u;
    static constexpr ::std::uintptr_t kRva_m_SetFoundationAndBallToStableState = 0xF6E50F0u;
    static constexpr ::std::uintptr_t kRva_m_TickSingleLineInRatioRange = 0xF6E5CA0u;
    static constexpr ::std::uintptr_t kRva_m_TickSingleLineNotInRatioRange = 0xF6E5DD0u;
    static constexpr ::std::uintptr_t kRva_m_ResetCheckStateChangeTrigger = 0xF6E46F0u;
    static constexpr ::std::uintptr_t kRva_m_TryStartMotion = 0xF6E41E0u;
    static constexpr ::std::uintptr_t kRva_m_TryExitMotion = 0xF6E42A0u;
    static constexpr ::std::uintptr_t kRva_get_IsPause = 0xF6E6750u;
    static constexpr int kSlot_get_IsPause = 31;
    static constexpr ::std::uintptr_t kRva_get_IsInControl = 0xF6E4DC0u;
    static constexpr int kSlot_get_IsInControl = 33;
    static constexpr ::std::uintptr_t kRva_get_IsInMotion = 0xF6E5230u;
    static constexpr int kSlot_get_IsInMotion = 32;
    static constexpr ::std::uintptr_t kRva_get_AutoTriggerFinishEvent = 0xF6E67B0u;
    static constexpr int kSlot_get_AutoTriggerFinishEvent = 34;
    static constexpr ::std::uintptr_t kRva_get_LockRaycastCheckIgnoreInnerTarget = 0xF6E67C0u;
    static constexpr int kSlot_get_LockRaycastCheckIgnoreInnerTarget = 35;
    static constexpr ::std::uintptr_t kRva_get_BindType = 0xF6E67D0u;
    static constexpr int kSlot_get_BindType = 36;
    static constexpr ::std::uintptr_t kRva_get_PauseByCondition = 0xF6E67E0u;
    static constexpr int kSlot_get_PauseByCondition = 37;
    static constexpr ::std::uintptr_t kRva_get_IsTargetValid = 0xF6E67F0u;
    static constexpr int kSlot_get_IsTargetValid = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindFoundationAndBallTarget_TypeDefinitionIndex = 63356u;
#pragma pack(push, 1)
class TimeRewindFoundationAndBallTarget : public ::Il2CppObject {
public:
    using MotionMode = ::RPG::Client::TimeRewindFoundationAndBallTarget__MotionMode;
    ::RPG::Client::EntityTimelineControlNode* m_BallPrevStableState; // 0x10
    ::RPG::Client::EntityTimelineControlNode* m_FoundationPrevStableState; // 0x18
    ::DHAEANMEFLE* m_BallProxy; // 0x20
    ::RPG::GameCore::FoundationAndBallBind* m_BallAnimConfigs; // 0x28
    ::DHAEANMEFLE* m_FoundationProxy; // 0x30
    ::RPG::GameCore::TimeRewindState m_TimeRewindState; // 0x38
    ::System::Int32 m_FoundationCollapseAnimHash; // 0x3C
    ::System::Single m_CurrentDuration; // 0x40
    ::RPG::Client::TimeRewindFoundationAndBallTarget__MotionMode m_MotionMode; // 0x44
    ::System::Boolean m_BallTriggered; // 0x48
    ::System::Boolean m_FoundationTriggered; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single m_CurrentRatio; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6E2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::DHAEANMEFLE*, ::DHAEANMEFLE*, ::RPG::GameCore::FoundationAndBallBind*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF6E2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::DHAEANMEFLE* a1, ::DHAEANMEFLE* a2, ::RPG::GameCore::FoundationAndBallBind* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, ::DHAEANMEFLE*, ::RPG::GameCore::FoundationAndBallBind*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF6E3540u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_PreloadEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PreloadEffect { static constexpr ::std::uintptr_t rva = 0xF6E35A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "PreloadEffect"; using Fn = Fn_PreloadEffect; };
    ::System::Boolean PreloadEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_PRELOADEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_PRELOADEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PreloadEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_ReleasePreloadEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleasePreloadEffect { static constexpr ::std::uintptr_t rva = 0xF6E3630u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ReleasePreloadEffect"; using Fn = Fn_ReleasePreloadEffect; };
    ::System::Void ReleasePreloadEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_RELEASEPRELOADEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_RELEASEPRELOADEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleasePreloadEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_TriggerMotionPauseAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerMotionPauseAction { static constexpr ::std::uintptr_t rva = 0xF6E3780u; static constexpr int slot = 26; static constexpr ::std::string_view name = "TriggerMotionPauseAction"; using Fn = Fn_TriggerMotionPauseAction; };
    ::System::Void TriggerMotionPauseAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRIGGERMOTIONPAUSEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRIGGERMOTIONPAUSEACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerMotionPauseAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_TriggerResumeMotionPauseAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerResumeMotionPauseAction { static constexpr ::std::uintptr_t rva = 0xF6E3810u; static constexpr int slot = 27; static constexpr ::std::string_view name = "TriggerResumeMotionPauseAction"; using Fn = Fn_TriggerResumeMotionPauseAction; };
    ::System::Void TriggerResumeMotionPauseAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRIGGERRESUMEMOTIONPAUSEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRIGGERRESUMEMOTIONPAUSEACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerResumeMotionPauseAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_SetStateByStateHash = ::RPG::Client::TimeRewindCheckSetStateResult (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::DHAEANMEFLE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStateByStateHash { static constexpr ::std::uintptr_t rva = 0xF6E38B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetStateByStateHash"; using Fn = Fn_SetStateByStateHash; };
    ::RPG::Client::TimeRewindCheckSetStateResult SetStateByStateHash(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::DHAEANMEFLE* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETSTATEBYSTATEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TimeRewindCheckSetStateResult (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::DHAEANMEFLE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETSTATEBYSTATEHASH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::RPG::Client::TimeRewindCheckSetStateResult CallVirtual_SetStateByStateHash(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::DHAEANMEFLE* a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::RPG::Client::TimeRewindCheckSetStateResult>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_TryRewindOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRewindOnce { static constexpr ::std::uintptr_t rva = 0xF6E4B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryRewindOnce"; using Fn = Fn_TryRewindOnce; };
    ::System::Void TryRewindOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRYREWINDONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRYREWINDONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TryRewindOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EnterControlMode = ::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_EnterControlMode { static constexpr ::std::uintptr_t rva = 0xF6E4BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnterControlMode"; using Fn = Fn_EnterControlMode; };
    ::System::Void EnterControlMode(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_ENTERCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_ENTERCONTROLMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EnterControlMode(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ExitControlMode = ::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExitControlMode { static constexpr ::std::uintptr_t rva = 0xF6E3FC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ExitControlMode"; using Fn = Fn_ExitControlMode; };
    ::System::Void ExitControlMode(::DHAEANMEFLE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_EXITCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_EXITCONTROLMODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitControlMode(::DHAEANMEFLE* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_StartRebuild = ::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_StartRebuild { static constexpr ::std::uintptr_t rva = 0xF6E52C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "StartRebuild"; using Fn = Fn_StartRebuild; };
    ::System::Void StartRebuild(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_STARTREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_STARTREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartRebuild(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnFinishRebuild = ::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_OnFinishRebuild { static constexpr ::std::uintptr_t rva = 0xF6E5460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnFinishRebuild"; using Fn = Fn_OnFinishRebuild; };
    ::System::Void OnFinishRebuild(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_ONFINISHREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_ONFINISHREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishRebuild(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_RevertTransitionImmediately = ::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_RevertTransitionImmediately { static constexpr ::std::uintptr_t rva = 0xF6E5530u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RevertTransitionImmediately"; using Fn = Fn_RevertTransitionImmediately; };
    ::System::Void RevertTransitionImmediately(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_REVERTTRANSITIONIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_REVERTTRANSITIONIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RevertTransitionImmediately(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CheckCanInteract = ::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_CheckCanInteract { static constexpr ::std::uintptr_t rva = 0xF6E56D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckCanInteract"; using Fn = Fn_CheckCanInteract; };
    ::System::Boolean CheckCanInteract(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKCANINTERACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKCANINTERACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanInteract(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF6E5750u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, ::DHAEANMEFLE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1, ::DHAEANMEFLE* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_IsActiveTarget = ::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_IsActiveTarget { static constexpr ::std::uintptr_t rva = 0xF6E5B30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsActiveTarget"; using Fn = Fn_IsActiveTarget; };
    ::System::Boolean IsActiveTarget(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_ISACTIVETARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_ISACTIVETARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveTarget(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GetTimeRewindState = ::RPG::GameCore::TimeRewindState (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_GetTimeRewindState { static constexpr ::std::uintptr_t rva = 0xF6E5E60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetTimeRewindState"; using Fn = Fn_GetTimeRewindState; };
    ::RPG::GameCore::TimeRewindState GetTimeRewindState(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTIMEREWINDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TimeRewindState (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTIMEREWINDSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::TimeRewindState CallVirtual_GetTimeRewindState(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TimeRewindState>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetTimeRewindViewOverride = ::System::Boolean (*)(void*, ::DHAEANMEFLE*, ::RPG::GameCore::TimeRewindView*, const ::MethodInfo*);
    struct Hook_GetTimeRewindViewOverride { static constexpr ::std::uintptr_t rva = 0xF6E5EB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetTimeRewindViewOverride"; using Fn = Fn_GetTimeRewindViewOverride; };
    ::System::Boolean GetTimeRewindViewOverride(::DHAEANMEFLE* a1, ::RPG::GameCore::TimeRewindView* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTIMEREWINDVIEWOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAEANMEFLE*, ::RPG::GameCore::TimeRewindView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTIMEREWINDVIEWOVERRIDE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetTimeRewindViewOverride(::DHAEANMEFLE* a1, ::RPG::GameCore::TimeRewindView* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_SetSpecularMatFadeTime = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSpecularMatFadeTime { static constexpr ::std::uintptr_t rva = 0xF6E5F80u; static constexpr int slot = 16; static constexpr ::std::string_view name = "SetSpecularMatFadeTime"; using Fn = Fn_SetSpecularMatFadeTime; };
    ::System::Void SetSpecularMatFadeTime(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETSPECULARMATFADETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETSPECULARMATFADETIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSpecularMatFadeTime(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_GetTargetDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetDuration { static constexpr ::std::uintptr_t rva = 0xF6E6050u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetTargetDuration"; using Fn = Fn_GetTargetDuration; };
    ::System::Single GetTargetDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTARGETDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTARGETDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetTargetDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetTargetRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetRatio { static constexpr ::std::uintptr_t rva = 0xF6E60A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetTargetRatio"; using Fn = Fn_GetTargetRatio; };
    ::System::Single GetTargetRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTARGETRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTARGETRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetTargetRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetTrackNodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackNodeCount { static constexpr ::std::uintptr_t rva = 0xF6E60F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetTrackNodeCount"; using Fn = Fn_GetTrackNodeCount; };
    ::System::Int32 GetTrackNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTRACKNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTRACKNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetTrackNodeCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetTrackNodePercentage = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTrackNodePercentage { static constexpr ::std::uintptr_t rva = 0xF6E6140u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetTrackNodePercentage"; using Fn = Fn_GetTrackNodePercentage; };
    ::System::Single GetTrackNodePercentage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTRACKNODEPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETTRACKNODEPERCENTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetTrackNodePercentage(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_CheckColliderNeedHitDetect = ::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_CheckColliderNeedHitDetect { static constexpr ::std::uintptr_t rva = 0xF6E61A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CheckColliderNeedHitDetect"; using Fn = Fn_CheckColliderNeedHitDetect; };
    ::System::Boolean CheckColliderNeedHitDetect(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKCOLLIDERNEEDHITDETECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKCOLLIDERNEEDHITDETECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckColliderNeedHitDetect(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_CheckColliderHitTargetValid = ::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_CheckColliderHitTargetValid { static constexpr ::std::uintptr_t rva = 0xF6E61F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CheckColliderHitTargetValid"; using Fn = Fn_CheckColliderHitTargetValid; };
    ::System::Boolean CheckColliderHitTargetValid(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKCOLLIDERHITTARGETVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKCOLLIDERHITTARGETVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckColliderHitTargetValid(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xF6E6250u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Pause() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_ResumePause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumePause { static constexpr ::std::uintptr_t rva = 0xF6E6420u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ResumePause"; using Fn = Fn_ResumePause; };
    ::System::Void ResumePause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_RESUMEPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_RESUMEPAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResumePause() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_CanInteractWhenPause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanInteractWhenPause { static constexpr ::std::uintptr_t rva = 0xF6E65D0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "CanInteractWhenPause"; using Fn = Fn_CanInteractWhenPause; };
    ::System::Boolean CanInteractWhenPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CANINTERACTWHENPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CANINTERACTWHENPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanInteractWhenPause() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_CanTriggerPause = ::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_CanTriggerPause { static constexpr ::std::uintptr_t rva = 0xF6E6610u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CanTriggerPause"; using Fn = Fn_CanTriggerPause; };
    ::System::Boolean CanTriggerPause(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CANTRIGGERPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CANTRIGGERPAUSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanTriggerPause(::DHAEANMEFLE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_m_SetTimeRewindLineState = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_m_SetTimeRewindLineState { static constexpr ::std::uintptr_t rva = 0xF6E34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTimeRewindLineState"; using Fn = Fn_m_SetTimeRewindLineState; };
    ::System::Void m_SetTimeRewindLineState(::RPG::GameCore::TimeRewindState a1, ::DHAEANMEFLE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETTIMEREWINDLINESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETTIMEREWINDLINESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetTimeRewindOwnerState = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_m_SetTimeRewindOwnerState { static constexpr ::std::uintptr_t rva = 0xF6E44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTimeRewindOwnerState"; using Fn = Fn_m_SetTimeRewindOwnerState; };
    ::System::Void m_SetTimeRewindOwnerState(::RPG::GameCore::TimeRewindState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETTIMEREWINDOWNERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETTIMEREWINDOWNERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentBallTargetStateHashByConfig = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentBallTargetStateHashByConfig { static constexpr ::std::uintptr_t rva = 0xF6E31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentBallTargetStateHashByConfig"; using Fn = Fn_m_GetCurrentBallTargetStateHashByConfig; };
    ::System::Int32 m_GetCurrentBallTargetStateHashByConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETCURRENTBALLTARGETSTATEHASHBYCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETCURRENTBALLTARGETSTATEHASHBYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsBallAnimMatch = ::System::Boolean (*)(void*, ::RPG::Client::EntityTimelineControlNode*, const ::MethodInfo*);
    struct Hook_m_CheckIsBallAnimMatch { static constexpr ::std::uintptr_t rva = 0xF6E4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsBallAnimMatch"; using Fn = Fn_m_CheckIsBallAnimMatch; };
    ::System::Boolean m_CheckIsBallAnimMatch(::RPG::Client::EntityTimelineControlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKISBALLANIMMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EntityTimelineControlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_CHECKISBALLANIMMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSingleProxyState = ::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_InitSingleProxyState { static constexpr ::std::uintptr_t rva = 0xF6E3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSingleProxyState"; using Fn = Fn_m_InitSingleProxyState; };
    ::System::Void m_InitSingleProxyState(::DHAEANMEFLE* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_INITSINGLEPROXYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_INITSINGLEPROXYSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshTrackInitState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshTrackInitState { static constexpr ::std::uintptr_t rva = 0xF6E4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTrackInitState"; using Fn = Fn_m_RefreshTrackInitState; };
    ::System::Void m_RefreshTrackInitState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_REFRESHTRACKINITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_REFRESHTRACKINITSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickRefreshCurrentRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickRefreshCurrentRatio { static constexpr ::std::uintptr_t rva = 0xF6E4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickRefreshCurrentRatio"; using Fn = Fn_m_TickRefreshCurrentRatio; };
    ::System::Void m_TickRefreshCurrentRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICKREFRESHCURRENTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICKREFRESHCURRENTRATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFoundationAnimLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFoundationAnimLength { static constexpr ::std::uintptr_t rva = 0xF6E5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFoundationAnimLength"; using Fn = Fn_m_GetFoundationAnimLength; };
    ::System::Single m_GetFoundationAnimLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETFOUNDATIONANIMLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GETFOUNDATIONANIMLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SingleLineSetTargetRatioByRewindState = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_m_SingleLineSetTargetRatioByRewindState { static constexpr ::std::uintptr_t rva = 0xF6E6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SingleLineSetTargetRatioByRewindState"; using Fn = Fn_m_SingleLineSetTargetRatioByRewindState; };
    ::System::Void m_SingleLineSetTargetRatioByRewindState(::RPG::GameCore::TimeRewindState a1, ::DHAEANMEFLE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SINGLELINESETTARGETRATIOBYREWINDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SINGLELINESETTARGETRATIOBYREWINDSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetFoundationAndBallToStableState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetFoundationAndBallToStableState { static constexpr ::std::uintptr_t rva = 0xF6E50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFoundationAndBallToStableState"; using Fn = Fn_m_SetFoundationAndBallToStableState; };
    ::System::Void m_SetFoundationAndBallToStableState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETFOUNDATIONANDBALLTOSTABLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_SETFOUNDATIONANDBALLTOSTABLESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickSingleLineInRatioRange = ::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_TickSingleLineInRatioRange { static constexpr ::std::uintptr_t rva = 0xF6E5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickSingleLineInRatioRange"; using Fn = Fn_m_TickSingleLineInRatioRange; };
    ::System::Void m_TickSingleLineInRatioRange(::DHAEANMEFLE* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICKSINGLELINEINRATIORANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICKSINGLELINEINRATIORANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickSingleLineNotInRatioRange = ::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_TickSingleLineNotInRatioRange { static constexpr ::std::uintptr_t rva = 0xF6E5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickSingleLineNotInRatioRange"; using Fn = Fn_m_TickSingleLineNotInRatioRange; };
    ::System::Void m_TickSingleLineNotInRatioRange(::DHAEANMEFLE* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICKSINGLELINENOTINRATIORANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TICKSINGLELINENOTINRATIORANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ResetCheckStateChangeTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetCheckStateChangeTrigger { static constexpr ::std::uintptr_t rva = 0xF6E46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetCheckStateChangeTrigger"; using Fn = Fn_m_ResetCheckStateChangeTrigger; };
    ::System::Void m_ResetCheckStateChangeTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_RESETCHECKSTATECHANGETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_RESETCHECKSTATECHANGETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryStartMotion = ::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_m_TryStartMotion { static constexpr ::std::uintptr_t rva = 0xF6E41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryStartMotion"; using Fn = Fn_m_TryStartMotion; };
    ::System::Void m_TryStartMotion(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRYSTARTMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRYSTARTMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryExitMotion = ::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryExitMotion { static constexpr ::std::uintptr_t rva = 0xF6E42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryExitMotion"; using Fn = Fn_m_TryExitMotion; };
    ::System::Void m_TryExitMotion(::DHAEANMEFLE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRYEXITMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAEANMEFLE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_TRYEXITMOTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsPause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPause { static constexpr ::std::uintptr_t rva = 0xF6E6750u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_IsPause"; using Fn = Fn_get_IsPause; };
    ::System::Boolean get_IsPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPause() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_IsInControl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInControl { static constexpr ::std::uintptr_t rva = 0xF6E4DC0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_IsInControl"; using Fn = Fn_get_IsInControl; };
    ::System::Boolean get_IsInControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISINCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISINCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInControl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IsInMotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInMotion { static constexpr ::std::uintptr_t rva = 0xF6E5230u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_IsInMotion"; using Fn = Fn_get_IsInMotion; };
    ::System::Boolean get_IsInMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISINMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISINMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInMotion() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_AutoTriggerFinishEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoTriggerFinishEvent { static constexpr ::std::uintptr_t rva = 0xF6E67B0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_AutoTriggerFinishEvent"; using Fn = Fn_get_AutoTriggerFinishEvent; };
    ::System::Boolean get_AutoTriggerFinishEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_AUTOTRIGGERFINISHEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_AUTOTRIGGERFINISHEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AutoTriggerFinishEvent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_LockRaycastCheckIgnoreInnerTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockRaycastCheckIgnoreInnerTarget { static constexpr ::std::uintptr_t rva = 0xF6E67C0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_LockRaycastCheckIgnoreInnerTarget"; using Fn = Fn_get_LockRaycastCheckIgnoreInnerTarget; };
    ::System::Boolean get_LockRaycastCheckIgnoreInnerTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_LOCKRAYCASTCHECKIGNOREINNERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_LOCKRAYCASTCHECKIGNOREINNERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_LockRaycastCheckIgnoreInnerTarget() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_BindType = ::RPG::Client::TimeRewindTargetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindType { static constexpr ::std::uintptr_t rva = 0xF6E67D0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_BindType"; using Fn = Fn_get_BindType; };
    ::RPG::Client::TimeRewindTargetType get_BindType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_BINDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TimeRewindTargetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_BINDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TimeRewindTargetType CallVirtual_get_BindType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TimeRewindTargetType>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_PauseByCondition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseByCondition { static constexpr ::std::uintptr_t rva = 0xF6E67E0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_PauseByCondition"; using Fn = Fn_get_PauseByCondition; };
    ::System::Boolean get_PauseByCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_PAUSEBYCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_PAUSEBYCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_PauseByCondition() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_IsTargetValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTargetValid { static constexpr ::std::uintptr_t rva = 0xF6E67F0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_IsTargetValid"; using Fn = Fn_get_IsTargetValid; };
    ::System::Boolean get_IsTargetValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISTARGETVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDFOUNDATIONANDBALLTARGET_GET_ISTARGETVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTargetValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindFoundationAndBallTarget) == 0x50, "TimeRewindFoundationAndBallTarget size mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_BallPrevStableState) == 0x10, "TimeRewindFoundationAndBallTarget.m_BallPrevStableState offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_FoundationPrevStableState) == 0x18, "TimeRewindFoundationAndBallTarget.m_FoundationPrevStableState offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_BallProxy) == 0x20, "TimeRewindFoundationAndBallTarget.m_BallProxy offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_BallAnimConfigs) == 0x28, "TimeRewindFoundationAndBallTarget.m_BallAnimConfigs offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_FoundationProxy) == 0x30, "TimeRewindFoundationAndBallTarget.m_FoundationProxy offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_TimeRewindState) == 0x38, "TimeRewindFoundationAndBallTarget.m_TimeRewindState offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_FoundationCollapseAnimHash) == 0x3C, "TimeRewindFoundationAndBallTarget.m_FoundationCollapseAnimHash offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_CurrentDuration) == 0x40, "TimeRewindFoundationAndBallTarget.m_CurrentDuration offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_MotionMode) == 0x44, "TimeRewindFoundationAndBallTarget.m_MotionMode offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_BallTriggered) == 0x48, "TimeRewindFoundationAndBallTarget.m_BallTriggered offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_FoundationTriggered) == 0x49, "TimeRewindFoundationAndBallTarget.m_FoundationTriggered offset mismatch");
static_assert(offsetof(TimeRewindFoundationAndBallTarget, m_CurrentRatio) == 0x4C, "TimeRewindFoundationAndBallTarget.m_CurrentRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
