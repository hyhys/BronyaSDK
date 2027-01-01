#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__CurveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__CurveMode : ::System::Int32 {
    Off = 0,
    Linear = 1,
    Smooth = 2,
    Curve = 3,
    RandomTwoCurves = 4,
};
static_assert(sizeof(RefGPUParticleSystem__CurveMode) == 0x4, "RefGPUParticleSystem__CurveMode enum size mismatch");
