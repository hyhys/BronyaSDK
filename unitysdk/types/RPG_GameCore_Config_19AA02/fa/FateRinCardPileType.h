#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinCardPileType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25561u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinCardPileType : ::System::UInt16 {
    None = 0u,
    Hand = 1u,
    Deck = 2u,
    Draw = 4u,
    Discard = 8u,
    Exile = 16u,
    Executing = 32u,
    ParamCardList = 64u,
    CurSelectCard = 128u,
    AllCardInstance = 13u,
};
static_assert(sizeof(FateRinCardPileType) == 0x2, "FateRinCardPileType enum size mismatch");
} // namespace RPG::GameCore
