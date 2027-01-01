#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatWeatherRuleTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11652u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatWeatherRuleTag : ::System::Int32 {
    Attack = 0,
    Defence = 1,
    Assist = 2,
    Comeback = 3,
};
static_assert(sizeof(DiceCombatWeatherRuleTag) == 0x4, "DiceCombatWeatherRuleTag enum size mismatch");
} // namespace RPG::GameCore
