#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45580u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingGameState : ::System::Int32 {
    Invalid = 0,
    Prepare = 1,
    Playing = 2,
    Paused = 3,
    RoundCompleted = 4,
    Settle = 5,
    Cleared = 6,
    PostPresentation = 7,
};
static_assert(sizeof(BangbooVsChenlingGameState) == 0x4, "BangbooVsChenlingGameState enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
