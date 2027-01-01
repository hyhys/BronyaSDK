#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeOrderRepository__BlindBoxPetTradeAvailability_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78441u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlindBoxTradeOrderRepository__BlindBoxPetTradeAvailability : ::System::Int32 {
    Available = 0,
    Cooldown = 1,
    InTrade = 2,
    Unavailable = 3,
};
static_assert(sizeof(BlindBoxTradeOrderRepository__BlindBoxPetTradeAvailability) == 0x4, "BlindBoxTradeOrderRepository__BlindBoxPetTradeAvailability enum size mismatch");
} // namespace RPG::Client::BlindBox::Trade
