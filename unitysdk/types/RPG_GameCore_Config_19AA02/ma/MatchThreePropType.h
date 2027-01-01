#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MatchThreePropType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10696u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreePropType : ::System::Int32 {
    Invalid = 0,
    DetonateBombs = 1,
    DetonateBombsRecursively = 2,
    BreakPiece = 3,
    BreakFruitPiece = 4,
    BreakCrossShape = 5,
    ForceShuffle = 6,
    ForceShuffleAggregateBomb = 7,
    ForceSwap = 8,
    SelectPieceToSquareBomb = 9,
    RandomPieceToMultiStyleBomb = 10,
    RandomTwoPieceToMultiStyleBomb = 11,
    SelectPieceToStepBonus = 12,
    RandomBreakStyle = 13,
    SelectBreakStyle = 14,
    CopySelectPiece = 15,
    CopySelectColumn = 16,
};
static_assert(sizeof(MatchThreePropType) == 0x4, "MatchThreePropType enum size mismatch");
} // namespace RPG::GameCore
