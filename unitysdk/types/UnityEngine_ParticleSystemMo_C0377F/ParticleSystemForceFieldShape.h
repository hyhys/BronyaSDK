#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemForceFieldShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5303u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemForceFieldShape : ::System::Int32 {
    Sphere = 0,
    Hemisphere = 1,
    Cylinder = 2,
    Box = 3,
};
static_assert(sizeof(ParticleSystemForceFieldShape) == 0x4, "ParticleSystemForceFieldShape enum size mismatch");
} // namespace UnityEngine
