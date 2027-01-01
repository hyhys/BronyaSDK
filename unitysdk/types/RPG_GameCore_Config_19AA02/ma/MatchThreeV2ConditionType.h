#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2ConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12356u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeV2ConditionType : ::System::Int32 {
    None = 0,
    LevelMode = 1,
    OpponentType = 2,
    UnlockBattleItem = 3,
    UseBattleItem = 4,
};
static_assert(sizeof(MatchThreeV2ConditionType) == 0x4, "MatchThreeV2ConditionType enum size mismatch");
} // namespace RPG::GameCore
