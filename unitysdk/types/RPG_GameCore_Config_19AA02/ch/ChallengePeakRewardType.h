#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChallengePeakRewardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13417u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengePeakRewardType : ::System::Int32 {
    NONE_ = 0,
    MOB_PASS_REWARD = 1,
    MOB_STAR_REWARD = 2,
    BOSS_STAR_REWARD = 3,
    BOSS_STAR_LIMIT_REWARD = 4,
    BOSS_COLOR_TARGET_REWARD = 5,
};
static_assert(sizeof(ChallengePeakRewardType) == 0x4, "ChallengePeakRewardType enum size mismatch");
} // namespace RPG::GameCore
