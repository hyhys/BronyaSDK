#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradePublishOrderPetItemKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78458u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlindBoxTradePublishOrderPetItemKind : ::System::Int32 {
    Offer = 1,
    Request = 2,
};
static_assert(sizeof(BlindBoxTradePublishOrderPetItemKind) == 0x4, "BlindBoxTradePublishOrderPetItemKind enum size mismatch");
} // namespace RPG::Client::BlindBox::Trade
