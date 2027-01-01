#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceLoadingDisplayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80015u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceLoadingDisplayState : ::System::Int32 {
    Normal = 1,
    WaitOtherPlayers = 2,
    WaitReturn = 3,
    Quit = 4,
};
static_assert(sizeof(CakeRaceLoadingDisplayState) == 0x4, "CakeRaceLoadingDisplayState enum size mismatch");
} // namespace RPG::Client::CakeRace
