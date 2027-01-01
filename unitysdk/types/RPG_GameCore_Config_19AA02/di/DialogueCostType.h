#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DialogueCostType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13584u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogueCostType : ::System::Int32 {
    None = 0,
    CostItemValue = 1,
    CostItemPercent = 2,
    CostHpMaxPercent = 3,
    CostHpCurrentPercent = 4,
    RemoveRogueAvatarNotInLineup = 5,
    CostHpSpToPercent = 6,
};
static_assert(sizeof(DialogueCostType) == 0x4, "DialogueCostType enum size mismatch");
} // namespace RPG::GameCore
