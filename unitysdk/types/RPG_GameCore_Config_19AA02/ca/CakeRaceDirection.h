#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19195u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceDirection : ::System::Int32 {
    Up = 0,
    Down = 1,
    Left = 2,
    Right = 3,
    Forward = 4,
    Back = 5,
    LeftUp = 6,
    RightUp = 7,
    LeftDown = 8,
    RightDown = 9,
    ForwardUp = 10,
    ForwardDown = 11,
    BackUp = 12,
    BackDown = 13,
};
static_assert(sizeof(CakeRaceDirection) == 0x4, "CakeRaceDirection enum size mismatch");
} // namespace RPG::GameCore
