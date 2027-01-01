#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LegacyGPUParticleSystem__ScalingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45789u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LegacyGPUParticleSystem__ScalingMode : ::System::Int32 {
    Hierachy = 0,
    Local = 1,
    Shape = 2,
};
static_assert(sizeof(LegacyGPUParticleSystem__ScalingMode) == 0x4, "LegacyGPUParticleSystem__ScalingMode enum size mismatch");
