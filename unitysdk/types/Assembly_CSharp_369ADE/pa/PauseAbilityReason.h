#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PauseAbilityReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59210u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PauseAbilityReason : ::System::Int32 {
    Freeze = 2,
    TimeLock = 4,
};
static_assert(sizeof(PauseAbilityReason) == 0x4, "PauseAbilityReason enum size mismatch");
} // namespace RPG::GameCore
