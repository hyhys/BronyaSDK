#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ILBattleMonsterRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14315u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ILBattleMonsterRank : ::System::Int32 {
    Unknow = 0,
    Minion = 1,
    MinionLv2 = 2,
    Elite = 3,
    LittleBoss = 4,
    BigBoss = 5,
};
static_assert(sizeof(ILBattleMonsterRank) == 0x4, "ILBattleMonsterRank enum size mismatch");
} // namespace RPG::GameCore
