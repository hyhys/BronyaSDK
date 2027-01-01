#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DynamicValueReadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11149u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicValueReadType : ::System::Int32 {
    None = 0,
    SkillParam = 1,
    SkillTreeParam = 2,
    SkillEquip = 3,
    SkillRank = 4,
    SkillRelic = 5,
    BattleEvent = 6,
    StageBattleEvent = 7,
    FloorCustomData = 8,
    Activity = 9,
    GridFight = 10,
    ClientOnly = 11,
};
static_assert(sizeof(DynamicValueReadType) == 0x4, "DynamicValueReadType enum size mismatch");
} // namespace RPG::GameCore
