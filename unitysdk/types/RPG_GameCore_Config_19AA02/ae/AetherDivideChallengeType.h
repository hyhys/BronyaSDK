#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideChallengeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11211u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AetherDivideChallengeType : ::System::Int32 {
    Common = 0,
    GymBoss = 1,
    StoryBattle = 2,
    Infinite = 3,
};
static_assert(sizeof(AetherDivideChallengeType) == 0x4, "AetherDivideChallengeType enum size mismatch");
} // namespace RPG::GameCore
