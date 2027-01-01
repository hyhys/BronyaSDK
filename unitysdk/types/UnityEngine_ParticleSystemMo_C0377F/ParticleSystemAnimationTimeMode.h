#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemAnimationTimeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5278u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemAnimationTimeMode : ::System::Int32 {
    Lifetime = 0,
    Speed = 1,
    FPS = 2,
};
static_assert(sizeof(ParticleSystemAnimationTimeMode) == 0x4, "ParticleSystemAnimationTimeMode enum size mismatch");
} // namespace UnityEngine
