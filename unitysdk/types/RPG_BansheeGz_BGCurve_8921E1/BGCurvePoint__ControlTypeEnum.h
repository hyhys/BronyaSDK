#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurvePoint__ControlTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37602u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurvePoint__ControlTypeEnum : ::System::Int32 {
    Absent = 0,
    BezierSymmetrical = 1,
    BezierIndependant = 2,
};
static_assert(sizeof(BGCurvePoint__ControlTypeEnum) == 0x4, "BGCurvePoint__ControlTypeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
