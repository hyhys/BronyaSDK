#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurvePoint__FieldEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37603u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurvePoint__FieldEnum : ::System::Int32 {
    PositionWorld = 0,
    PositionLocal = 1,
    ControlFirstWorld = 2,
    ControlFirstLocal = 3,
    ControlSecondWorld = 4,
    ControlSecondLocal = 5,
};
static_assert(sizeof(BGCurvePoint__FieldEnum) == 0x4, "BGCurvePoint__FieldEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
