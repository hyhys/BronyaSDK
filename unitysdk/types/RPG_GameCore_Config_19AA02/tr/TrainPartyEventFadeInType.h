#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyEventFadeInType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25743u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyEventFadeInType : ::System::Int32 {
    None = 0,
    Positive = 1,
    Negative = 2,
    Passenger = 3,
    Meeting = 4,
};
static_assert(sizeof(TrainPartyEventFadeInType) == 0x4, "TrainPartyEventFadeInType enum size mismatch");
} // namespace RPG::GameCore
