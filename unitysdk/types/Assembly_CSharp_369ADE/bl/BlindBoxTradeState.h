#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78448u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlindBoxTradeState : ::System::Int32 {
    None = 0,
    Published = 1,
    BuyerConfirmed = 2,
    SellerConfirmed = 3,
    Finished = 4,
    Cancelled = 5,
};
static_assert(sizeof(BlindBoxTradeState) == 0x4, "BlindBoxTradeState enum size mismatch");
} // namespace RPG::Client::BlindBox::Trade
