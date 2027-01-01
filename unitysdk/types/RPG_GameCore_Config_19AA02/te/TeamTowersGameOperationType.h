#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersGameOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25690u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersGameOperationType : ::System::Int32 {
    Invalid = 0,
    ForceUnlockPlayerSkill = 1,
    ForceUseBossSkill = 2,
    ForceFlushPlayerSkill = 3,
    ShrinkMoveBound = 4,
    SetAIInvincible = 5,
    CancelUnlockPlayerSkill = 6,
    InfiniteFever = 7,
    ZeroGravity = 8,
    ShowSilverWolfEffect = 9,
    SetBossMinHPWhenBomb = 10,
    LockPlayerMinHP = 11,
    DisableFever = 12,
    DisableBossCharge = 13,
};
static_assert(sizeof(TeamTowersGameOperationType) == 0x4, "TeamTowersGameOperationType enum size mismatch");
} // namespace RPG::GameCore
