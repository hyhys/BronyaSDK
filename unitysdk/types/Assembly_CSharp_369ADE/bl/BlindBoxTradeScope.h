#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78423u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlindBoxTradeScope : ::System::UInt32 {
    All = 1u,
    Public = 2u,
    Private = 3u,
};
static_assert(sizeof(BlindBoxTradeScope) == 0x4, "BlindBoxTradeScope enum size mismatch");
} // namespace RPG::Client::BlindBox::Trade
