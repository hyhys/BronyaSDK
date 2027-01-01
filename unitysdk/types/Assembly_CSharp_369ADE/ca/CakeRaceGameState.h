#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82323u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceGameState : ::System::Int32 {
    None = 0,
    Init = 1,
    Start = 2,
    End = 3,
};
static_assert(sizeof(CakeRaceGameState) == 0x4, "CakeRaceGameState enum size mismatch");
} // namespace RPG::Client::LittleGame::CakeRace
