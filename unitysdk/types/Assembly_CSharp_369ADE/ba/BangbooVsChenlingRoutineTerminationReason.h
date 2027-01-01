#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingRoutineTerminationReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82677u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingRoutineTerminationReason : ::System::Int32 {
    Completed = 0,
    ExplicitlyCancelled = 1,
    ContextInvalidated = 2,
    SlotReplaced = 3,
    GameEnded = 4,
    ServiceDisposed = 5,
    Faulted = 6,
};
static_assert(sizeof(BangbooVsChenlingRoutineTerminationReason) == 0x4, "BangbooVsChenlingRoutineTerminationReason enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
