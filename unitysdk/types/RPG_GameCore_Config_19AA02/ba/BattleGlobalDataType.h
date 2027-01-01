#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleGlobalDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16115u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleGlobalDataType : ::System::Int32 {
    TeammateAlive = 0,
    EnemyAlive = 1,
    TeamBoostPoint = 2,
    EnemyBoostPoint = 3,
    TargetNeighbourCount = 4,
    SelfNeighbourCount = 5,
    TurnCount = 6,
    LightTeamTurnCount = 7,
    SelectableEnemyAlive = 8,
};
static_assert(sizeof(BattleGlobalDataType) == 0x4, "BattleGlobalDataType enum size mismatch");
} // namespace RPG::GameCore
