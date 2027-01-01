#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaAncientCoinShopViewModel__RogueTournPersonaAncientCoinShopTradeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76214u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaAncientCoinShopViewModel__RogueTournPersonaAncientCoinShopTradeType : ::System::Int32 {
    Buy = 0,
    Sell = 1,
    BuyLeverage = 2,
    Recycle = 3,
};
static_assert(sizeof(RogueTournPersonaAncientCoinShopViewModel__RogueTournPersonaAncientCoinShopTradeType) == 0x4, "RogueTournPersonaAncientCoinShopViewModel__RogueTournPersonaAncientCoinShopTradeType enum size mismatch");
} // namespace RPG::Client
