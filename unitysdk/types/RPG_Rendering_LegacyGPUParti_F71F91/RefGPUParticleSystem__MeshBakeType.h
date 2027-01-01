#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__MeshBakeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__MeshBakeType : ::System::Int32 {
    Vertex = 0,
    Edge = 1,
    Triangle = 2,
};
static_assert(sizeof(RefGPUParticleSystem__MeshBakeType) == 0x4, "RefGPUParticleSystem__MeshBakeType enum size mismatch");
