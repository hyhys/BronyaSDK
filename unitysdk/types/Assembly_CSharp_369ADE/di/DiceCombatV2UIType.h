#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2UIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79763u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2UIType : ::System::Int32 {
    None = 0,
    MainPage = 1,
    GameLoadingDialog = 2,
    BattleResultPage = 3,
    PvEBattlePreparePage = 4,
    PVPBattlePreparePage = 5,
    PVESelectStagePage = 6,
    PVPSelectStagePage = 7,
    TeamEditDialog = 8,
    ShopPage = 9,
    CollectionPage = 10,
    ChangeDicePage = 11,
    CardLevelUpPage = 12,
    FriendListDialog = 13,
    ScoreRewardPage = 14,
};
static_assert(sizeof(DiceCombatV2UIType) == 0x4, "DiceCombatV2UIType enum size mismatch");
} // namespace RPG::Client::DiceCombat
