#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaypointUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10720u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaypointUnlockType : ::System::Int32 {
    Unknown = 0,
    Stage = 1,
    Level = 2,
};
static_assert(sizeof(WaypointUnlockType) == 0x4, "WaypointUnlockType enum size mismatch");
} // namespace RPG::GameCore
