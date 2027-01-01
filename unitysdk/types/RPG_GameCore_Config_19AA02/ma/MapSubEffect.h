#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapSubEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13033u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapSubEffect : ::System::Int32 {
    Unknown = 0,
    BatteryIncrease = 12,
    BatteryDecrease = 13,
    BatteryIncreasePercent = 14,
    BatteryIncreaseAndExtraConsume = 15,
    BatteryDecreaseAndAccumlateConsume = 16,
    BatteryDecreaseAndExtraIncrease = 17,
};
static_assert(sizeof(MapSubEffect) == 0x4, "MapSubEffect enum size mismatch");
} // namespace RPG::GameCore
