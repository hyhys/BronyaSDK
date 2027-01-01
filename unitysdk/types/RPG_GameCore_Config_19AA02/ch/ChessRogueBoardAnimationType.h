#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChessRogueBoardAnimationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15279u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChessRogueBoardAnimationType : ::System::Int32 {
    Normal = 0,
    Remembrance = 1,
    Abundance = 2,
    TheHunt = 3,
    Preservation = 4,
    DestructionBreak = 5,
    DestructionChange = 6,
    Propagation = 7,
    Nihility = 8,
    Elation = 9,
    Erudition = 10,
    EruditionBreak = 11,
    EruditionChange = 12,
    Portal = 13,
    MarkTypeFadeIn = 14,
    MarkTypeFadeOut = 15,
    EruditionFadeOut = 16,
};
static_assert(sizeof(ChessRogueBoardAnimationType) == 0x4, "ChessRogueBoardAnimationType enum size mismatch");
} // namespace RPG::GameCore
