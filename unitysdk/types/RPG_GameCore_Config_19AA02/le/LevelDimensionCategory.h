#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelDimensionCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17976u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelDimensionCategory : ::System::Int32 {
    Main = 0,
    StoryLine = 1,
    ActivityEarlyAccess = 2,
    ActivityFirstAccess = 3,
    Custom = 4,
    ActivityReview = 5,
    SocialPlayer = 6,
};
static_assert(sizeof(LevelDimensionCategory) == 0x4, "LevelDimensionCategory enum size mismatch");
} // namespace RPG::GameCore
