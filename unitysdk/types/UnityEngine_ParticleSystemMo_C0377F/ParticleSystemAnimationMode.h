#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemAnimationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5277u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemAnimationMode : ::System::Int32 {
    Grid = 0,
    Sprites = 1,
};
static_assert(sizeof(ParticleSystemAnimationMode) == 0x4, "ParticleSystemAnimationMode enum size mismatch");
} // namespace UnityEngine
