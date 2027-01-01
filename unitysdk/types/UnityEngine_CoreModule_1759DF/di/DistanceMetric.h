#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DistanceMetric_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4776u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DistanceMetric : ::System::Int32 {
    Perspective = 0,
    Orthographic = 1,
    CustomAxis = 2,
};
static_assert(sizeof(DistanceMetric) == 0x4, "DistanceMetric enum size mismatch");
} // namespace UnityEngine::Rendering
