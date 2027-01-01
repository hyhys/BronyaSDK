#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvPauseMovementFloatingAndRotationReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59412u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvPauseMovementFloatingAndRotationReason : ::System::Int32 {
    Freeze = 1,
    TimeLock = 2,
    FreezeDie = 4,
};
static_assert(sizeof(AdvPauseMovementFloatingAndRotationReason) == 0x4, "AdvPauseMovementFloatingAndRotationReason enum size mismatch");
} // namespace RPG::GameCore
