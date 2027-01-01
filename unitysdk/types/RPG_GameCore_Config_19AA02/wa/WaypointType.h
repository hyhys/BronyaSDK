#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaypointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10719u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaypointType : ::System::Int32 {
    Unknown = 0,
    Stage = 1,
    Cg = 2,
};
static_assert(sizeof(WaypointType) == 0x4, "WaypointType enum size mismatch");
} // namespace RPG::GameCore
