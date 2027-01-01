#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StoryCharacterApperMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StoryCharacterApperMode : ::System::Int32 {
    Dither = 0,
    OnlyEffect = 1,
    DirectlySetDither = 2,
};
static_assert(sizeof(StoryCharacterApperMode) == 0x4, "StoryCharacterApperMode enum size mismatch");
} // namespace RPG::GameCore
