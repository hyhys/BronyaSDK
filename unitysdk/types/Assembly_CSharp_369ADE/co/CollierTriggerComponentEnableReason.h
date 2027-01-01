#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CollierTriggerComponentEnableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59865u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CollierTriggerComponentEnableReason : ::System::Int32 {
    Conflict = 0,
    ControlByOthers = 1,
    MapRotation = 2,
    GroupVisibility = 3,
    EraFlipDeviceControl = 4,
    FiveDim = 5,
    Puzzle = 6,
    ImmediateHidden = 7,
};
static_assert(sizeof(CollierTriggerComponentEnableReason) == 0x4, "CollierTriggerComponentEnableReason enum size mismatch");
} // namespace RPG::GameCore
