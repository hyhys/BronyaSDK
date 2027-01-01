#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Match3 {
namespace offsets {
struct BombType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26001u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BombType : ::System::Int32 {
    Invalid = 0,
    Vertical = 1,
    Horizontal = 2,
    MultiStyle = 3,
    AllScreen = 4,
    Square = 5,
    Square2x2 = 6,
    RandomFourBreak = 7,
    CrossShape = 8,
    VerAndHori = 9,
    SquareVertical = 10,
    SquareHorizontal = 11,
    Square5x5 = 12,
    FireEgg = 13,
};
static_assert(sizeof(BombType) == 0x4, "BombType enum size mismatch");
} // namespace RPG::GameCore::Match3
