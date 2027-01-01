#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveSettings__ShowCurveOptionsEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37616u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurveSettings__ShowCurveOptionsEnum : ::System::Int32 {
    ThisCurveSelected = 0,
    AnyCurveSelected = 1,
};
static_assert(sizeof(BGCurveSettings__ShowCurveOptionsEnum) == 0x4, "BGCurveSettings__ShowCurveOptionsEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
