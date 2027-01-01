#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveSettings__ShowCurveModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37615u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurveSettings__ShowCurveModeEnum : ::System::Int32 {
    CurveSelected = 0,
    CurveOrParentSelected = 1,
    Always = 2,
};
static_assert(sizeof(BGCurveSettings__ShowCurveModeEnum) == 0x4, "BGCurveSettings__ShowCurveModeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
