#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingRoutineStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82678u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingRoutineStatus : ::System::Int32 {
    Running = 1,
    Completed = 2,
    Cancelled = 3,
    Faulted = 4,
};
static_assert(sizeof(BangbooVsChenlingRoutineStatus) == 0x4, "BangbooVsChenlingRoutineStatus enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
