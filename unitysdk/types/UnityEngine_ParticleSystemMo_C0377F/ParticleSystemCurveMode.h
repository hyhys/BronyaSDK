#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemCurveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemCurveMode : ::System::Int32 {
    Constant = 0,
    Curve = 1,
    TwoCurves = 2,
    TwoConstants = 3,
};
static_assert(sizeof(ParticleSystemCurveMode) == 0x4, "ParticleSystemCurveMode enum size mismatch");
} // namespace UnityEngine
