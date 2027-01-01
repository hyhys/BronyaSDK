#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StopPlayerMotionReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63449u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StopPlayerMotionReason : ::System::Int32 {
    Task = 0,
    PlayerMotionHelper = 1,
    TeleportGate = 2,
};
static_assert(sizeof(StopPlayerMotionReason) == 0x4, "StopPlayerMotionReason enum size mismatch");
} // namespace RPG::Client
