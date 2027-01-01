#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueModifierQueryableOptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18741u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueModifierQueryableOptionType : ::System::Int32 {
    None = 0,
    AdventureRoomExtraGroup = 1,
    RefreshBuffSelectGuaranteedAeon = 2,
    BattleNoBuffSelect = 3,
    DiceReRollFree = 4,
    EnableGambleMachine = 5,
    EnableRogueChest = 6,
    NoDeliverFormulaPathEchoOnStart = 7,
    EnableRogueBasinChest = 8,
};
static_assert(sizeof(RogueModifierQueryableOptionType) == 0x4, "RogueModifierQueryableOptionType enum size mismatch");
} // namespace RPG::GameCore
