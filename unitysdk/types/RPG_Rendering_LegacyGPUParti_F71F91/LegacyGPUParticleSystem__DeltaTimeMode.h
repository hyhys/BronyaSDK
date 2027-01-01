#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LegacyGPUParticleSystem__DeltaTimeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45788u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LegacyGPUParticleSystem__DeltaTimeMode : ::System::Int32 {
    Scaled = 0,
    Unscaled = 1,
};
static_assert(sizeof(LegacyGPUParticleSystem__DeltaTimeMode) == 0x4, "LegacyGPUParticleSystem__DeltaTimeMode enum size mismatch");
