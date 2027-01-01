#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__ValueMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45803u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__ValueMode : ::System::Int32 {
    Value = 0,
    RandomTwoValues = 1,
    Curve = 2,
    RandomTwoCurves = 3,
};
static_assert(sizeof(RefGPUParticleSystem__ValueMode) == 0x4, "RefGPUParticleSystem__ValueMode enum size mismatch");
