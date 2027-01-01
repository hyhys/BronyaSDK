#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemVertexStreams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5305u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemVertexStreams : ::System::Int32 {
    Position = 1,
    Normal = 2,
    Tangent = 4,
    Color = 8,
    UV = 16,
    UV2BlendAndFrame = 32,
    CenterAndVertexID = 64,
    Size = 128,
    Rotation = 256,
    Velocity = 512,
    Lifetime = 1024,
    Custom1 = 2048,
    Custom2 = 4096,
    Random = 8192,
    None = 0,
    All = 2147483647,
};
static_assert(sizeof(ParticleSystemVertexStreams) == 0x4, "ParticleSystemVertexStreams enum size mismatch");
} // namespace UnityEngine
