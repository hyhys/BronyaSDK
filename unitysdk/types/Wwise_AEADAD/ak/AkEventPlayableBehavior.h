#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCurveInterpolation.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkEventPlayableBehavior__Actions.h"

#define AKEVENTPLAYABLEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0x21738B00)
#define AKEVENTPLAYABLEBEHAVIOR_CALLBACKHANDLER_OFFSET UNITYSDK_OFFSET(0x217376A0)
#define AKEVENTPLAYABLEBEHAVIOR_ISSCRUBBING_OFFSET UNITYSDK_OFFSET(0x21737810)
#define AKEVENTPLAYABLEBEHAVIOR_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x21737880)
#define AKEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x21737F20)
#define AKEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x21738270)
#define AKEVENTPLAYABLEBEHAVIOR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x217383D0)
#define AKEVENTPLAYABLEBEHAVIOR_SHOULDPLAY_OFFSET UNITYSDK_OFFSET(0x21737B80)
#define AKEVENTPLAYABLEBEHAVIOR_CHECKFORFADEINFADEOUT_OFFSET UNITYSDK_OFFSET(0x21737D00)
#define AKEVENTPLAYABLEBEHAVIOR_CHECKFORFADEOUT_OFFSET UNITYSDK_OFFSET(0x21737E60)
#define AKEVENTPLAYABLEBEHAVIOR_TRIGGERFADEIN_OFFSET UNITYSDK_OFFSET(0x21738800)
#define AKEVENTPLAYABLEBEHAVIOR_TRIGGERFADEOUT_OFFSET UNITYSDK_OFFSET(0x21738910)
#define AKEVENTPLAYABLEBEHAVIOR_STOPEVENT_OFFSET UNITYSDK_OFFSET(0x21738360)
#define AKEVENTPLAYABLEBEHAVIOR_POSTEVENT_OFFSET UNITYSDK_OFFSET(0x21738A10)
#define AKEVENTPLAYABLEBEHAVIOR_PLAYEVENT_OFFSET UNITYSDK_OFFSET(0x21738620)
#define AKEVENTPLAYABLEBEHAVIOR_RETRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0x21738740)
#define AKEVENTPLAYABLEBEHAVIOR_GETPROPORTIONALTIME_OFFSET UNITYSDK_OFFSET(0x21738110)
#define AKEVENTPLAYABLEBEHAVIOR_SEEKTOTIME_OFFSET UNITYSDK_OFFSET(0x21738680)

