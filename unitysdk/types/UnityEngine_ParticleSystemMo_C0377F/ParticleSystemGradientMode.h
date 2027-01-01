#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemGradientMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5273u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemGradientMode : ::System::Int32 {
    Color = 0,
    Gradient = 1,
    TwoColors = 2,
    TwoGradients = 3,
    RandomColor = 4,
};
static_assert(sizeof(ParticleSystemGradientMode) == 0x4, "ParticleSystemGradientMode enum size mismatch");
} // namespace UnityEngine
