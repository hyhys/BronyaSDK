#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__LightMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45809u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__LightMode : ::System::Int32 {
    Off = 0,
    Standard = 1,
    Refraction = 2,
};
static_assert(sizeof(RefGPUParticleSystem__LightMode) == 0x4, "RefGPUParticleSystem__LightMode enum size mismatch");
