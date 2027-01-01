#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyCellDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyCellDirection : ::System::Int32 {
    Unknown = 0,
    Left = 1,
    LeftUp = 2,
    Up = 3,
    RightUp = 4,
    Right = 5,
    RightDown = 6,
    Down = 7,
    LeftDown = 8,
};
static_assert(sizeof(MonopolyCellDirection) == 0x4, "MonopolyCellDirection enum size mismatch");
} // namespace RPG::GameCore
