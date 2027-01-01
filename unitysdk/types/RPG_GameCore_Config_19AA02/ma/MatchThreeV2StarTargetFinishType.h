#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2StarTargetFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12350u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeV2StarTargetFinishType : ::System::Int32 {
    None = 0,
    UseBird = 1,
    CarryBattleItem = 2,
    CombatPowerGreater = 3,
    CarryHigherLevelBattleItem = 4,
};
static_assert(sizeof(MatchThreeV2StarTargetFinishType) == 0x4, "MatchThreeV2StarTargetFinishType enum size mismatch");
} // namespace RPG::GameCore
