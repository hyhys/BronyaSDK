#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45518u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingGameState : ::System::Int32 {
    Invalid = 0,
    AdvanceInFormation = 1,
    InBattle = 3,
    HighLight = 6,
    GameFinish = 4,
    Settle = 5,
};
static_assert(sizeof(ChenLingGameState) == 0x4, "ChenLingGameState enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
