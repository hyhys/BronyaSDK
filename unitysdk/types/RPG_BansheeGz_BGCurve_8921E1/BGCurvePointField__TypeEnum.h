#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurvePointField__TypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37609u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurvePointField__TypeEnum : ::System::Int32 {
    Bool = 0,
    Int = 1,
    Float = 2,
    String = 3,
    Vector3 = 100,
    Bounds = 101,
    Color = 102,
    Quaternion = 103,
    AnimationCurve = 200,
    GameObject = 201,
    Component = 202,
    BGCurve = 300,
    BGCurvePointComponent = 301,
    BGCurvePointGO = 302,
};
static_assert(sizeof(BGCurvePointField__TypeEnum) == 0x4, "BGCurvePointField__TypeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
