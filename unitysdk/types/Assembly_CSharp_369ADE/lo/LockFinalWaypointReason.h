#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LockFinalWaypointReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66869u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LockFinalWaypointReason : ::System::Int32 {
    None = 0,
    SwitchHand = 1,
};
static_assert(sizeof(LockFinalWaypointReason) == 0x4, "LockFinalWaypointReason enum size mismatch");
} // namespace RPG::Client
