#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2DiceExchangeEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79739u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2DiceExchangeEventType : ::System::Int32 {
    Preview = 0,
    TeamMateRollFinish = 1,
    Start = 2,
    PrepareStateChanged = 3,
    SelfPlayerSwapDice = 4,
    OtherPlayerSwapDice = 5,
    SelfPlayerMarkDice = 6,
    OtherPlayerMarkDice = 7,
    Finish = 8,
    LeaveExchangeState = 9,
};
static_assert(sizeof(DiceCombatV2DiceExchangeEventType) == 0x4, "DiceCombatV2DiceExchangeEventType enum size mismatch");
} // namespace RPG::Client::DiceCombat
