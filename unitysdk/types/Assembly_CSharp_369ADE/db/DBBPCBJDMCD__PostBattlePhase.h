#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DBBPCBJDMCD__PostBattlePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82703u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DBBPCBJDMCD__PostBattlePhase : ::System::Int32 {
    NotStarted = 0,
    WaitingForHudExit = 1,
    WaitingForPresentation = 2,
    ReadyForSettleDelay = 3,
    WaitingForSettleDelay = 4,
    Completed = 5,
};
static_assert(sizeof(DBBPCBJDMCD__PostBattlePhase) == 0x4, "DBBPCBJDMCD__PostBattlePhase enum size mismatch");
