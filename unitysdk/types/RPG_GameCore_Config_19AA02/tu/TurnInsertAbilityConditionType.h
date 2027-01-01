#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnInsertAbilityConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19034u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TurnInsertAbilityConditionType : ::System::Int32 {
    None = 0,
    AbilityOwnerInsertCount = 1,
    AbilityOwnerInsertUnusedCount = 2,
    HasSelectableAliveAbilityTarget = 3,
};
static_assert(sizeof(TurnInsertAbilityConditionType) == 0x4, "TurnInsertAbilityConditionType enum size mismatch");
} // namespace RPG::GameCore
