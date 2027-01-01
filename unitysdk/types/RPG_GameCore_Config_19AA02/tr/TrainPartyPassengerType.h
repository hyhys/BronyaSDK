#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyPassengerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10941u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyPassengerType : ::System::Int32 {
    None = 0,
    AllPassenger = 1,
    FellowPassenger = 2,
    RandomPassenger = 3,
    SpecifyPassenger = 4,
};
static_assert(sizeof(TrainPartyPassengerType) == 0x4, "TrainPartyPassengerType enum size mismatch");
} // namespace RPG::GameCore
