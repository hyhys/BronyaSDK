#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemTrailMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5298u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemTrailMode : ::System::Int32 {
    PerParticle = 0,
    Ribbon = 1,
};
static_assert(sizeof(ParticleSystemTrailMode) == 0x4, "ParticleSystemTrailMode enum size mismatch");
} // namespace UnityEngine
