#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcSplitterPolyline__SplitModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37636u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcSplitterPolyline__SplitModeEnum : ::System::Int32 {
    UseMathData = 0,
    PartsTotal = 1,
    PartsPerSection = 2,
};
static_assert(sizeof(BGCcSplitterPolyline__SplitModeEnum) == 0x4, "BGCcSplitterPolyline__SplitModeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
