#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurve__EventModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37578u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurve__EventModeEnum : ::System::Int32 {
    Update = 0,
    LateUpdate = 1,
    NoEvents = 2,
};
static_assert(sizeof(BGCurve__EventModeEnum) == 0x4, "BGCurve__EventModeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
