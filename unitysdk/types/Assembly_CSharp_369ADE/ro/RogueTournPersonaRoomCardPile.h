#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardPile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70889u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaRoomCardPile : ::System::Int32 {
    None = 0,
    Draw = 1,
    Discard = 2,
};
static_assert(sizeof(RogueTournPersonaRoomCardPile) == 0x4, "RogueTournPersonaRoomCardPile enum size mismatch");
} // namespace RPG::Client
