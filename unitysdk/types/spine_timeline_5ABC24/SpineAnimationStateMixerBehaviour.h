#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20EA0890)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x20E9DB40)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x20E9DE30)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x20E9E0B0)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_HANDLEPAUSE_OFFSET UNITYSDK_OFFSET(0x20E9DB70)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_HANDLERESUME_OFFSET UNITYSDK_OFFSET(0x20E9E0D0)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_HANDLECLIPEND_OFFSET UNITYSDK_OFFSET(0x20E9DE50)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ADJUSTTRACKENTRYTIMESCALE_OFFSET UNITYSDK_OFFSET(0x20E9E290)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x20E9E430)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_PREVIEWEDITMODEPOSE_OFFSET UNITYSDK_OFFSET(0x20E9F590)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_GETROOTPLAYABLESPEED_OFFSET UNITYSDK_OFFSET(0x20EA0540)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_GETCUSTOMMIXDURATION_OFFSET UNITYSDK_OFFSET(0x20EA0780)

namespace Spine::Unity::Playables {
namespace offsets {
struct SpineAnimationStateMixerBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47767u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dummyAnimationState = 0x10u;
    static constexpr ::std::size_t kField_startingClips = 0x18u;
    static constexpr ::std::size_t kField_pausedTrackEntry = 0x20u;
    static constexpr ::std::size_t kField_animationStateComponent = 0x28u;
    static constexpr ::std::size_t kField_lastInputWeights = 0x30u;
    static constexpr ::std::size_t kField_timelineStartedTrackEntry = 0x38u;
    static constexpr ::std::size_t kField_lastAnyClipPlaying = 0x40u;
    static constexpr ::std::size_t kField_endAtClipEnd = 0x41u;
    static constexpr ::std::size_t kField_trackIndex = 0x44u;
    static constexpr ::std::size_t kField_previousTimeScale = 0x48u;
    static constexpr ::std::size_t kField_rootPlayableSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_endMixOutDuration = 0x50u;
    static constexpr ::std::size_t kField_unscaledTime = 0x54u;
    static constexpr ::std::size_t kField_isPaused = 0x55u;
    static constexpr ::std::size_t kField_pauseWithDirector = 0x56u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EA0890u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0x20E9DB40u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0x20E9DE30u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x20E9E0B0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_HandlePause = 0x20E9DB70u;
    static constexpr ::std::uintptr_t kRva_HandleResume = 0x20E9E0D0u;
    static constexpr ::std::uintptr_t kRva_HandleClipEnd = 0x20E9DE50u;
    static constexpr ::std::uintptr_t kRva_AdjustTrackEntryTimeScale = 0x20E9E290u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x20E9E430u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_PreviewEditModePose = 0x20E9F590u;
    static constexpr ::std::uintptr_t kRva_GetRootPlayableSpeed = 0x20EA0540u;
    static constexpr ::std::uintptr_t kRva_GetCustomMixDuration = 0x20EA0780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineAnimationStateMixerBehaviour_TypeDefinitionIndex = 47767u;
#pragma pack(push, 1)
class SpineAnimationStateMixerBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::Spine::AnimationState* dummyAnimationState; // 0x10
    ::Il2CppArray<::Il2CppObject*>* startingClips; // 0x18
    ::Spine::TrackEntry* pausedTrackEntry; // 0x20
    ::Spine::Unity::IAnimationStateComponent* animationStateComponent; // 0x28
    ::Il2CppArray<::System::Single>* lastInputWeights; // 0x30
    ::Spine::TrackEntry* timelineStartedTrackEntry; // 0x38
    ::System::Boolean lastAnyClipPlaying; // 0x40
    ::System::Boolean endAtClipEnd; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Int32 trackIndex; // 0x44
    ::System::Single previousTimeScale; // 0x48
    ::System::Single rootPlayableSpeed; // 0x4C
    ::System::Single endMixOutDuration; // 0x50
    ::System::Boolean unscaledTime; // 0x54
    ::System::Boolean isPaused; // 0x55
    ::System::Boolean pauseWithDirector; // 0x56
    ::std::uint8_t _tail_pad_0x57[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EA0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0x20E9DB40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0x20E9DE30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x20E9E0B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_HandlePause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_HandlePause { static constexpr ::std::uintptr_t rva = 0x20E9DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandlePause"; using Fn = Fn_HandlePause; };
    ::System::Void HandlePause(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_HANDLEPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_HANDLEPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleResume = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_HandleResume { static constexpr ::std::uintptr_t rva = 0x20E9E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleResume"; using Fn = Fn_HandleResume; };
    ::System::Void HandleResume(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_HANDLERESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_HANDLERESUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleClipEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleClipEnd { static constexpr ::std::uintptr_t rva = 0x20E9DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleClipEnd"; using Fn = Fn_HandleClipEnd; };
    ::System::Void HandleClipEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_HANDLECLIPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_HANDLECLIPEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustTrackEntryTimeScale = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Int32, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_AdjustTrackEntryTimeScale { static constexpr ::std::uintptr_t rva = 0x20E9E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustTrackEntryTimeScale"; using Fn = Fn_AdjustTrackEntryTimeScale; };
    ::System::Void AdjustTrackEntryTimeScale(::UnityEngine::Playables::Playable a1, ::System::Int32 a2, ::Spine::TrackEntry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ADJUSTTRACKENTRYTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Int32, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_ADJUSTTRACKENTRYTIMESCALE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x20E9E430u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_PreviewEditModePose = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::Spine::Unity::ISkeletonComponent*, ::Spine::Unity::IAnimationStateComponent*, ::Spine::Unity::SkeletonAnimation*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*);
    struct Hook_PreviewEditModePose { static constexpr ::std::uintptr_t rva = 0x20E9F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreviewEditModePose"; using Fn = Fn_PreviewEditModePose; };
    ::System::Void PreviewEditModePose(::UnityEngine::Playables::Playable a1, ::Spine::Unity::ISkeletonComponent* a2, ::Spine::Unity::IAnimationStateComponent* a3, ::Spine::Unity::SkeletonAnimation* a4, ::Spine::Unity::SkeletonGraphic* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_PREVIEWEDITMODEPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::Spine::Unity::ISkeletonComponent*, ::Spine::Unity::IAnimationStateComponent*, ::Spine::Unity::SkeletonAnimation*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_PREVIEWEDITMODEPOSE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetRootPlayableSpeed = ::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_GetRootPlayableSpeed { static constexpr ::std::uintptr_t rva = 0x20EA0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootPlayableSpeed"; using Fn = Fn_GetRootPlayableSpeed; };
    ::System::Single GetRootPlayableSpeed(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_GETROOTPLAYABLESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_GETROOTPLAYABLESPEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomMixDuration = ::System::Single (*)(void*, ::Spine::Unity::Playables::SpineAnimationStateBehaviour*, const ::MethodInfo*);
    struct Hook_GetCustomMixDuration { static constexpr ::std::uintptr_t rva = 0x20EA0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomMixDuration"; using Fn = Fn_GetCustomMixDuration; };
    ::System::Single GetCustomMixDuration(::Spine::Unity::Playables::SpineAnimationStateBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_GETCUSTOMMIXDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Spine::Unity::Playables::SpineAnimationStateBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEMIXERBEHAVIOUR_GETCUSTOMMIXDURATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineAnimationStateMixerBehaviour) == 0x58, "SpineAnimationStateMixerBehaviour size mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, dummyAnimationState) == 0x10, "SpineAnimationStateMixerBehaviour.dummyAnimationState offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, startingClips) == 0x18, "SpineAnimationStateMixerBehaviour.startingClips offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, pausedTrackEntry) == 0x20, "SpineAnimationStateMixerBehaviour.pausedTrackEntry offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, animationStateComponent) == 0x28, "SpineAnimationStateMixerBehaviour.animationStateComponent offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, lastInputWeights) == 0x30, "SpineAnimationStateMixerBehaviour.lastInputWeights offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, timelineStartedTrackEntry) == 0x38, "SpineAnimationStateMixerBehaviour.timelineStartedTrackEntry offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, lastAnyClipPlaying) == 0x40, "SpineAnimationStateMixerBehaviour.lastAnyClipPlaying offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, endAtClipEnd) == 0x41, "SpineAnimationStateMixerBehaviour.endAtClipEnd offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, trackIndex) == 0x44, "SpineAnimationStateMixerBehaviour.trackIndex offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, previousTimeScale) == 0x48, "SpineAnimationStateMixerBehaviour.previousTimeScale offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, rootPlayableSpeed) == 0x4C, "SpineAnimationStateMixerBehaviour.rootPlayableSpeed offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, endMixOutDuration) == 0x50, "SpineAnimationStateMixerBehaviour.endMixOutDuration offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, unscaledTime) == 0x54, "SpineAnimationStateMixerBehaviour.unscaledTime offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, isPaused) == 0x55, "SpineAnimationStateMixerBehaviour.isPaused offset mismatch");
static_assert(offsetof(SpineAnimationStateMixerBehaviour, pauseWithDirector) == 0x56, "SpineAnimationStateMixerBehaviour.pauseWithDirector offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::Playables
