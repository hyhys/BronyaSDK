#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Subway {
namespace offsets {
struct AirlineSubwayWay__DoorSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88426u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AirlineSubwayWay__DoorSide : ::System::Int32 {
    Right = 0,
    Left = 1,
    All = 2,
    None = 3,
};
static_assert(sizeof(AirlineSubwayWay__DoorSide) == 0x4, "AirlineSubwayWay__DoorSide enum size mismatch");
} // namespace RPG::Client::Subway
