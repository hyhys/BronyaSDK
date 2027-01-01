#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__EmitterShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45799u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__EmitterShape : ::System::Int32 {
    Point = 0,
    Edge = 1,
    Circle = 2,
    Box = 3,
    HemiSphere = 4,
    Sphere = 5,
    Cone = 6,
    Texture = 7,
    Mesh = 8,
    MeshFilter = 9,
    SkinnedMeshRenderer = 10,
};
static_assert(sizeof(RefGPUParticleSystem__EmitterShape) == 0x4, "RefGPUParticleSystem__EmitterShape enum size mismatch");
