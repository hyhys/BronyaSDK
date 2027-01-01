#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatInsertAbilityPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16648u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatInsertAbilityPriority : ::System::Int32 {
    Highest = -1000000,
    DCIAP_StrikeBack = -500000,
    Default = 0,
    Lowest = 1000000,
};
static_assert(sizeof(DiceCombatInsertAbilityPriority) == 0x4, "DiceCombatInsertAbilityPriority enum size mismatch");
} // namespace RPG::GameCore
