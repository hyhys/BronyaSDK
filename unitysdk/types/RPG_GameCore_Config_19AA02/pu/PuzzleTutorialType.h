#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PuzzleTutorialType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10800u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleTutorialType : ::System::Int32 {
    PadsPuzzle = 1,
    PillarPuzzleAll = 2,
    PillarPuzzleSequence = 3,
    PillarPuzzleReverse = 4,
    CablePuzzleStart = 5,
    PillarPuzzleSequenceInteract = 6,
    InsertionPuzzleTransfer = 7,
    InsertionPuzzleBlock = 8,
    BlockProjectionPuzzleSelect = 9,
};
static_assert(sizeof(PuzzleTutorialType) == 0x4, "PuzzleTutorialType enum size mismatch");
} // namespace RPG::GameCore
