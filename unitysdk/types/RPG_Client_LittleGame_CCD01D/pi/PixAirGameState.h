#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45361u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirGameState : ::System::Int32 {
    Invalid = 0,
    InBattle = 1,
    BattleEnding = 2,
    Settle = 3,
};
static_assert(sizeof(PixAirGameState) == 0x4, "PixAirGameState enum size mismatch");
} // namespace RPG::Client::LittleGame::PixAir
