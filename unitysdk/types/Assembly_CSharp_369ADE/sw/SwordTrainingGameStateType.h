#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingGameStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78603u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingGameStateType : ::System::Int32 {
    None = 0,
    Training = 1,
    Process = 2,
    Story = 3,
    Exam = 4,
    TurnSettle = 5,
    SelectEnding = 6,
    Ending = 7,
    ExamOver = 8,
    RestoreGame = 9,
    Settle = 10,
    WaitGameSettle = 11,
    ResumeGame = 12,
};
static_assert(sizeof(SwordTrainingGameStateType) == 0x4, "SwordTrainingGameStateType enum size mismatch");
} // namespace RPG::Client::SwordTraining
