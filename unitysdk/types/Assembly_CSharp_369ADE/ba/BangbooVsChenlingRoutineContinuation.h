#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingRoutineContinuation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82679u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingRoutineContinuation : ::System::Int32 {
    ContinueNow = 0,
    NextFrame = 1,
    AtTime = 2,
    Completed = 3,
};
static_assert(sizeof(BangbooVsChenlingRoutineContinuation) == 0x4, "BangbooVsChenlingRoutineContinuation enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
