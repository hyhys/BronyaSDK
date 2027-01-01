#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaitBatchTriggerRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25916u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaitBatchTriggerRule : ::System::Int32 {
    Loop = 0,
    LoopAfterAllTriggered = 1,
    EachTriggerOnce = 2,
    TotalTriggerOnce = 3,
};
static_assert(sizeof(WaitBatchTriggerRule) == 0x4, "WaitBatchTriggerRule enum size mismatch");
} // namespace RPG::GameCore
