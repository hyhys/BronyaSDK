#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemShapeTextureChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5276u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemShapeTextureChannel : ::System::Int32 {
    Red = 0,
    Green = 1,
    Blue = 2,
    Alpha = 3,
};
static_assert(sizeof(ParticleSystemShapeTextureChannel) == 0x4, "ParticleSystemShapeTextureChannel enum size mismatch");
} // namespace UnityEngine
