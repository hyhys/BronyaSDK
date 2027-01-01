#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindCapsuleDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63384u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindCapsuleDirection : ::System::Int32 {
    AxisX = 0,
    AxisY = 1,
    AxisZ = 2,
};
static_assert(sizeof(TimeRewindCapsuleDirection) == 0x4, "TimeRewindCapsuleDirection enum size mismatch");
} // namespace RPG::Client
