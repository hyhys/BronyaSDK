#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingGameRecordType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78626u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingGameRecordType : ::System::Int32 {
    None = 0,
    StatusChanged = 1,
    OldStatus = 2,
    OldSkillPoint = 4,
    OldMood = 8,
    ActionLevelUp = 16,
    SkillPointChanged = 32,
    MoodChanged = 64,
    DaySwitch = 128,
    ActionHintMoodChanged = 256,
    ActionHintStatusChanged = 512,
    ActionHintSkillPointChanged = 1024,
    OldValues = 14,
};
static_assert(sizeof(SwordTrainingGameRecordType) == 0x4, "SwordTrainingGameRecordType enum size mismatch");
} // namespace RPG::Client::SwordTraining
