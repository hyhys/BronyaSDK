#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCurveInterpolation.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkTimelineEventPlayableBehavior__Actions.h"

#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0x217B9910)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_CALLBACKHANDLER_OFFSET UNITYSDK_OFFSET(0x217B6E00)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_ISSCRUBBING_OFFSET UNITYSDK_OFFSET(0x217B7100)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_PRINTINFO_OFFSET UNITYSDK_OFFSET(0x217B7440)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x217B7BE0)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x217B8430)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x217B8760)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x217B8950)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_SHOULDPLAY_OFFSET UNITYSDK_OFFSET(0x217B80D0)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEINFADEOUT_OFFSET UNITYSDK_OFFSET(0x217B8210)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEOUT_OFFSET UNITYSDK_OFFSET(0x217B8370)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEIN_OFFSET UNITYSDK_OFFSET(0x217B9000)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEOUT_OFFSET UNITYSDK_OFFSET(0x217B9110)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_STOPEVENT_OFFSET UNITYSDK_OFFSET(0x217B88E0)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_POSTEVENT_OFFSET UNITYSDK_OFFSET(0x217B96A0)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_PLAYEVENT_OFFSET UNITYSDK_OFFSET(0x217B8E20)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_RETRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0x217B8F40)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_GETPROPORTIONALTIME_OFFSET UNITYSDK_OFFSET(0x217B8600)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_SEEKTOTIME_OFFSET UNITYSDK_OFFSET(0x217B8E80)

