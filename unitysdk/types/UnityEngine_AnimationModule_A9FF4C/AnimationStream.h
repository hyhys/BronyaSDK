#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Animations {
namespace offsets {
struct AnimationStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5778u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimatorBindingsVersion = 0x0u;
    static constexpr ::std::size_t kField_constant = 0x8u;
    static constexpr ::std::size_t kField_input = 0x10u;
    static constexpr ::std::size_t kField_output = 0x18u;
    static constexpr ::std::size_t kField_workspace = 0x20u;
    static constexpr ::std::size_t kField_inputStreamAccessor = 0x28u;
    static constexpr ::std::size_t kField_animationHandleBinder = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationStream_TypeDefinitionIndex = 5778u;
#pragma pack(push, 1)
struct AnimationStream {
    ::System::UInt32 m_AnimatorBindingsVersion; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::IntPtr constant; // 0x8
    ::System::IntPtr input; // 0x10
    ::System::IntPtr output; // 0x18
    ::System::IntPtr workspace; // 0x20
    ::System::IntPtr inputStreamAccessor; // 0x28
    ::System::IntPtr animationHandleBinder; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationStream) == 0x38, "AnimationStream size mismatch");
static_assert(offsetof(AnimationStream, m_AnimatorBindingsVersion) == 0x0, "AnimationStream.m_AnimatorBindingsVersion offset mismatch");
static_assert(offsetof(AnimationStream, constant) == 0x8, "AnimationStream.constant offset mismatch");
static_assert(offsetof(AnimationStream, input) == 0x10, "AnimationStream.input offset mismatch");
static_assert(offsetof(AnimationStream, output) == 0x18, "AnimationStream.output offset mismatch");
static_assert(offsetof(AnimationStream, workspace) == 0x20, "AnimationStream.workspace offset mismatch");
static_assert(offsetof(AnimationStream, inputStreamAccessor) == 0x28, "AnimationStream.inputStreamAccessor offset mismatch");
static_assert(offsetof(AnimationStream, animationHandleBinder) == 0x30, "AnimationStream.animationHandleBinder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Animations
