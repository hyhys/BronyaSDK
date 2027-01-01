#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaAncientCoinViewModel__RogueTournPersonaAncientCoinMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76216u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaAncientCoinViewModel__RogueTournPersonaAncientCoinMessage : ::System::Int32 {
    None = 0,
    OnRefresh = 1,
};
static_assert(sizeof(RogueTournPersonaAncientCoinViewModel__RogueTournPersonaAncientCoinMessage) == 0x4, "RogueTournPersonaAncientCoinViewModel__RogueTournPersonaAncientCoinMessage enum size mismatch");
} // namespace RPG::Client
