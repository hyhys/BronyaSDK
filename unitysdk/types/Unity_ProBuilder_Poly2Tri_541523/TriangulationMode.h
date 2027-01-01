#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct TriangulationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40342u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TriangulationMode : ::System::Int32 {
    Unconstrained = 0,
    Constrained = 1,
    Polygon = 2,
};
static_assert(sizeof(TriangulationMode) == 0x4, "TriangulationMode enum size mismatch");
} // namespace UnityEngine::ProBuilder::Poly2Tri
