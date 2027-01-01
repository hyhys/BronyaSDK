#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureAbilityManualTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18211u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureAbilityManualTriggerType : ::System::Int32 {
    None = 0,
    Free = 1,
    BySummonUnit = 2,
};
static_assert(sizeof(AdventureAbilityManualTriggerType) == 0x4, "AdventureAbilityManualTriggerType enum size mismatch");
} // namespace RPG::GameCore
