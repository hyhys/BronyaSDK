#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StoryFeverToastHintItem__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StoryFeverToastHintItem__Status : ::System::Int32 {
    Hiding = 0,
    FadeIn = 1,
    Showing = 2,
    FadeOut = 3,
};
static_assert(sizeof(StoryFeverToastHintItem__Status) == 0x4, "StoryFeverToastHintItem__Status enum size mismatch");
} // namespace RPG::Client
