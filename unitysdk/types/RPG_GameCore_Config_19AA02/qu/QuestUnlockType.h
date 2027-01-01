#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct QuestUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10724u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuestUnlockType : ::System::Int32 {
    Unknown = 0,
    AutoUnlock = 1,
    FinishQuest = 2,
    FinishMission = 3,
    BattlePassWeekly = 4,
    ManualUnlock = 5,
    CakeCatchNotFinish = 6,
    GridFightNotFinishDivision = 7,
};
static_assert(sizeof(QuestUnlockType) == 0x4, "QuestUnlockType enum size mismatch");
} // namespace RPG::GameCore
