#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTalkPopDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraTalkPopDirection : ::System::Int32 {
    None = 0,
    Up = 1,
    UpRight = 2,
    Right = 3,
    DownRight = 4,
    Down = 5,
    DownLeft = 6,
    Left = 7,
    UpLeft = 8,
};
static_assert(sizeof(ChimeraTalkPopDirection) == 0x4, "ChimeraTalkPopDirection enum size mismatch");
} // namespace RPG::GameCore
