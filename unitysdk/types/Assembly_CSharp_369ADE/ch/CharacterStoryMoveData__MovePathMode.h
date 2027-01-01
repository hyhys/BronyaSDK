#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveData__MovePathMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49883u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterStoryMoveData__MovePathMode : ::System::Int32 {
    Polyline = 0,
    BezierCurve = 1,
};
static_assert(sizeof(CharacterStoryMoveData__MovePathMode) == 0x4, "CharacterStoryMoveData__MovePathMode enum size mismatch");
} // namespace RPGTools::Timeline
