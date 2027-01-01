#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveSettings__HandlesTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37614u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurveSettings__HandlesTypeEnum : ::System::Int32 {
    Configurable = 0,
    Standard = 1,
    FreeMove = 2,
};
static_assert(sizeof(BGCurveSettings__HandlesTypeEnum) == 0x4, "BGCurveSettings__HandlesTypeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
