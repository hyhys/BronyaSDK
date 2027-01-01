#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingRoutineScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82676u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingRoutineScope : ::System::Int32 {
    Gameplay = 0,
    Presentation = 1,
};
static_assert(sizeof(BangbooVsChenlingRoutineScope) == 0x4, "BangbooVsChenlingRoutineScope enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
