#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct WaypointRefreshReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77986u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaypointRefreshReason : ::System::Int32 {
    Invalid = 0,
    EdgeEnableConditionChanged = 1,
};
static_assert(sizeof(WaypointRefreshReason) == 0x4, "WaypointRefreshReason enum size mismatch");
} // namespace RPG::Client::NavMap
