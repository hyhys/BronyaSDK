#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingRoutineSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82680u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingRoutineSlot : ::System::Int32 {
    None = 0,
    MovementOverride = 1,
};
static_assert(sizeof(BangbooVsChenlingRoutineSlot) == 0x4, "BangbooVsChenlingRoutineSlot enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
