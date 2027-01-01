#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemMeshShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5275u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemMeshShapeType : ::System::Int32 {
    Vertex = 0,
    Edge = 1,
    Triangle = 2,
};
static_assert(sizeof(ParticleSystemMeshShapeType) == 0x4, "ParticleSystemMeshShapeType enum size mismatch");
} // namespace UnityEngine
