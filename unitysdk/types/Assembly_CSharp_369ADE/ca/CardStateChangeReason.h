#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin {
namespace offsets {
struct CardStateChangeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85308u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CardStateChangeReason : ::System::Int32 {
    None = 0,
    Draw = 1,
    Discard = 2,
    PileTransfer = 3,
    RecycleDiscardPile = 4,
    PlayCard = 5,
    AddCard = 6,
};
static_assert(sizeof(CardStateChangeReason) == 0x4, "CardStateChangeReason enum size mismatch");
} // namespace RPG::Client::FateRin
