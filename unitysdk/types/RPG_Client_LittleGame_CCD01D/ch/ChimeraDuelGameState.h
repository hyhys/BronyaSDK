#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraDuelGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43570u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelGameState : ::System::Int32 {
    Invalid = 0,
    GameStartStage = 1,
    GameLoopStage = 2,
    GameSettleStage = 3,
};
static_assert(sizeof(ChimeraDuelGameState) == 0x4, "ChimeraDuelGameState enum size mismatch");
} // namespace RPG::Client::LittleGame
