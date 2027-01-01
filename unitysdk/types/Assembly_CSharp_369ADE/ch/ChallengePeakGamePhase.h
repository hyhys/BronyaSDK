#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChallengePeakGamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65790u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengePeakGamePhase : ::System::Int32 {
    None = 0,
    Ready = 1,
    Starting = 2,
    Gaming = 3,
    Settled = 4,
    Closing = 5,
    Closed = 6,
};
static_assert(sizeof(ChallengePeakGamePhase) == 0x4, "ChallengePeakGamePhase enum size mismatch");
} // namespace RPG::Client
