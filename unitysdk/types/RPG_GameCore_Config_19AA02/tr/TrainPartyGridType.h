#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyGridType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10939u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyGridType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Postive = 2,
    Negative = 3,
    Incentive = 5,
    Passenger = 6,
    Card = 7,
    Meeting = 11,
    GamePlaySettle = 12,
    TripleIncentive = 13,
};
static_assert(sizeof(TrainPartyGridType) == 0x4, "TrainPartyGridType enum size mismatch");
} // namespace RPG::GameCore
