#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15113u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidTargetType : ::System::Int32 {
    None = 0,
    DeadAvatarCount = 1,
    BattleRoundCount = 2,
    KillMonster = 3,
    ShieldBreakCount = 4,
    ClientCount = 5,
    ServerCount = 6,
};
static_assert(sizeof(RaidTargetType) == 0x4, "RaidTargetType enum size mismatch");
} // namespace RPG::GameCore
