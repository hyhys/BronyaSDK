#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindExtraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63331u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindExtraMode : ::System::Int32 {
    Normal = 0,
    LoopRewind = 1,
    DualDirection = 2,
};
static_assert(sizeof(TimeRewindExtraMode) == 0x4, "TimeRewindExtraMode enum size mismatch");
} // namespace RPG::Client
