#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5B4B0)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD5B080)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFD5B3E0)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD5B430)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_JEPIIMNNFGM_OFFSET UNITYSDK_OFFSET(0xFD5B1F0)

namespace RPGTools::Timeline {
namespace offsets {
struct AnimatorControlTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49679u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseFloatParam = 0x10u;
    static constexpr ::std::size_t kField_FloatParams = 0x18u;
    static constexpr ::std::size_t kField_UseBoolParam = 0x20u;
    static constexpr ::std::size_t kField_BoolParams = 0x28u;
    static constexpr ::std::size_t kField_UseTriggerParam = 0x30u;
    static constexpr ::std::size_t kField_TriggerParam = 0x38u;
    static constexpr ::std::size_t kField_ToState = 0x40u;
    static constexpr ::std::size_t kField__animator = 0x48u;
    static constexpr ::std::size_t kField__firstFrameHappened = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5B4B0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFD5B080u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFD5B3E0u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFD5B430u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_JEPIIMNNFGM = 0xFD5B1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorControlTimelineBehaviour_TypeDefinitionIndex = 49679u;
#pragma pack(push, 1)
class AnimatorControlTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean UseFloatParam; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppArray<::RPGTools::Timeline::AnimatorControlTimelineClip__FloatEntry*>* FloatParams; // 0x18
    ::System::Boolean UseBoolParam; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPGTools::Timeline::AnimatorControlTimelineClip__BoolEntry*>* BoolParams; // 0x28
    ::System::Boolean UseTriggerParam; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* TriggerParam; // 0x38
    ::System::String* ToState; // 0x40
    ::UnityEngine::Animator* _animator; // 0x48
    ::System::Boolean _firstFrameHappened; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFD5B080u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFD5B3E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFD5B430u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_JEPIIMNNFGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEPIIMNNFGM { static constexpr ::std::uintptr_t rva = 0xFD5B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEPIIMNNFGM"; using Fn = Fn_JEPIIMNNFGM; };
    ::System::Void JEPIIMNNFGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_JEPIIMNNFGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINEBEHAVIOUR_JEPIIMNNFGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorControlTimelineBehaviour) == 0x58, "AnimatorControlTimelineBehaviour size mismatch");
static_assert(offsetof(AnimatorControlTimelineBehaviour, UseFloatParam) == 0x10, "AnimatorControlTimelineBehaviour.UseFloatParam offset mismatch");
static_assert(offsetof(AnimatorControlTimelineBehaviour, FloatParams) == 0x18, "AnimatorControlTimelineBehaviour.FloatParams offset mismatch");
static_assert(offsetof(AnimatorControlTimelineBehaviour, UseBoolParam) == 0x20, "AnimatorControlTimelineBehaviour.UseBoolParam offset mismatch");
static_assert(offsetof(AnimatorControlTimelineBehaviour, BoolParams) == 0x28, "AnimatorControlTimelineBehaviour.BoolParams offset mismatch");
static_assert(offsetof(AnimatorControlTimelineBehaviour, UseTriggerParam) == 0x30, "AnimatorControlTimelineBehaviour.UseTriggerParam offset mismatch");
static_assert(offsetof(AnimatorControlTimelineBehaviour, TriggerParam) == 0x38, "AnimatorControlTimelineBehaviour.TriggerParam offset mismatch");
static_assert(offsetof(AnimatorControlTimelineBehaviour, ToState) == 0x40, "AnimatorControlTimelineBehaviour.ToState offset mismatch");
static_assert(offsetof(AnimatorControlTimelineBehaviour, _animator) == 0x48, "AnimatorControlTimelineBehaviour._animator offset mismatch");
static_assert(offsetof(AnimatorControlTimelineBehaviour, _firstFrameHappened) == 0x50, "AnimatorControlTimelineBehaviour._firstFrameHappened offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
