#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitHideMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59815u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SummonUnitHideMask : ::System::UInt32 {
    Custom = 1u,
    FollowSummoner = 2u,
    Performance = 4u,
    LockSource = 8u,
    GroundCheck = 16u,
    MapRotation = 32u,
    PerformanceChangePlayer = 64u,
    SyncDitherWithTarget = 1024u,
    AllHideMask = 1023u,
    AllShowMask = 1047552u,
};
static_assert(sizeof(SummonUnitHideMask) == 0x4, "SummonUnitHideMask enum size mismatch");
} // namespace RPG::GameCore
