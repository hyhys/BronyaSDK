#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGameplayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86112u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonGameplayState : ::System::Int32 {
    NotInLevel = 0,
    PendingChallengeNode = 1,
    PendingReward = 2,
    LevelSettling = 3,
};
static_assert(sizeof(DiceyDungeonGameplayState) == 0x4, "DiceyDungeonGameplayState enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
