#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleResultState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61282u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleResultState : ::System::Int32 {
    Win = 0,
    Lose = 1,
    Quit = 2,
    Error = 3,
    KickOut = 4,
    OutOfDate = 5,
};
static_assert(sizeof(BattleResultState) == 0x4, "BattleResultState enum size mismatch");
} // namespace RPG::GameCore
