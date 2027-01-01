#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EventEffectEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13043u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventEffectEnum : ::System::Int32 {
    Unknown = 0,
    IncreaseOrderProfit = 4,
    IncreaseGoodsProfit = 6,
    UnlockShip = 8,
    SetLogisticsMap = 10,
    UnlockLogisticsSlash = 11,
    UpgradeShop = 12,
    UnlockLayerReward = 14,
};
static_assert(sizeof(EventEffectEnum) == 0x4, "EventEffectEnum enum size mismatch");
} // namespace RPG::GameCore
