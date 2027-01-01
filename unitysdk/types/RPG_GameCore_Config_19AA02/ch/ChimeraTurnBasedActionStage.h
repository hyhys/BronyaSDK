#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTurnBasedActionStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16350u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraTurnBasedActionStage : ::System::Int32 {
    None = 0,
    BeforeAction = 1,
    OnTakingAction = 2,
    AfterAction = 4,
    FinishWorking = 5,
    BeforeDeath = 6,
    AfterInjured = 7,
};
static_assert(sizeof(ChimeraTurnBasedActionStage) == 0x4, "ChimeraTurnBasedActionStage enum size mismatch");
} // namespace RPG::GameCore
