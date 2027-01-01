#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingBattleDialoguePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82700u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingBattleDialoguePhase : ::System::Int32 {
    Preparation = 0,
    Battle = 1,
    PostBattle = 2,
};
static_assert(sizeof(BangbooVsChenlingBattleDialoguePhase) == 0x4, "BangbooVsChenlingBattleDialoguePhase enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
