#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTriggerSettleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25756u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTriggerSettleType : ::System::Int32 {
    GainExp = 0,
    GoldInterst = 1,
    RefreshShop = 2,
    NextWave = 3,
    RandomBonus = 4,
    SavePrefData = 5,
    GainGold = 6,
    GlobalHP = 7,
    StageBonus = 8,
    TraitBonus = 9,
};
static_assert(sizeof(GridFightTriggerSettleType) == 0x4, "GridFightTriggerSettleType enum size mismatch");
} // namespace RPG::GameCore
