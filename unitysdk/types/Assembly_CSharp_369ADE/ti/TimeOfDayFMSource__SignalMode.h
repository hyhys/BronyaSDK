#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct TimeOfDayFMSource__SignalMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51492u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeOfDayFMSource__SignalMode : ::System::Int32 {
    Manual = 0,
    Auto = 1,
    Curve = 2,
};
static_assert(sizeof(TimeOfDayFMSource__SignalMode) == 0x4, "TimeOfDayFMSource__SignalMode enum size mismatch");
} // namespace EnviromentSystemV2Space
