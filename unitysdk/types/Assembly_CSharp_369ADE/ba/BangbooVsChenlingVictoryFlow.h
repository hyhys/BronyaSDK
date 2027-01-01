#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingVictoryFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82543u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingVictoryFlow : ::System::Int32 {
    StandardSettlement = 0,
    CompleteRound = 1,
    DirectSettlement = 2,
};
static_assert(sizeof(BangbooVsChenlingVictoryFlow) == 0x4, "BangbooVsChenlingVictoryFlow enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
