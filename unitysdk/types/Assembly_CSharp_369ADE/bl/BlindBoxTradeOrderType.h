#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeOrderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78447u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlindBoxTradeOrderType : ::System::Int32 {
    None = 0,
    Private = 1,
    Public = 2,
};
static_assert(sizeof(BlindBoxTradeOrderType) == 0x4, "BlindBoxTradeOrderType enum size mismatch");
} // namespace RPG::Client::BlindBox::Trade
