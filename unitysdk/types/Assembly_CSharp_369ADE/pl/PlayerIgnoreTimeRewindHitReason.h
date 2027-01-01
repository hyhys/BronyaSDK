#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlayerIgnoreTimeRewindHitReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63372u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerIgnoreTimeRewindHitReason : ::System::Int32 {
    Task = 0,
};
static_assert(sizeof(PlayerIgnoreTimeRewindHitReason) == 0x4, "PlayerIgnoreTimeRewindHitReason enum size mismatch");
} // namespace RPG::Client
