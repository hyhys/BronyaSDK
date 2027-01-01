#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaAncientCoinShopViewModel__RogueTournPersonaAncientCoinShopMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76213u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaAncientCoinShopViewModel__RogueTournPersonaAncientCoinShopMessage : ::System::Int32 {
    None = 0,
    OnSliderChanged = 1,
    OnTrade = 2,
};
static_assert(sizeof(RogueTournPersonaAncientCoinShopViewModel__RogueTournPersonaAncientCoinShopMessage) == 0x4, "RogueTournPersonaAncientCoinShopViewModel__RogueTournPersonaAncientCoinShopMessage enum size mismatch");
} // namespace RPG::Client
