#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinBattleCardPileType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85825u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleCardPileType : ::System::Int32 {
    None = 0,
    Draw = 1,
    Discard = 2,
    Exile = 3,
};
static_assert(sizeof(FateRinBattleCardPileType) == 0x4, "FateRinBattleCardPileType enum size mismatch");
} // namespace RPG::Client::FateRin::Card
