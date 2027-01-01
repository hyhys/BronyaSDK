#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveChangedArgs__ChangeTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37595u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurveChangedArgs__ChangeTypeEnum : ::System::Int32 {
    Multiple = 0,
    CurveTransform = 1,
    Points = 2,
    Point = 3,
    Fields = 4,
    Snap = 5,
    Curve = 6,
};
static_assert(sizeof(BGCurveChangedArgs__ChangeTypeEnum) == 0x4, "BGCurveChangedArgs__ChangeTypeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
