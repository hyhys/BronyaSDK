#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveTechTreeEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12148u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveTechTreeEffectType : ::System::Int32 {
    None = 0,
    AutoChest = 1,
    Property = 2,
    AvatarLevelLimit = 3,
    UnlockTeamSlot = 4,
    UnlockEquipSlot = 5,
    UnlockAdvTechTree = 6,
    AddAbility = 7,
};
static_assert(sizeof(IdleLiveTechTreeEffectType) == 0x4, "IdleLiveTechTreeEffectType enum size mismatch");
} // namespace RPG::GameCore
