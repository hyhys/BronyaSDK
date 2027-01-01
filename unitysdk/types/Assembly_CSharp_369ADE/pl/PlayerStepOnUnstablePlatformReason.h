#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlayerStepOnUnstablePlatformReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63450u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerStepOnUnstablePlatformReason : ::System::Int32 {
    PadsPuzzle = 0,
};
static_assert(sizeof(PlayerStepOnUnstablePlatformReason) == 0x4, "PlayerStepOnUnstablePlatformReason enum size mismatch");
} // namespace RPG::Client
