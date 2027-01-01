#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StoryEntityAnimatorCurveParam.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDF68D0)
#define RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDF6500)
#define RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDF6510)
#define RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDF6520)
#define RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDF65A0)
#define RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_OLKILDAGBFM_OFFSET UNITYSDK_OFFSET(0xFDF6700)
#define RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_NIAADEAMMIJ_OFFSET UNITYSDK_OFFSET(0xFDF6780)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryPropAnimatorParamCurveBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50136u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_Parameter = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDF68D0u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFDF6500u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFDF6510u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDF6520u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDF65A0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OLKILDAGBFM = 0xFDF6700u;
    static constexpr ::std::uintptr_t kRva_NIAADEAMMIJ = 0xFDF6780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryPropAnimatorParamCurveBehaviour_TypeDefinitionIndex = 50136u;
#pragma pack(push, 1)
class StoryPropAnimatorParamCurveBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::StoryPropAnimatorParamCurveClip* m_Clip_k_u_BackingField; // 0x10
    ::RPGTools::Timeline::StoryEntityAnimatorCurveParam Parameter; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDF68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::StoryPropAnimatorParamCurveClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFDF6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::StoryPropAnimatorParamCurveClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::StoryPropAnimatorParamCurveClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::StoryPropAnimatorParamCurveClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFDF6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::StoryPropAnimatorParamCurveClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::StoryPropAnimatorParamCurveClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDF6520u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDF65A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OLKILDAGBFM = ::System::Void (*)(void*, ::PKLHDDGKKOC*, const ::MethodInfo*);
    struct Hook_OLKILDAGBFM { static constexpr ::std::uintptr_t rva = 0xFDF6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKILDAGBFM"; using Fn = Fn_OLKILDAGBFM; };
    ::System::Void OLKILDAGBFM(::PKLHDDGKKOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_OLKILDAGBFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKLHDDGKKOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_OLKILDAGBFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIAADEAMMIJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_NIAADEAMMIJ { static constexpr ::std::uintptr_t rva = 0xFDF6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIAADEAMMIJ"; using Fn = Fn_NIAADEAMMIJ; };
    ::System::Void NIAADEAMMIJ(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Animator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_NIAADEAMMIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPANIMATORPARAMCURVEBEHAVIOUR_NIAADEAMMIJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryPropAnimatorParamCurveBehaviour) == 0x28, "StoryPropAnimatorParamCurveBehaviour size mismatch");
static_assert(offsetof(StoryPropAnimatorParamCurveBehaviour, m_Clip_k_u_BackingField) == 0x10, "StoryPropAnimatorParamCurveBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(StoryPropAnimatorParamCurveBehaviour, Parameter) == 0x18, "StoryPropAnimatorParamCurveBehaviour.Parameter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
