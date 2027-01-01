#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationPlayableOutput.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21548AD0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21548BB0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATE_OFFSET UNITYSDK_OFFSET(0x2153FBD0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILE_OFFSET UNITYSDK_OFFSET(0x21545200)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILETRACKLIST_OFFSET UNITYSDK_OFFSET(0x21545400)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKOUTPUT_OFFSET UNITYSDK_OFFSET(0x21546BB0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEWEIGHTSFORANIMATIONPLAYABLEOUTPUT_OFFSET UNITYSDK_OFFSET(0x21547580)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEANIMATIONPREVIEWUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x215476E0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATEPLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0x21547890)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKPLAYABLE_OFFSET UNITYSDK_OFFSET(0x21546570)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x21547E90)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x21547EE0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CACHETRACK_OFFSET UNITYSDK_OFFSET(0x21547E10)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_FORAOTCOMPILATIONONLY_OFFSET UNITYSDK_OFFSET(0x21548A90)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelinePlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40459u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActiveClips = 0x10u;
    static constexpr ::std::size_t kField_m_IntervalTree = 0x18u;
    static constexpr ::std::size_t kField_m_EvaluateCallbacks = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentListOfActiveClips = 0x28u;
    static constexpr ::std::size_t kField_m_PlayableCache = 0x30u;
    static constexpr ::std::size_t kField_m_ActiveBit = 0x38u;
    static constexpr ::std::uint32_t kStatic_muteAudioScrubbing = 0x6000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21548AD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21548BB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2153FBD0u;
    static constexpr ::std::uintptr_t kRva_Compile = 0x21545200u;
    static constexpr ::std::uintptr_t kRva_CompileTrackList = 0x21545400u;
    static constexpr ::std::uintptr_t kRva_CreateTrackOutput = 0x21546BB0u;
    static constexpr ::std::uintptr_t kRva_EvaluateWeightsForAnimationPlayableOutput = 0x21547580u;
    static constexpr ::std::uintptr_t kRva_EvaluateAnimationPreviewUpdateCallback = 0x215476E0u;
    static constexpr ::std::uintptr_t kRva_CreatePlayableGraph = 0x21547890u;
    static constexpr ::std::uintptr_t kRva_CreateTrackPlayable = 0x21546570u;
    static constexpr ::std::uintptr_t kRva_PrepareFrame = 0x21547E90u;
    static constexpr int kSlot_PrepareFrame = 19;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x21547EE0u;
    static constexpr ::std::uintptr_t kRva_CacheTrack = 0x21547E10u;
    static constexpr ::std::uintptr_t kRva_ForAOTCompilationOnly = 0x21548A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelinePlayable_TypeDefinitionIndex = 40459u;
