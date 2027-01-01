#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VersusBarQuestStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25833u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VersusBarQuestStatus : ::System::Int32 {
    Normal = 0,
    EnemyQuest = 1,
    TeamQuest = 2,
    EnemyFever = 3,
    TeamFever = 4,
    TeamBonus = 5,
    Success = 6,
    Fail = 7,
};
static_assert(sizeof(VersusBarQuestStatus) == 0x4, "VersusBarQuestStatus enum size mismatch");
} // namespace RPG::GameCore
