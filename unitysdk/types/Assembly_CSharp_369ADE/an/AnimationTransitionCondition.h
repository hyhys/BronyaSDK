#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeAnimatorConditionMode.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorControllerParameterType.h"

#define RPG_CLIENT_ANIMATIONTRANSITIONCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0xD8CAAA0)

namespace RPG::Client {
namespace offsets {
struct AnimationTransitionCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71986u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParameterName = 0x10u;
    static constexpr ::std::size_t kField_ParameterHash = 0x18u;
    static constexpr ::std::size_t kField_ParameterType = 0x1Cu;
    static constexpr ::std::size_t kField_Comparison = 0x20u;
    static constexpr ::std::size_t kField_ComparisonOptions = 0x28u;
    static constexpr ::std::size_t kField_FloatValue = 0x30u;
    static constexpr ::std::size_t kField_IntValue = 0x34u;
    static constexpr ::std::size_t kField_BoolValue = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8CAAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationTransitionCondition_TypeDefinitionIndex = 71986u;
#pragma pack(push, 1)
class AnimationTransitionCondition : public ::Il2CppObject {
public:
    ::System::String* ParameterName; // 0x10
    ::System::Int32 ParameterHash; // 0x18
    ::UnityEngine::AnimatorControllerParameterType ParameterType; // 0x1C
    ::RPG::Client::RuntimeAnimatorConditionMode Comparison; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::RPG::Client::RuntimeAnimatorConditionMode>* ComparisonOptions; // 0x28
    ::System::Single FloatValue; // 0x30
    ::System::Int32 IntValue; // 0x34
    ::System::Boolean BoolValue; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8CAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATIONTRANSITIONCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATIONTRANSITIONCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationTransitionCondition) == 0x40, "AnimationTransitionCondition size mismatch");
static_assert(offsetof(AnimationTransitionCondition, ParameterName) == 0x10, "AnimationTransitionCondition.ParameterName offset mismatch");
static_assert(offsetof(AnimationTransitionCondition, ParameterHash) == 0x18, "AnimationTransitionCondition.ParameterHash offset mismatch");
static_assert(offsetof(AnimationTransitionCondition, ParameterType) == 0x1C, "AnimationTransitionCondition.ParameterType offset mismatch");
static_assert(offsetof(AnimationTransitionCondition, Comparison) == 0x20, "AnimationTransitionCondition.Comparison offset mismatch");
static_assert(offsetof(AnimationTransitionCondition, ComparisonOptions) == 0x28, "AnimationTransitionCondition.ComparisonOptions offset mismatch");
static_assert(offsetof(AnimationTransitionCondition, FloatValue) == 0x30, "AnimationTransitionCondition.FloatValue offset mismatch");
static_assert(offsetof(AnimationTransitionCondition, IntValue) == 0x34, "AnimationTransitionCondition.IntValue offset mismatch");
static_assert(offsetof(AnimationTransitionCondition, BoolValue) == 0x38, "AnimationTransitionCondition.BoolValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
