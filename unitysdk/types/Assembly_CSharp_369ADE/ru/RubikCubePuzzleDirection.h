#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83495u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RubikCubePuzzleDirection : ::System::Int32 {
    UP = 0,
    DOWN = 1,
    FRONT = 2,
    BACK = 3,
    LEFT = 4,
    RIGHT = 5,
};
static_assert(sizeof(RubikCubePuzzleDirection) == 0x4, "RubikCubePuzzleDirection enum size mismatch");
} // namespace RPG::Client::Prop
