#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateMasterTalkSituation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11916u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateMasterTalkSituation : ::System::Int32 {
    None = 0,
    PreBattleOverview = 1,
    PreBattleVS = 2,
    PostBattleVS_Win = 3,
    PostBattleVS_Win_RivalDead = 4,
    PostBattleVS_Lose = 5,
    PostBattleVS_Lose_Dead = 6,
    PostBattleOverview_Win = 7,
    PostBattleOverview_Win_RivalDead = 8,
    PostBattleOverview_Lose = 9,
    PostBattleOverview_Lose_Dead = 10,
};
static_assert(sizeof(FateMasterTalkSituation) == 0x4, "FateMasterTalkSituation enum size mismatch");
} // namespace RPG::GameCore
