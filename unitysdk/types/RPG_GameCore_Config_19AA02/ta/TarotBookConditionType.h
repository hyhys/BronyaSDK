#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TarotBookConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15969u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TarotBookConditionType : ::System::Int32 {
    None = 0,
    ShowUIPage = 1,
    TakeSubmission = 2,
    HourDuration = 3,
    IdleSeconds = 4,
    StoryUnlock = 5,
    UnlockedStoryCountGreater = 6,
    FinishInteraction = 7,
    ExecutedInteraction = 8,
    NewStory = 9,
    EnergyCount = 10,
    CardCount = 11,
    ReplayCount = 12,
    CharacterDetailShowSeconds = 13,
    ShowCover = 14,
    DayOfWeek = 15,
    MaxStoryFinished = 16,
    FinishSubmission = 17,
};
static_assert(sizeof(TarotBookConditionType) == 0x4, "TarotBookConditionType enum size mismatch");
} // namespace RPG::GameCore
