#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LockHoyoGroupReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64665u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LockHoyoGroupReason : ::System::UInt32 {
    EraFlipper = 0u,
    Puzzle = 1u,
    Performance = 2u,
    Dialogue = 3u,
    PerformanceLevelGraph = 4u,
    FiveDim = 5u,
    MAX = 6u,
};
static_assert(sizeof(LockHoyoGroupReason) == 0x4, "LockHoyoGroupReason enum size mismatch");
} // namespace RPG::Client
