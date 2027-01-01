#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ColliderEnableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59584u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColliderEnableReason : ::System::Int32 {
    Default = 0,
    Task = 1,
    GroupVisibility = 2,
    Puzzle = 3,
    ForceDisableColliderByAnimation = 4,
    Phantom = 5,
    EraFlip = 6,
    FiveDimGame = 7,
    TimeRewind = 8,
    Performance = 9,
    OnlineGuest = 10,
};
static_assert(sizeof(ColliderEnableReason) == 0x4, "ColliderEnableReason enum size mismatch");
} // namespace RPG::GameCore
