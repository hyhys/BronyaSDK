#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveBaseMath__Fields_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurveBaseMath__Fields : ::System::Int32 {
    Position = 1,
    PositionAndTangent = 3,
};
static_assert(sizeof(BGCurveBaseMath__Fields) == 0x4, "BGCurveBaseMath__Fields enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
