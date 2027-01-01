#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaypathUsageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10759u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaypathUsageType : ::System::Int32 {
    Patrol = 0,
    TaskFollow = 1,
};
static_assert(sizeof(WaypathUsageType) == 0x4, "WaypathUsageType enum size mismatch");
} // namespace RPG::GameCore
