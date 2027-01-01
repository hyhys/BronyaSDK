#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83610u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WormCompassDirection : ::System::Int32 {
    Empty = 0,
    Right_Counterclockwise = 1,
    Up = 2,
    Left_Clockwise = 3,
    Down = 4,
    Right_Counterclockwise_Platform = 5,
    Up_Platform = 6,
    Left_Clockwise_Platform = 7,
    Down_Platform = 8,
};
static_assert(sizeof(WormCompassDirection) == 0x4, "WormCompassDirection enum size mismatch");
} // namespace RPG::Client::Prop