#pragma pack(push, 1)
class TimelinePlayable : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::Il2CppList<::UnityEngine::Timeline::RuntimeElement*>* m_ActiveClips; // 0x10
    ::Il2CppObject* m_IntervalTree; // 0x18
    ::Il2CppList<::UnityEngine::Timeline::ITimelineEvaluateCallback*>* m_EvaluateCallbacks; // 0x20
    ::Il2CppList<::UnityEngine::Timeline::RuntimeElement*>* m_CurrentListOfActiveClips; // 0x28
    ::Il2CppDictionary<::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Playables::Playable>* m_PlayableCache; // 0x30
    ::System::Int32 m_ActiveBit; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_muteAudioScrubbing() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TimelinePlayable_TypeDefinitionIndex, 0x6000u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21548AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21548BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::Il2CppObject* (*)(::UnityEngine::Playables::PlayableGraph, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2153FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Il2CppObject* Create(::UnityEngine::Playables::PlayableGraph a1, ::Il2CppObject* a2, ::UnityEngine::GameObject* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Playables::PlayableGraph, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Compile = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x21545200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::Void Compile(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::Il2CppObject* a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CompileTrackList = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CompileTrackList { static constexpr ::std::uintptr_t rva = 0x21545400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileTrackList"; using Fn = Fn_CompileTrackList; };
    ::System::Void CompileTrackList(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::Il2CppObject* a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILETRACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILETRACKLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateTrackOutput = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::UnityEngine::Playables::Playable, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackOutput { static constexpr ::std::uintptr_t rva = 0x21546BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTrackOutput"; using Fn = Fn_CreateTrackOutput; };
    ::System::Void CreateTrackOutput(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Timeline::TrackAsset* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::Playables::Playable a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::UnityEngine::Playables::Playable, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKOUTPUT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EvaluateWeightsForAnimationPlayableOutput = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*);
    struct Hook_EvaluateWeightsForAnimationPlayableOutput { static constexpr ::std::uintptr_t rva = 0x21547580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateWeightsForAnimationPlayableOutput"; using Fn = Fn_EvaluateWeightsForAnimationPlayableOutput; };
    ::System::Void EvaluateWeightsForAnimationPlayableOutput(::UnityEngine::Timeline::TrackAsset* a1, ::UnityEngine::Animations::AnimationPlayableOutput a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEWEIGHTSFORANIMATIONPLAYABLEOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEWEIGHTSFORANIMATIONPLAYABLEOUTPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EvaluateAnimationPreviewUpdateCallback = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*);
    struct Hook_EvaluateAnimationPreviewUpdateCallback { static constexpr ::std::uintptr_t rva = 0x215476E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateAnimationPreviewUpdateCallback"; using Fn = Fn_EvaluateAnimationPreviewUpdateCallback; };
    ::System::Void EvaluateAnimationPreviewUpdateCallback(::UnityEngine::Timeline::TrackAsset* a1, ::UnityEngine::Animations::AnimationPlayableOutput a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEANIMATIONPREVIEWUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEANIMATIONPREVIEWUPDATECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreatePlayableGraph = ::UnityEngine::Playables::Playable (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_CreatePlayableGraph { static constexpr ::std::uintptr_t rva = 0x21547890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayableGraph"; using Fn = Fn_CreatePlayableGraph; };
    static ::UnityEngine::Playables::Playable CreatePlayableGraph(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Timeline::TrackAsset* a2, ::UnityEngine::GameObject* a3, ::Il2CppObject* a4, ::UnityEngine::Playables::Playable a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATEPLAYABLEGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATEPLAYABLEGRAPH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateTrackPlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateTrackPlayable { static constexpr ::std::uintptr_t rva = 0x21546570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTrackPlayable"; using Fn = Fn_CreateTrackPlayable; };
    ::UnityEngine::Playables::Playable CreateTrackPlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::Timeline::TrackAsset* a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PrepareFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_PrepareFrame { static constexpr ::std::uintptr_t rva = 0x21547E90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "PrepareFrame"; using Fn = Fn_PrepareFrame; };
    ::System::Void PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_PREPAREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_PREPAREFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x21547EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CacheTrack = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Playables::Playable, ::System::Int32, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_CacheTrack { static constexpr ::std::uintptr_t rva = 0x21547E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheTrack"; using Fn = Fn_CacheTrack; };
    ::System::Void CacheTrack(::UnityEngine::Timeline::TrackAsset* a1, ::UnityEngine::Playables::Playable a2, ::System::Int32 a3, ::UnityEngine::Playables::Playable a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CACHETRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Playables::Playable, ::System::Int32, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CACHETRACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ForAOTCompilationOnly = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ForAOTCompilationOnly { static constexpr ::std::uintptr_t rva = 0x21548A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForAOTCompilationOnly"; using Fn = Fn_ForAOTCompilationOnly; };
    static ::System::Void ForAOTCompilationOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_FORAOTCOMPILATIONONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_FORAOTCOMPILATIONONLY_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelinePlayable) == 0x40, "TimelinePlayable size mismatch");
static_assert(offsetof(TimelinePlayable, m_ActiveClips) == 0x10, "TimelinePlayable.m_ActiveClips offset mismatch");
static_assert(offsetof(TimelinePlayable, m_IntervalTree) == 0x18, "TimelinePlayable.m_IntervalTree offset mismatch");
static_assert(offsetof(TimelinePlayable, m_EvaluateCallbacks) == 0x20, "TimelinePlayable.m_EvaluateCallbacks offset mismatch");
static_assert(offsetof(TimelinePlayable, m_CurrentListOfActiveClips) == 0x28, "TimelinePlayable.m_CurrentListOfActiveClips offset mismatch");
static_assert(offsetof(TimelinePlayable, m_PlayableCache) == 0x30, "TimelinePlayable.m_PlayableCache offset mismatch");
static_assert(offsetof(TimelinePlayable, m_ActiveBit) == 0x38, "TimelinePlayable.m_ActiveBit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
