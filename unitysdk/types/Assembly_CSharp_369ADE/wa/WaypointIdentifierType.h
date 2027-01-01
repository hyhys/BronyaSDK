#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WaypointIdentifierType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72229u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaypointIdentifierType : ::System::Int32 {
    Invalid = 0,
    MazeEntity = 1,
    LittleGameEntity = 2,
    RuntimeEntity = 3,
};
static_assert(sizeof(WaypointIdentifierType) == 0x4, "WaypointIdentifierType enum size mismatch");
} // namespace RPG::Client
