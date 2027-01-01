#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct StoryPropMoveClip__ESpeedMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50255u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StoryPropMoveClip__ESpeedMode : ::System::Int32 {
    BySpeed = 0,
    ByDuration = 1,
};
static_assert(sizeof(StoryPropMoveClip__ESpeedMode) == 0x4, "StoryPropMoveClip__ESpeedMode enum size mismatch");
} // namespace RPGTools::Timeline