namespace offsets {
struct AkEventPlayableBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46829u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_akEvent = 0x10u;
    static constexpr ::std::size_t kField_eventObject = 0x18u;
    static constexpr ::std::size_t kField_currentDuration = 0x20u;
    static constexpr ::std::size_t kField_requiredActions = 0x24u;
    static constexpr ::std::size_t kField_blendOutDuration = 0x28u;
    static constexpr ::std::size_t kField_eventDurationMin = 0x2Cu;
    static constexpr ::std::size_t kField_easeInDuration = 0x30u;
    static constexpr ::std::size_t kField_fadeinTriggered = 0x34u;
    static constexpr ::std::size_t kField_overrideTrackEmitterObject = 0x35u;
    static constexpr ::std::size_t kField_fadeoutTriggered = 0x36u;
    static constexpr ::std::size_t kField_StopEventAtClipEnd = 0x37u;
    static constexpr ::std::size_t kField_previousEventStartTime = 0x38u;
    static constexpr ::std::size_t kField_currentDurationProportion = 0x3Cu;
    static constexpr ::std::size_t kField_easeOutDuration = 0x40u;
    static constexpr ::std::size_t kField_blendInDuration = 0x44u;
    static constexpr ::std::size_t kField_eventDurationMax = 0x48u;
    static constexpr ::std::size_t kField_wasScrubbingAndRequiresRetrigger = 0x4Cu;
    static constexpr ::std::size_t kField_retriggerEvent = 0x4Du;
    static constexpr ::std::size_t kField_eventIsPlaying = 0x4Eu;
    static constexpr ::std::size_t kField_blendInCurve = 0x50u;
    static constexpr ::std::size_t kField_blendOutCurve = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21738B00u;
    static constexpr ::std::uintptr_t kRva_CallbackHandler = 0x217376A0u;
    static constexpr ::std::uintptr_t kRva_IsScrubbing = 0x21737810u;
    static constexpr ::std::uintptr_t kRva_PrepareFrame = 0x21737880u;
    static constexpr int kSlot_PrepareFrame = 19;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x21737F20u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0x21738270u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x217383D0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_ShouldPlay = 0x21737B80u;
    static constexpr ::std::uintptr_t kRva_CheckForFadeInFadeOut = 0x21737D00u;
    static constexpr ::std::uintptr_t kRva_CheckForFadeOut = 0x21737E60u;
    static constexpr ::std::uintptr_t kRva_TriggerFadeIn = 0x21738800u;
    static constexpr ::std::uintptr_t kRva_TriggerFadeOut = 0x21738910u;
    static constexpr ::std::uintptr_t kRva_StopEvent = 0x21738360u;
    static constexpr ::std::uintptr_t kRva_PostEvent = 0x21738A10u;
    static constexpr ::std::uintptr_t kRva_PlayEvent = 0x21738620u;
    static constexpr ::std::uintptr_t kRva_RetriggerEvent = 0x21738740u;
    static constexpr ::std::uintptr_t kRva_GetProportionalTime = 0x21738110u;
    static constexpr ::std::uintptr_t kRva_SeekToTime = 0x21738680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEventPlayableBehavior_TypeDefinitionIndex = 46829u;
#pragma pack(push, 1)
class AkEventPlayableBehavior : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using Actions = ::AkEventPlayableBehavior__Actions;
    ::AK::Wwise::Event* akEvent; // 0x10
    ::UnityEngine::GameObject* eventObject; // 0x18
    ::System::Single currentDuration; // 0x20
    ::AkEventPlayableBehavior__Actions requiredActions; // 0x24
    ::System::Single blendOutDuration; // 0x28
    ::System::Single eventDurationMin; // 0x2C
    ::System::Single easeInDuration; // 0x30
    ::System::Boolean fadeinTriggered; // 0x34
    ::System::Boolean overrideTrackEmitterObject; // 0x35
    ::System::Boolean fadeoutTriggered; // 0x36
    ::System::Boolean StopEventAtClipEnd; // 0x37
    ::System::Single previousEventStartTime; // 0x38
    ::System::Single currentDurationProportion; // 0x3C
    ::System::Single easeOutDuration; // 0x40
    ::System::Single blendInDuration; // 0x44
    ::System::Single eventDurationMax; // 0x48
    ::System::Boolean wasScrubbingAndRequiresRetrigger; // 0x4C
    ::System::Boolean retriggerEvent; // 0x4D
    ::System::Boolean eventIsPlaying; // 0x4E
    ::std::uint8_t _pad_0x4F[0x1];
    ::AkCurveInterpolation blendInCurve; // 0x50
    ::AkCurveInterpolation blendOutCurve; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21738B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallbackHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_CallbackHandler { static constexpr ::std::uintptr_t rva = 0x217376A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallbackHandler"; using Fn = Fn_CallbackHandler; };
    ::System::Void CallbackHandler(::Il2CppObject* a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_CALLBACKHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_CALLBACKHANDLER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsScrubbing = ::System::Boolean (*)(void*, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_IsScrubbing { static constexpr ::std::uintptr_t rva = 0x21737810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScrubbing"; using Fn = Fn_IsScrubbing; };
    ::System::Boolean IsScrubbing(::UnityEngine::Playables::FrameData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_ISSCRUBBING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_ISSCRUBBING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_PrepareFrame { static constexpr ::std::uintptr_t rva = 0x21737880u; static constexpr int slot = 19; static constexpr ::std::string_view name = "PrepareFrame"; using Fn = Fn_PrepareFrame; };
    ::System::Void PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_PREPAREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_PREPAREFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x21737F20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0x21738270u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x217383D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_ShouldPlay = ::System::Boolean (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_ShouldPlay { static constexpr ::std::uintptr_t rva = 0x21737B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldPlay"; using Fn = Fn_ShouldPlay; };
    ::System::Boolean ShouldPlay(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_SHOULDPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_SHOULDPLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckForFadeInFadeOut = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_CheckForFadeInFadeOut { static constexpr ::std::uintptr_t rva = 0x21737D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForFadeInFadeOut"; using Fn = Fn_CheckForFadeInFadeOut; };
    ::System::Void CheckForFadeInFadeOut(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_CHECKFORFADEINFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_CHECKFORFADEINFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckForFadeOut = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Double, const ::MethodInfo*);
    struct Hook_CheckForFadeOut { static constexpr ::std::uintptr_t rva = 0x21737E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForFadeOut"; using Fn = Fn_CheckForFadeOut; };
    ::System::Void CheckForFadeOut(::UnityEngine::Playables::Playable a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_CHECKFORFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_CHECKFORFADEOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerFadeIn = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_TriggerFadeIn { static constexpr ::std::uintptr_t rva = 0x21738800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFadeIn"; using Fn = Fn_TriggerFadeIn; };
    ::System::Void TriggerFadeIn(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_TRIGGERFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_TRIGGERFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerFadeOut = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_TriggerFadeOut { static constexpr ::std::uintptr_t rva = 0x21738910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFadeOut"; using Fn = Fn_TriggerFadeOut; };
    ::System::Void TriggerFadeOut(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_TRIGGERFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_TRIGGERFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StopEvent { static constexpr ::std::uintptr_t rva = 0x21738360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEvent"; using Fn = Fn_StopEvent; };
    ::System::Void StopEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_STOPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_STOPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PostEvent { static constexpr ::std::uintptr_t rva = 0x21738A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostEvent"; using Fn = Fn_PostEvent; };
    ::System::Boolean PostEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_POSTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_POSTEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayEvent { static constexpr ::std::uintptr_t rva = 0x21738620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEvent"; using Fn = Fn_PlayEvent; };
    ::System::Void PlayEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_PLAYEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_PLAYEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RetriggerEvent = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_RetriggerEvent { static constexpr ::std::uintptr_t rva = 0x21738740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetriggerEvent"; using Fn = Fn_RetriggerEvent; };
    ::System::Void RetriggerEvent(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_RETRIGGEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_RETRIGGEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProportionalTime = ::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_GetProportionalTime { static constexpr ::std::uintptr_t rva = 0x21738110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProportionalTime"; using Fn = Fn_GetProportionalTime; };
    ::System::Single GetProportionalTime(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_GETPROPORTIONALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_GETPROPORTIONALTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SeekToTime = ::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_SeekToTime { static constexpr ::std::uintptr_t rva = 0x21738680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeekToTime"; using Fn = Fn_SeekToTime; };
    ::System::Single SeekToTime(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLEBEHAVIOR_SEEKTOTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLEBEHAVIOR_SEEKTOTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEventPlayableBehavior) == 0x58, "AkEventPlayableBehavior size mismatch");
static_assert(offsetof(AkEventPlayableBehavior, akEvent) == 0x10, "AkEventPlayableBehavior.akEvent offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, eventObject) == 0x18, "AkEventPlayableBehavior.eventObject offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, currentDuration) == 0x20, "AkEventPlayableBehavior.currentDuration offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, requiredActions) == 0x24, "AkEventPlayableBehavior.requiredActions offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, blendOutDuration) == 0x28, "AkEventPlayableBehavior.blendOutDuration offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, eventDurationMin) == 0x2C, "AkEventPlayableBehavior.eventDurationMin offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, easeInDuration) == 0x30, "AkEventPlayableBehavior.easeInDuration offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, fadeinTriggered) == 0x34, "AkEventPlayableBehavior.fadeinTriggered offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, overrideTrackEmitterObject) == 0x35, "AkEventPlayableBehavior.overrideTrackEmitterObject offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, fadeoutTriggered) == 0x36, "AkEventPlayableBehavior.fadeoutTriggered offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, StopEventAtClipEnd) == 0x37, "AkEventPlayableBehavior.StopEventAtClipEnd offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, previousEventStartTime) == 0x38, "AkEventPlayableBehavior.previousEventStartTime offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, currentDurationProportion) == 0x3C, "AkEventPlayableBehavior.currentDurationProportion offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, easeOutDuration) == 0x40, "AkEventPlayableBehavior.easeOutDuration offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, blendInDuration) == 0x44, "AkEventPlayableBehavior.blendInDuration offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, eventDurationMax) == 0x48, "AkEventPlayableBehavior.eventDurationMax offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, wasScrubbingAndRequiresRetrigger) == 0x4C, "AkEventPlayableBehavior.wasScrubbingAndRequiresRetrigger offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, retriggerEvent) == 0x4D, "AkEventPlayableBehavior.retriggerEvent offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, eventIsPlaying) == 0x4E, "AkEventPlayableBehavior.eventIsPlaying offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, blendInCurve) == 0x50, "AkEventPlayableBehavior.blendInCurve offset mismatch");
static_assert(offsetof(AkEventPlayableBehavior, blendOutCurve) == 0x54, "AkEventPlayableBehavior.blendOutCurve offset mismatch");
UNITYSDK_DIAG_POP
