#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurve__PointsModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37580u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurve__PointsModeEnum : ::System::Int32 {
    Inlined = 0,
    Components = 1,
    GameObjectsNoTransform = 2,
    GameObjectsTransform = 3,
};
static_assert(sizeof(BGCurve__PointsModeEnum) == 0x4, "BGCurve__PointsModeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
