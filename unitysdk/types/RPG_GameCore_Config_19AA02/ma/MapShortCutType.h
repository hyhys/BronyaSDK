#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapShortCutType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13003u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapShortCutType : ::System::Int32 {
    NONE_ = 0,
    WORLD_LEVEL_REWARD = 1,
    CHALLENGE_TIP = 2,
    ROGUE_LEVEL_UNLOCK = 3,
    ROGUE_SCORE_REWARD_REFRESH = 4,
    SHOP_SCORE_REWARD = 5,
    ROGUE_SCORE_REWARD_TO_GET = 7,
    ROGUE_HAND_BOOK_REWARD_TO_GET = 8,
    CHALLENGE_NEW_GROUP_UNLOCK = 9,
    NEW_SHOP_GOOD_ADDED = 10,
    CHALLENGE_MEMORY_NEW_SCHEDULE_GROUP_UNLOCK = 11,
    CHALLENGE_STORY_NEW_SCHEDULE_GROUP_UNLOCK = 12,
    CHALLENGE_STORY_TIP = 13,
    OFFERING_REWARD = 14,
    MAINMISSION_TODO = 15,
    ChallengeBossNew = 16,
    ChallengeBossReward = 17,
    TrainVisitorReward = 18,
    PAM_SKIN_NEW = 19,
    OFFERING_REWARD_UPGRADE = 20,
    CHALLENGE_PEAK_NEW = 21,
    CHALLENGE_PEAK_REWARD = 22,
};
static_assert(sizeof(MapShortCutType) == 0x4, "MapShortCutType enum size mismatch");
} // namespace RPG::GameCore
