#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleMapState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66470u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleMapState : ::System::Int32 {
    Invalid = 0,
    Locked = 1,
    UnlockedNotChallenged = 2,
    UnlockedChallenged = 3,
};
static_assert(sizeof(ExpeditionBattleMapState) == 0x4, "ExpeditionBattleMapState enum size mismatch");
} // namespace RPG::Client
