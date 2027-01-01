#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveData__MoveStopMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49882u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterStoryMoveData__MoveStopMode : ::System::Int32 {
    DoNothing = 0,
    Scale = 1,
    Lerp = 2,
    ScaleAndLerp = 3,
    NoStop = 4,
    DoNothingBetter = 5,
};
static_assert(sizeof(CharacterStoryMoveData__MoveStopMode) == 0x4, "CharacterStoryMoveData__MoveStopMode enum size mismatch");
} // namespace RPGTools::Timeline
