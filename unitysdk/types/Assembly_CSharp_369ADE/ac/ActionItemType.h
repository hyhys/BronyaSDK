#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActionItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74412u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionItemType : ::System::Int32 {
    None = 0,
    ActionEntity = 1,
    UltraSkill = 2,
    NormalAction = 4,
    Preshow = 8,
    InsertAbility = 16,
    UltraSkillOrNormalAction = 6,
    All = 31,
};
static_assert(sizeof(ActionItemType) == 0x4, "ActionItemType enum size mismatch");
} // namespace RPG::Client