namespace offsets {
struct AkTimelineEventPlayableBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46777u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_akEvent = 0x10u;
    static constexpr ::std::size_t kField_eventObject = 0x18u;
    static constexpr ::std::size_t kField_eventDurationMin = 0x20u;
    static constexpr ::std::size_t kField_blendOutCurve = 0x24u;
    static constexpr ::std::size_t kField_blendOutDuration = 0x28u;
    static constexpr ::std::size_t kField_easeInDuration = 0x2Cu;
    static constexpr ::std::size_t kField_PrintDebugInformation = 0x30u;
    static constexpr ::std::size_t kField_fadeoutTriggered = 0x31u;
    static constexpr ::std::size_t kField_fadeinTriggered = 0x32u;
    static constexpr ::std::size_t kField_eventIsPlaying = 0x33u;
    static constexpr ::std::size_t kField_currentDuration = 0x34u;
    static constexpr ::std::size_t kField_retriggerEvent = 0x38u;
    static constexpr ::std::size_t kField_StopEventAtClipEnd = 0x39u;
    static constexpr ::std::size_t kField_wasScrubbingAndRequiresRetrigger = 0x3Au;
    static constexpr ::std::size_t kField_blendInCurve = 0x3Cu;
    static constexpr ::std::size_t kField_currentDurationProportion = 0x40u;
    static constexpr ::std::size_t kField_previousEventStartTime = 0x44u;
    static constexpr ::std::size_t kField_blendInDuration = 0x48u;
    static constexpr ::std::size_t kField_requiredActions = 0x4Cu;
    static constexpr ::std::size_t kField_easeOutDuration = 0x50u;
    static constexpr ::std::size_t kField_eventDurationMax = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217B9910u;
    static constexpr ::std::uintptr_t kRva_CallbackHandler = 0x217B6E00u;
    static constexpr ::std::uintptr_t kRva_IsScrubbing = 0x217B7100u;
    static constexpr ::std::uintptr_t kRva_PrintInfo = 0x217B7440u;
    static constexpr ::std::uintptr_t kRva_PrepareFrame = 0x217B7BE0u;
    static constexpr int kSlot_PrepareFrame = 19;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x217B8430u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0x217B8760u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x217B8950u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_ShouldPlay = 0x217B80D0u;
    static constexpr ::std::uintptr_t kRva_CheckForFadeInFadeOut = 0x217B8210u;
    static constexpr ::std::uintptr_t kRva_CheckForFadeOut = 0x217B8370u;
    static constexpr ::std::uintptr_t kRva_TriggerFadeIn = 0x217B9000u;
    static constexpr ::std::uintptr_t kRva_TriggerFadeOut = 0x217B9110u;
    static constexpr ::std::uintptr_t kRva_StopEvent = 0x217B88E0u;
    static constexpr ::std::uintptr_t kRva_PostEvent = 0x217B96A0u;
    static constexpr ::std::uintptr_t kRva_PlayEvent = 0x217B8E20u;
    static constexpr ::std::uintptr_t kRva_RetriggerEvent = 0x217B8F40u;
    static constexpr ::std::uintptr_t kRva_GetProportionalTime = 0x217B8600u;
    static constexpr ::std::uintptr_t kRva_SeekToTime = 0x217B8E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTimelineEventPlayableBehavior_TypeDefinitionIndex = 46777u;
#pragma pack(push, 1)
class AkTimelineEventPlayableBehavior : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using Actions = ::AkTimelineEventPlayableBehavior__Actions;
    ::AK::Wwise::Event* akEvent; // 0x10
    ::UnityEngine::GameObject* eventObject; // 0x18
    ::System::Single eventDurationMin; // 0x20
    ::AkCurveInterpolation blendOutCurve; // 0x24
    ::System::Single blendOutDuration; // 0x28
    ::System::Single easeInDuration; // 0x2C
    ::System::Boolean PrintDebugInformation; // 0x30
    ::System::Boolean fadeoutTriggered; // 0x31
    ::System::Boolean fadeinTriggered; // 0x32
    ::System::Boolean eventIsPlaying; // 0x33
    ::System::Single currentDuration; // 0x34
    ::System::Boolean retriggerEvent; // 0x38
    ::System::Boolean StopEventAtClipEnd; // 0x39
    ::System::Boolean wasScrubbingAndRequiresRetrigger; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::AkCurveInterpolation blendInCurve; // 0x3C
    ::System::Single currentDurationProportion; // 0x40
    ::System::Single previousEventStartTime; // 0x44
    ::System::Single blendInDuration; // 0x48
    ::AkTimelineEventPlayableBehavior__Actions requiredActions; // 0x4C
    ::System::Single easeOutDuration; // 0x50
    ::System::Single eventDurationMax; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217B9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallbackHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_CallbackHandler { static constexpr ::std::uintptr_t rva = 0x217B6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallbackHandler"; using Fn = Fn_CallbackHandler; };
    ::System::Void CallbackHandler(::Il2CppObject* a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_CALLBACKHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_CALLBACKHANDLER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsScrubbing = ::System::Boolean (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_IsScrubbing { static constexpr ::std::uintptr_t rva = 0x217B7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScrubbing"; using Fn = Fn_IsScrubbing; };
    ::System::Boolean IsScrubbing(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_ISSCRUBBING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_ISSCRUBBING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PrintInfo = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_PrintInfo { static constexpr ::std::uintptr_t rva = 0x217B7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintInfo"; using Fn = Fn_PrintInfo; };
    ::System::Void PrintInfo(::System::String* a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::Playables::FrameData a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_PRINTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_PRINTINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PrepareFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_PrepareFrame { static constexpr ::std::uintptr_t rva = 0x217B7BE0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "PrepareFrame"; using Fn = Fn_PrepareFrame; };
    ::System::Void PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_PREPAREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_PREPAREFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x217B8430u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0x217B8760u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x217B8950u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_ShouldPlay = ::System::Boolean (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_ShouldPlay { static constexpr ::std::uintptr_t rva = 0x217B80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldPlay"; using Fn = Fn_ShouldPlay; };
    ::System::Boolean ShouldPlay(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_SHOULDPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_SHOULDPLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckForFadeInFadeOut = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_CheckForFadeInFadeOut { static constexpr ::std::uintptr_t rva = 0x217B8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForFadeInFadeOut"; using Fn = Fn_CheckForFadeInFadeOut; };
    ::System::Void CheckForFadeInFadeOut(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEINFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEINFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckForFadeOut = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Double, const ::MethodInfo*);
    struct Hook_CheckForFadeOut { static constexpr ::std::uintptr_t rva = 0x217B8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForFadeOut"; using Fn = Fn_CheckForFadeOut; };
    ::System::Void CheckForFadeOut(::UnityEngine::Playables::Playable a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerFadeIn = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_TriggerFadeIn { static constexpr ::std::uintptr_t rva = 0x217B9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFadeIn"; using Fn = Fn_TriggerFadeIn; };
    ::System::Void TriggerFadeIn(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerFadeOut = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_TriggerFadeOut { static constexpr ::std::uintptr_t rva = 0x217B9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFadeOut"; using Fn = Fn_TriggerFadeOut; };
    ::System::Void TriggerFadeOut(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StopEvent { static constexpr ::std::uintptr_t rva = 0x217B88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEvent"; using Fn = Fn_StopEvent; };
    ::System::Void StopEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_STOPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_STOPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PostEvent { static constexpr ::std::uintptr_t rva = 0x217B96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostEvent"; using Fn = Fn_PostEvent; };
    ::System::Boolean PostEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_POSTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_POSTEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayEvent { static constexpr ::std::uintptr_t rva = 0x217B8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEvent"; using Fn = Fn_PlayEvent; };
    ::System::Void PlayEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_PLAYEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_PLAYEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RetriggerEvent = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_RetriggerEvent { static constexpr ::std::uintptr_t rva = 0x217B8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetriggerEvent"; using Fn = Fn_RetriggerEvent; };
    ::System::Void RetriggerEvent(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_RETRIGGEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_RETRIGGEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProportionalTime = ::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_GetProportionalTime { static constexpr ::std::uintptr_t rva = 0x217B8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProportionalTime"; using Fn = Fn_GetProportionalTime; };
    ::System::Single GetProportionalTime(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_GETPROPORTIONALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_GETPROPORTIONALTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SeekToTime = ::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_SeekToTime { static constexpr ::std::uintptr_t rva = 0x217B8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeekToTime"; using Fn = Fn_SeekToTime; };
    ::System::Single SeekToTime(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLEBEHAVIOR_SEEKTOTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLEBEHAVIOR_SEEKTOTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTimelineEventPlayableBehavior) == 0x58, "AkTimelineEventPlayableBehavior size mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, akEvent) == 0x10, "AkTimelineEventPlayableBehavior.akEvent offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, eventObject) == 0x18, "AkTimelineEventPlayableBehavior.eventObject offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, eventDurationMin) == 0x20, "AkTimelineEventPlayableBehavior.eventDurationMin offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, blendOutCurve) == 0x24, "AkTimelineEventPlayableBehavior.blendOutCurve offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, blendOutDuration) == 0x28, "AkTimelineEventPlayableBehavior.blendOutDuration offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, easeInDuration) == 0x2C, "AkTimelineEventPlayableBehavior.easeInDuration offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, PrintDebugInformation) == 0x30, "AkTimelineEventPlayableBehavior.PrintDebugInformation offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, fadeoutTriggered) == 0x31, "AkTimelineEventPlayableBehavior.fadeoutTriggered offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, fadeinTriggered) == 0x32, "AkTimelineEventPlayableBehavior.fadeinTriggered offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, eventIsPlaying) == 0x33, "AkTimelineEventPlayableBehavior.eventIsPlaying offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, currentDuration) == 0x34, "AkTimelineEventPlayableBehavior.currentDuration offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, retriggerEvent) == 0x38, "AkTimelineEventPlayableBehavior.retriggerEvent offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, StopEventAtClipEnd) == 0x39, "AkTimelineEventPlayableBehavior.StopEventAtClipEnd offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, wasScrubbingAndRequiresRetrigger) == 0x3A, "AkTimelineEventPlayableBehavior.wasScrubbingAndRequiresRetrigger offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, blendInCurve) == 0x3C, "AkTimelineEventPlayableBehavior.blendInCurve offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, currentDurationProportion) == 0x40, "AkTimelineEventPlayableBehavior.currentDurationProportion offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, previousEventStartTime) == 0x44, "AkTimelineEventPlayableBehavior.previousEventStartTime offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, blendInDuration) == 0x48, "AkTimelineEventPlayableBehavior.blendInDuration offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, requiredActions) == 0x4C, "AkTimelineEventPlayableBehavior.requiredActions offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, easeOutDuration) == 0x50, "AkTimelineEventPlayableBehavior.easeOutDuration offset mismatch");
static_assert(offsetof(AkTimelineEventPlayableBehavior, eventDurationMax) == 0x54, "AkTimelineEventPlayableBehavior.eventDurationMax offset mismatch");
UNITYSDK_DIAG_POP
