#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingRoutinePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82675u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingRoutinePhase : ::System::Int32 {
    Spawn = 0,
    Action = 1,
    Movement = 2,
    Count = 3,
};
static_assert(sizeof(BangbooVsChenlingRoutinePhase) == 0x4, "BangbooVsChenlingRoutinePhase enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
