#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartySettleSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77757u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartySettleSourceType : ::System::Int32 {
    None = 0,
    Card = 1,
    Event = 2,
    Meeting = 3,
    PassengerLeave = 4,
};
static_assert(sizeof(TrainPartySettleSourceType) == 0x4, "TrainPartySettleSourceType enum size mismatch");
} // namespace RPG::Client::TrainParty
