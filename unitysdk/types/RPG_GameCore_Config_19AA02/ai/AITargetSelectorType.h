#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AITargetSelectorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16106u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AITargetSelectorType : ::System::Int32 {
    DefaultSelector = 0,
    OneDamageSelector = 1,
    SpreadDamageSelector = 2,
    AllDamageSelector = 3,
    OneHealSelector = 4,
    SpreadHealSelector = 5,
    AllHealSelector = 6,
    OneBuffSelector = 7,
    SpreadBuffSelector = 8,
    AllBuffSelector = 9,
    OneDebuffSelector = 10,
    SpreadDebuffSelector = 11,
    AllDebuffSelector = 12,
    OneControlSelector = 13,
    SpreadControlSelector = 14,
    AllControlSelector = 15,
};
static_assert(sizeof(AITargetSelectorType) == 0x4, "AITargetSelectorType enum size mismatch");
} // namespace RPG::GameCore
