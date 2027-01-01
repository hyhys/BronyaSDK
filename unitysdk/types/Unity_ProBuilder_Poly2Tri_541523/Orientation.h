#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct Orientation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40337u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Orientation : ::System::Int32 {
    CW = 0,
    CCW = 1,
    Collinear = 2,
};
static_assert(sizeof(Orientation) == 0x4, "Orientation enum size mismatch");
} // namespace UnityEngine::ProBuilder::Poly2Tri
