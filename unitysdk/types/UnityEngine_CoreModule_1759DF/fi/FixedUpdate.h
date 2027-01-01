#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct FixedUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4583u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixedUpdate_TypeDefinitionIndex = 4583u;
#pragma pack(push, 1)
struct FixedUpdate {
    using ClearLines = ::UnityEngine::PlayerLoop::FixedUpdate__ClearLines;
    using DirectorFixedSampleTime = ::UnityEngine::PlayerLoop::FixedUpdate__DirectorFixedSampleTime;
    using AudioFixedUpdate = ::UnityEngine::PlayerLoop::FixedUpdate__AudioFixedUpdate;
    using ScriptRunBehaviourFixedUpdate = ::UnityEngine::PlayerLoop::FixedUpdate__ScriptRunBehaviourFixedUpdate;
    using DirectorFixedUpdate = ::UnityEngine::PlayerLoop::FixedUpdate__DirectorFixedUpdate;
    using LegacyFixedAnimationUpdate = ::UnityEngine::PlayerLoop::FixedUpdate__LegacyFixedAnimationUpdate;
    using XRFixedUpdate = ::UnityEngine::PlayerLoop::FixedUpdate__XRFixedUpdate;
    using PhysicsFixedUpdate = ::UnityEngine::PlayerLoop::FixedUpdate__PhysicsFixedUpdate;
    using Physics2DFixedUpdate = ::UnityEngine::PlayerLoop::FixedUpdate__Physics2DFixedUpdate;
    using PhysicsClothFixedUpdate = ::UnityEngine::PlayerLoop::FixedUpdate__PhysicsClothFixedUpdate;
    using DirectorFixedUpdatePostPhysics = ::UnityEngine::PlayerLoop::FixedUpdate__DirectorFixedUpdatePostPhysics;
    using ScriptRunDelayedFixedFrameRate = ::UnityEngine::PlayerLoop::FixedUpdate__ScriptRunDelayedFixedFrameRate;
    using NewInputFixedUpdate = ::UnityEngine::PlayerLoop::FixedUpdate__NewInputFixedUpdate;
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixedUpdate) == 0x1, "FixedUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
