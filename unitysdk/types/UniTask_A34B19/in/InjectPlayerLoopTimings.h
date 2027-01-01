#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct InjectPlayerLoopTimings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InjectPlayerLoopTimings : ::System::Int32 {
    All = 16383,
    Standard = 13653,
    Minimum = 8464,
    Initialization = 1,
    LastInitialization = 2,
    EarlyUpdate = 4,
    LastEarlyUpdate = 8,
    FixedUpdate = 16,
    LastFixedUpdate = 32,
    PreUpdate = 64,
    LastPreUpdate = 128,
    Update = 256,
    LastUpdate = 512,
    PreLateUpdate = 1024,
    LastPreLateUpdate = 2048,
    PostLateUpdate = 4096,
    LastPostLateUpdate = 8192,
};
static_assert(sizeof(InjectPlayerLoopTimings) == 0x4, "InjectPlayerLoopTimings enum size mismatch");
} // namespace Cysharp::Threading::Tasks
