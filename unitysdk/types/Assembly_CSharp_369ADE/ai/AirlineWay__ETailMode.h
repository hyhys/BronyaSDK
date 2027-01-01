#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AirlineWay__ETailMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62193u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AirlineWay__ETailMode : ::System::Int32 {
    Cylinder = 0,
    HorizontalPanel = 1,
    VerticalPanel = 2,
    RacingTrack = 3,
};
static_assert(sizeof(AirlineWay__ETailMode) == 0x4, "AirlineWay__ETailMode enum size mismatch");
} // namespace RPG::Client
