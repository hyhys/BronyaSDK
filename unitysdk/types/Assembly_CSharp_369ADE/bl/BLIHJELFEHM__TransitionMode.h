#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BLIHJELFEHM__TransitionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BLIHJELFEHM__TransitionMode : ::System::Int32 {
    UnKnow = 0,
    MazeToBattle = 1,
    BattleToMaze = 2,
};
static_assert(sizeof(BLIHJELFEHM__TransitionMode) == 0x4, "BLIHJELFEHM__TransitionMode enum size mismatch");
