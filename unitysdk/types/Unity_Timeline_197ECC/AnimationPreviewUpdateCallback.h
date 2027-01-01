#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationPlayableOutput.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x21524550)
#define UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_EVALUATE_OFFSET UNITYSDK_OFFSET(0x21524630)
#define UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_FETCHPREVIEWCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x21524860)

namespace UnityEngine::Timeline {
namespace offsets {
struct AnimationPreviewUpdateCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40363u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreviewComponents = 0x10u;
    static constexpr ::std::size_t kField_m_Graph = 0x18u;
    static constexpr ::std::size_t kField_m_Output = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21524550u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x21524630u;
    static constexpr int kSlot_Evaluate = 4;
    static constexpr ::std::uintptr_t kRva_FetchPreviewComponents = 0x21524860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationPreviewUpdateCallback_TypeDefinitionIndex = 40363u;
#pragma pack(push, 1)
class AnimationPreviewUpdateCallback : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Experimental::Animations::IAnimationWindowPreview*>* m_PreviewComponents; // 0x10
    ::UnityEngine::Playables::PlayableGraph m_Graph; // 0x18
    ::UnityEngine::Animations::AnimationPlayableOutput m_Output; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21524550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Animations::AnimationPlayableOutput a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x21524630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_EVALUATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FetchPreviewComponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FetchPreviewComponents { static constexpr ::std::uintptr_t rva = 0x21524860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchPreviewComponents"; using Fn = Fn_FetchPreviewComponents; };
    ::System::Void FetchPreviewComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_FETCHPREVIEWCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_FETCHPREVIEWCOMPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationPreviewUpdateCallback) == 0x38, "AnimationPreviewUpdateCallback size mismatch");
static_assert(offsetof(AnimationPreviewUpdateCallback, m_PreviewComponents) == 0x10, "AnimationPreviewUpdateCallback.m_PreviewComponents offset mismatch");
static_assert(offsetof(AnimationPreviewUpdateCallback, m_Graph) == 0x18, "AnimationPreviewUpdateCallback.m_Graph offset mismatch");
static_assert(offsetof(AnimationPreviewUpdateCallback, m_Output) == 0x28, "AnimationPreviewUpdateCallback.m_Output offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
