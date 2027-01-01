#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTurnBasedStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraTurnBasedStage : ::System::Int32 {
    None = 0,
    BeforeAction = 1,
    OnTakingAction = 2,
    Action = 3,
    AfterAction = 4,
    FinishWorking = 5,
    BeforeDeath = 6,
    AfterInjured = 7,
    TurnSettle = 8,
};
static_assert(sizeof(ChimeraTurnBasedStage) == 0x4, "ChimeraTurnBasedStage enum size mismatch");
} // namespace RPG::GameCore
