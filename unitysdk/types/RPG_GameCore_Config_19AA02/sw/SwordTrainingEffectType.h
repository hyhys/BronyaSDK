#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12847u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingEffectType : ::System::Int32 {
    None = 0,
    Test = 1,
    AddMood = 2,
    SubMood = 3,
    AddTrainRatio = 4,
    SubTrainRatio = 5,
    AddSkillPoint = 6,
    AddStatus = 7,
    AddInitialStatus = 8,
    AddActionRatioById = 9,
    AddTrainRatioWithActionCnt = 10,
    AddMoodCostRatio = 11,
    SubMoodCostRatio = 12,
    AddMoodIncreaseValue = 13,
    SubMoodIncreaseValue = 14,
    AddActionLevel = 15,
    AddStatusIncreaseValue = 16,
    AddSkillPointIncreaseValue = 17,
    AddMoodLimit = 18,
    AddActionLevelTemporary = 19,
    ReverseMoodRatioAndEnhance = 20,
    SetMinimumMoodValue = 21,
    AddStatusByRemainMood = 22,
    ExtraTargetStatusGetRatio = 23,
    AddEffectsPostAction = 24,
    SetMoodLimit = 25,
    AddStatusLimit = 26,
    AddSActionLevelLimit = 27,
    AddRandomStatus = 28,
    AddStatusByOverflowMood = 29,
    AddCurrentTrainRatioByRemainMood = 30,
    AddActionLevelLimit = 31,
};
static_assert(sizeof(SwordTrainingEffectType) == 0x4, "SwordTrainingEffectType enum size mismatch");
} // namespace RPG::GameCore
