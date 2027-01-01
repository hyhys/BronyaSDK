#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcSweep2D__ProfileModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37639u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcSweep2D__ProfileModeEnum : ::System::Int32 {
    Line = 0,
    Spline = 1,
};
static_assert(sizeof(BGCcSweep2D__ProfileModeEnum) == 0x4, "BGCcSweep2D__ProfileModeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
