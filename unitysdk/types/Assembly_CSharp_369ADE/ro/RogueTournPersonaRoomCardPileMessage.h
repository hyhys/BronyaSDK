#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardPileMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76220u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaRoomCardPileMessage : ::System::Int32 {
    None = 0,
    OnSelectedPileChanged = 1,
    OnSelectedCardChanged = 2,
};
static_assert(sizeof(RogueTournPersonaRoomCardPileMessage) == 0x4, "RogueTournPersonaRoomCardPileMessage enum size mismatch");
} // namespace RPG::Client
