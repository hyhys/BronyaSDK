#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingConditionType : ::System::Int32 {
    None = 0,
    HpLessThan = 1,
    UsingDeck = 2,
    AdjacentToBuildingWithLevel = 3,
    HasEnchantWithLevel = 4,
    ConsumeCoin = 5,
    SoldierAttrValue = 6,
    SoldierMoveTimes = 7,
    SoldierLevel = 8,
    SoldierAdjacentBuildingMaxLevel = 9,
    SoldierEnchantMaxLevel = 10,
    SoldierMaxLevel = 11,
};
static_assert(sizeof(ChenLingConditionType) == 0x4, "ChenLingConditionType enum size mismatch");
} // namespace RPG::GameCore
