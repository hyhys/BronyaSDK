#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleTargetIconType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13285u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleTargetIconType : ::System::Int32 {
    Star = 0,
    Round = 1,
    PeakBossStar = 2,
    PeakDifficultyBossStar = 3,
    TierceSpecialStar = 4,
};
static_assert(sizeof(BattleTargetIconType) == 0x4, "BattleTargetIconType enum size mismatch");
} // namespace RPG::GameCore
