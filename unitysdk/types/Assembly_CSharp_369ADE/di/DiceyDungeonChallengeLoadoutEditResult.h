#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonChallengeLoadoutEditResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85964u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonChallengeLoadoutEditResult : ::System::Int32 {
    Changed = 0,
    SkillIsRequired = 1,
    SkillCapacityReached = 2,
    MiracleCapacityReached = 3,
    NoChange = 4,
};
static_assert(sizeof(DiceyDungeonChallengeLoadoutEditResult) == 0x4, "DiceyDungeonChallengeLoadoutEditResult enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
