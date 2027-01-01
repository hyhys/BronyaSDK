#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LegacyGPUParticleSystem__EmitterShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45790u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LegacyGPUParticleSystem__EmitterShape : ::System::Int32 {
    Edge = 0,
    Circle = 1,
    Box = 2,
    HemiSphere = 3,
    Sphere = 4,
    Cone = 5,
    Texture = 6,
    Mesh = 7,
    MeshFilter = 8,
    SkinMeshPCOnly = 9,
    BezierCurve = 10,
};
static_assert(sizeof(LegacyGPUParticleSystem__EmitterShape) == 0x4, "LegacyGPUParticleSystem__EmitterShape enum size mismatch");
