#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyQuizRewardLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12478u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyQuizRewardLevel : ::System::Int32 {
    None = 0,
    RewardLevelS = 1,
    RewardLevelA = 2,
    RewardLevelB = 3,
    RewardLevelC = 4,
};
static_assert(sizeof(MonopolyQuizRewardLevel) == 0x4, "MonopolyQuizRewardLevel enum size mismatch");
} // namespace RPG::GameCore
