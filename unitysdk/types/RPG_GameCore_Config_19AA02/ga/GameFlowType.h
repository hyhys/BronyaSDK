#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GameFlowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10850u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameFlowType : ::System::Int32 {
    None = 0,
    ParkourBall = 1,
    ChallengePeak = 2,
    CakeRace = 3,
    DiceCombat = 401,
    ChenLingBattle = 411,
    IdleLive = 421,
    DiceCombatV2 = 422,
    ChenLingFes = 431,
};
static_assert(sizeof(GameFlowType) == 0x4, "GameFlowType enum size mismatch");
} // namespace RPG::GameCore
