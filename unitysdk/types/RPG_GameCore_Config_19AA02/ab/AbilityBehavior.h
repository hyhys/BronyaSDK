#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AbilityBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18988u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AbilityBehavior : ::System::Int32 {
    None = 0,
    SkipCheckLogicState = 1,
};
static_assert(sizeof(AbilityBehavior) == 0x4, "AbilityBehavior enum size mismatch");
} // namespace RPG::GameCore
