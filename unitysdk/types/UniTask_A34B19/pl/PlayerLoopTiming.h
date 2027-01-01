#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct PlayerLoopTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerLoopTiming : ::System::Int32 {
    Initialization = 0,
    LastInitialization = 1,
    EarlyUpdate = 2,
    LastEarlyUpdate = 3,
    FixedUpdate = 4,
    LastFixedUpdate = 5,
    PreUpdate = 6,
    LastPreUpdate = 7,
    Update = 8,
    LastUpdate = 9,
    PreLateUpdate = 10,
    LastPreLateUpdate = 11,
    PostLateUpdate = 12,
    LastPostLateUpdate = 13,
};
static_assert(sizeof(PlayerLoopTiming) == 0x4, "PlayerLoopTiming enum size mismatch");
} // namespace Cysharp::Threading::Tasks
