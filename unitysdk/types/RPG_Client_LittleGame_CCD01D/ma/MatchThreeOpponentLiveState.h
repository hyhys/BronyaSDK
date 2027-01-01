#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct MatchThreeOpponentLiveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeOpponentLiveState : ::System::Int32 {
    Alive = 0,
    Dying = 1,
    Dead = 2,
    Leave = 3,
};
static_assert(sizeof(MatchThreeOpponentLiveState) == 0x4, "MatchThreeOpponentLiveState enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
