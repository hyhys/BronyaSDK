#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemTrailTextureMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5299u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemTrailTextureMode : ::System::Int32 {
    Stretch = 0,
    Tile = 1,
    DistributePerSegment = 2,
    RepeatPerSegment = 3,
};
static_assert(sizeof(ParticleSystemTrailTextureMode) == 0x4, "ParticleSystemTrailTextureMode enum size mismatch");
} // namespace UnityEngine
