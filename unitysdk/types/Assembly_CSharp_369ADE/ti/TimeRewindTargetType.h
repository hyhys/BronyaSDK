#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63350u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindTargetType : ::System::Int32 {
    SingleTarget = 0,
    FoundationAndBall = 1,
    DestructibleBridge = 2,
    ContainerAndSeed = 3,
    PerformanceSplitObject = 4,
};
static_assert(sizeof(TimeRewindTargetType) == 0x4, "TimeRewindTargetType enum size mismatch");
} // namespace RPG::Client
