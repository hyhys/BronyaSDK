#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingRoutineStartMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82681u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingRoutineStartMode : ::System::Int32 {
    NextPump = 0,
    CurrentPump = 1,
};
static_assert(sizeof(BangbooVsChenlingRoutineStartMode) == 0x4, "BangbooVsChenlingRoutineStartMode enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
