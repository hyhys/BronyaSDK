#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurve__SnapTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37576u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurve__SnapTypeEnum : ::System::Int32 {
    Off = 0,
    Points = 1,
    Curve = 2,
};
static_assert(sizeof(BGCurve__SnapTypeEnum) == 0x4, "BGCurve__SnapTypeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
