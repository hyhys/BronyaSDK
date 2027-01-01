#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__ColorMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45804u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__ColorMode : ::System::Int32 {
    Color = 0,
    RandomTwoColors = 1,
    Gradient = 2,
    RandomTwoGradients = 3,
};
static_assert(sizeof(RefGPUParticleSystem__ColorMode) == 0x4, "RefGPUParticleSystem__ColorMode enum size mismatch");
