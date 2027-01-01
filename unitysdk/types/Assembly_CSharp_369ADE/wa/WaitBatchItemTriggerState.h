#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaitBatchItemTriggerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61265u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaitBatchItemTriggerState : ::System::Int32 {
    None = 0,
    Triggering = 1,
    Triggered = 2,
};
static_assert(sizeof(WaitBatchItemTriggerState) == 0x4, "WaitBatchItemTriggerState enum size mismatch");
} // namespace RPG::GameCore
