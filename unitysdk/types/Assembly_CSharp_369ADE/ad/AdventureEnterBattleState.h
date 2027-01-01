#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventureEnterBattleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62574u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureEnterBattleState : ::System::Int32 {
    Empty = 0,
    Waiting = 1,
    LoadingBattleScene = 2,
    OnLeaveAdventurePhase = 3,
    InBattle = 4,
};
static_assert(sizeof(AdventureEnterBattleState) == 0x4, "AdventureEnterBattleState enum size mismatch");
} // namespace RPG::Client
