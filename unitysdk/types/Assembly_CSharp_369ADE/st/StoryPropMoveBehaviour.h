#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDF7E60)
#define RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDF72B0)
#define RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDF72C0)
#define RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDF72D0)
#define RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDF76E0)
#define RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDF7980)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryPropMoveBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50256u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x18u;
    static constexpr ::std::size_t kField_m_Entity = 0x20u;
    static constexpr ::std::size_t kField_m_StartPosition = 0x28u;
    static constexpr ::std::size_t kField_m_StartScale = 0x34u;
    static constexpr ::std::size_t kField_m_StartRotation = 0x40u;
    static constexpr ::std::size_t kField_m_EndPosition = 0x50u;
    static constexpr ::std::size_t kField_m_EndScale = 0x5Cu;
    static constexpr ::std::size_t kField_m_EndRotation = 0x68u;
    static constexpr ::std::size_t kField_m_Duration = 0x78u;
    static constexpr ::std::size_t kField_m_Timer = 0x7Cu;
    static constexpr ::std::size_t kField_m_PathTotalLength = 0x80u;
    static constexpr ::std::size_t kField_m_UseBezierPath = 0x84u;
    static constexpr ::std::size_t kField_m_BezierSegmentLengths = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDF7E60u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFDF72B0u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFDF72C0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDF72D0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDF76E0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDF7980u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryPropMoveBehaviour_TypeDefinitionIndex = 50256u;
#pragma pack(push, 1)
class StoryPropMoveBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::StoryPropMoveClip* m_Clip_k_u_BackingField; // 0x10
    ::System::Boolean m_IsPlaying; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::GameEntity* m_Entity; // 0x20
    ::UnityEngine::Vector3 m_StartPosition; // 0x28
    ::UnityEngine::Vector3 m_StartScale; // 0x34
    ::UnityEngine::Quaternion m_StartRotation; // 0x40
    ::UnityEngine::Vector3 m_EndPosition; // 0x50
    ::UnityEngine::Vector3 m_EndScale; // 0x5C
    ::UnityEngine::Quaternion m_EndRotation; // 0x68
    ::System::Single m_Duration; // 0x78
    ::System::Single m_Timer; // 0x7C
    ::System::Single m_PathTotalLength; // 0x80
    ::System::Boolean m_UseBezierPath; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::Il2CppList<::System::Single>* m_BezierSegmentLengths; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDF7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::StoryPropMoveClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFDF72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::StoryPropMoveClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::StoryPropMoveClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::StoryPropMoveClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFDF72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::StoryPropMoveClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::StoryPropMoveClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDF72D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDF76E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDF7980u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPMOVEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryPropMoveBehaviour) == 0x90, "StoryPropMoveBehaviour size mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_Clip_k_u_BackingField) == 0x10, "StoryPropMoveBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_IsPlaying) == 0x18, "StoryPropMoveBehaviour.m_IsPlaying offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_Entity) == 0x20, "StoryPropMoveBehaviour.m_Entity offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_StartPosition) == 0x28, "StoryPropMoveBehaviour.m_StartPosition offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_StartScale) == 0x34, "StoryPropMoveBehaviour.m_StartScale offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_StartRotation) == 0x40, "StoryPropMoveBehaviour.m_StartRotation offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_EndPosition) == 0x50, "StoryPropMoveBehaviour.m_EndPosition offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_EndScale) == 0x5C, "StoryPropMoveBehaviour.m_EndScale offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_EndRotation) == 0x68, "StoryPropMoveBehaviour.m_EndRotation offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_Duration) == 0x78, "StoryPropMoveBehaviour.m_Duration offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_Timer) == 0x7C, "StoryPropMoveBehaviour.m_Timer offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_PathTotalLength) == 0x80, "StoryPropMoveBehaviour.m_PathTotalLength offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_UseBezierPath) == 0x84, "StoryPropMoveBehaviour.m_UseBezierPath offset mismatch");
static_assert(offsetof(StoryPropMoveBehaviour, m_BezierSegmentLengths) == 0x88, "StoryPropMoveBehaviour.m_BezierSegmentLengths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
