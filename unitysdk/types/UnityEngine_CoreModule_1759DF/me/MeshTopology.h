#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct MeshTopology_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4165u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MeshTopology : ::System::Int32 {
    Triangles = 0,
    Quads = 2,
    Lines = 3,
    LineStrip = 4,
    Points = 5,
};
static_assert(sizeof(MeshTopology) == 0x4, "MeshTopology enum size mismatch");
} // namespace UnityEngine
