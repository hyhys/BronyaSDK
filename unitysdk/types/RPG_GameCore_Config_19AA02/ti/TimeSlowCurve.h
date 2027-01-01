#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeSlowCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18995u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSlowCurve : ::System::Int32 {
    None = 0,
    TimeSlowHit = 1,
};
static_assert(sizeof(TimeSlowCurve) == 0x4, "TimeSlowCurve enum size mismatch");
} // namespace RPG::GameCore
