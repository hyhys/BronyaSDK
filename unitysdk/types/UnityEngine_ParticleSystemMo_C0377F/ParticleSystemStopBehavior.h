#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemStopBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5285u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemStopBehavior : ::System::Int32 {
    StopEmittingAndClear = 0,
    StopEmitting = 1,
};
static_assert(sizeof(ParticleSystemStopBehavior) == 0x4, "ParticleSystemStopBehavior enum size mismatch");
} // namespace UnityEngine
