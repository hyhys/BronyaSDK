#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct ViewMomentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44660u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ViewMomentType : ::System::Int32 {
    Dummy = 0,
    Break = 1,
    FastBreak = 2,
    BirdSkill = 3,
    GridBreak = 4,
    GemPackBreak = 5,
    Create = 6,
    MultiStyleBreak = 7,
    Bomb = 8,
    PowerCounter = 9,
    MergeBomb = 10,
    RefreshPiece = 11,
    ItemPack = 12,
};
static_assert(sizeof(ViewMomentType) == 0x4, "ViewMomentType enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
