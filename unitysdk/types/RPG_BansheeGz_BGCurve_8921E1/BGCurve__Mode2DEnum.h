#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurve__Mode2DEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37575u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurve__Mode2DEnum : ::System::Int32 {
    Off = 0,
    XY = 1,
    XZ = 2,
    YZ = 3,
};
static_assert(sizeof(BGCurve__Mode2DEnum) == 0x4, "BGCurve__Mode2DEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
