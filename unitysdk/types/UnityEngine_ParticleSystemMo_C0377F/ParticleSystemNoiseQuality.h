#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemNoiseQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5295u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemNoiseQuality : ::System::Int32 {
    Low = 0,
    Medium = 1,
    High = 2,
};
static_assert(sizeof(ParticleSystemNoiseQuality) == 0x4, "ParticleSystemNoiseQuality enum size mismatch");
} // namespace UnityEngine
