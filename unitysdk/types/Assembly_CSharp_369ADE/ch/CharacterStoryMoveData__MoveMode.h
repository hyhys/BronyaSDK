#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveData__MoveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterStoryMoveData__MoveMode : ::System::Int32 {
    Walk = 1,
    Run = 2,
};
static_assert(sizeof(CharacterStoryMoveData__MoveMode) == 0x4, "CharacterStoryMoveData__MoveMode enum size mismatch");
} // namespace RPGTools::Timeline
