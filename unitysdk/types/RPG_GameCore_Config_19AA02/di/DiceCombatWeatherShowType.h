#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatWeatherShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11651u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatWeatherShowType : ::System::Int32 {
    Sunny = 0,
    Rainy = 1,
    Thundery = 2,
    Snowy = 3,
    Overload = 4,
};
static_assert(sizeof(DiceCombatWeatherShowType) == 0x4, "DiceCombatWeatherShowType enum size mismatch");
} // namespace RPG::GameCore
