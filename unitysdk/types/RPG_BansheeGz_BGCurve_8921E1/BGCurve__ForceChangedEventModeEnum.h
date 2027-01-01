#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurve__ForceChangedEventModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37579u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurve__ForceChangedEventModeEnum : ::System::Int32 {
    Off = 0,
    EditorOnly = 1,
    EditorAndRuntime = 2,
};
static_assert(sizeof(BGCurve__ForceChangedEventModeEnum) == 0x4, "BGCurve__ForceChangedEventModeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Curve
