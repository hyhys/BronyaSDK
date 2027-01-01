#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivitySwordTrainingAvatarVOType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64517u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivitySwordTrainingAvatarVOType : ::System::Int32 {
    Unknown = 0,
    EnterTraining = 1,
    TrainingPageIdle = 2,
    TrainingLowMood = 3,
    StartTraining = 4,
    EnterSelectStoryLine = 5,
    LearnSkill = 7,
    DailySettle = 8,
    StoryTrigger = 9,
    RandomEvent = 10,
};
static_assert(sizeof(ActivitySwordTrainingAvatarVOType) == 0x4, "ActivitySwordTrainingAvatarVOType enum size mismatch");
} // namespace RPG::Client
