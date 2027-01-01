#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ParkourGamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64431u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParkourGamePhase : ::System::Int32 {
    None = 0,
    Ready = 1,
    Entering = 2,
    Gaming = 3,
    Settling = 4,
    Settled = 5,
    Closing = 6,
    Closed = 7,
};
static_assert(sizeof(ParkourGamePhase) == 0x4, "ParkourGamePhase enum size mismatch");
} // namespace RPG::Client
