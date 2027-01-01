#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurve__SnapAxisEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37577u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurve__SnapAxisEnum : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
};
static_assert(sizeof(BGCurve__SnapAxisEnum) == 0x4, "BGCurve__SnapAxisEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
