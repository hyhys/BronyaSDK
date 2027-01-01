#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChessDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83432u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChessDirection : ::System::Int32 {
    Right = 0,
    RightDown = 1,
    Down = 2,
    LeftDown = 3,
    Left = 4,
    LeftUp = 5,
    Up = 6,
    RightUp = 7,
};
static_assert(sizeof(ChessDirection) == 0x4, "ChessDirection enum size mismatch");
} // namespace RPG::Client::Prop
