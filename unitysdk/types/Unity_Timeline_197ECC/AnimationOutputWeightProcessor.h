#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationMotionXToDeltaPlayable.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationPlayableOutput.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x215227C0)
#define UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_FINDMIXERS_OFFSET UNITYSDK_OFFSET(0x21522860)
#define UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_FINDMIXERS_OFFSET_2 UNITYSDK_OFFSET(0x21522970)
#define UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_EVALUATE_OFFSET UNITYSDK_OFFSET(0x21522D00)

namespace UnityEngine::Timeline {
namespace offsets {
struct AnimationOutputWeightProcessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40356u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mixers = 0x10u;
    static constexpr ::std::size_t kField_m_Output = 0x18u;
    static constexpr ::std::size_t kField_m_MotionXPlayable = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215227C0u;
    static constexpr ::std::uintptr_t kRva_FindMixers = 0x21522860u;
    static constexpr ::std::uintptr_t kRva_FindMixers_2 = 0x21522970u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x21522D00u;
    static constexpr int kSlot_Evaluate = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationOutputWeightProcessor_TypeDefinitionIndex = 40356u;
#pragma pack(push, 1)
class AnimationOutputWeightProcessor : public ::Il2CppObject {
public:
    using WeightInfo = ::UnityEngine::Timeline::AnimationOutputWeightProcessor__WeightInfo;
    ::Il2CppList<::UnityEngine::Timeline::AnimationOutputWeightProcessor__WeightInfo>* m_Mixers; // 0x10
    ::UnityEngine::Animations::AnimationPlayableOutput m_Output; // 0x18
    ::UnityEngine::Animations::AnimationMotionXToDeltaPlayable m_MotionXPlayable; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215227C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Animations::AnimationPlayableOutput a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindMixers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FindMixers { static constexpr ::std::uintptr_t rva = 0x21522860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMixers"; using Fn = Fn_FindMixers; };
    ::System::Void FindMixers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_FINDMIXERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_FINDMIXERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindMixers_2 = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Int32, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_FindMixers_2 { static constexpr ::std::uintptr_t rva = 0x21522970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMixers"; using Fn = Fn_FindMixers_2; };
    ::System::Void FindMixers_2(::UnityEngine::Playables::Playable a1, ::System::Int32 a2, ::UnityEngine::Playables::Playable a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_FINDMIXERS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Int32, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_FINDMIXERS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x21522D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONOUTPUTWEIGHTPROCESSOR_EVALUATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationOutputWeightProcessor) == 0x38, "AnimationOutputWeightProcessor size mismatch");
static_assert(offsetof(AnimationOutputWeightProcessor, m_Mixers) == 0x10, "AnimationOutputWeightProcessor.m_Mixers offset mismatch");
static_assert(offsetof(AnimationOutputWeightProcessor, m_Output) == 0x18, "AnimationOutputWeightProcessor.m_Output offset mismatch");
static_assert(offsetof(AnimationOutputWeightProcessor, m_MotionXPlayable) == 0x28, "AnimationOutputWeightProcessor.m_MotionXPlayable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
