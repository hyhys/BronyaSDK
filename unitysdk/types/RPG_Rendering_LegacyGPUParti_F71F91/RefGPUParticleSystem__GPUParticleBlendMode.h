#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__GPUParticleBlendMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45796u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__GPUParticleBlendMode : ::System::Int32 {
    Alpha = 0,
    Additive = 1,
    Screen = 2,
    Premultiplied = 3,
    Subtractive = 4,
    Multiply = 5,
    Opaque = 6,
};
static_assert(sizeof(RefGPUParticleSystem__GPUParticleBlendMode) == 0x4, "RefGPUParticleSystem__GPUParticleBlendMode enum size mismatch");
