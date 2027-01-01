#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AssistantShowCaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13104u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssistantShowCaseType : ::System::Int32 {
    Unknown = 0,
    ElfRestaurantEditRecipe = 1,
    ElfRestaurantSettleManage = 2,
    ExpeditionBattleSettle = 3,
};
static_assert(sizeof(AssistantShowCaseType) == 0x4, "AssistantShowCaseType enum size mismatch");
} // namespace RPG::GameCore
