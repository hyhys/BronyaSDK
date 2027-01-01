#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2GameFlowMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79762u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2GameFlowMessage : ::System::Int32 {
    None = 0,
    ShowMainPage = 1,
    ShowGameLoadingDialog = 2,
    ShowBattleResultPage = 3,
    ShowPvEBattlePreparePage = 4,
    ShowPVPBattlePreparePage = 5,
    ShowPVESelectStagePage = 6,
    ShowPVPSelectStagePage = 7,
    ShowTeamEditDialog = 8,
    ShowShopPage = 9,
    ShowCollectionPage = 10,
    ShowChangeDicePage = 11,
    ShowCardLevelUpPage = 12,
    ShowFriendListDialog = 13,
    ShowScoreRewardPage = 14,
    EnterPVESelectStage = 15,
    SetSelectedAvatarID = 16,
    StartPvEGame = 17,
    EnterPVPLobby = 18,
    StartPVPMatch = 19,
    InviteFriendPVP = 20,
    StartPvPGame = 21,
    ExitBattleResultPage = 22,
    BackToMainPageFromPVPResultPage = 23,
    FinishPvEBattle = 24,
    QuitGame = 25,
};
static_assert(sizeof(DiceCombatV2GameFlowMessage) == 0x4, "DiceCombatV2GameFlowMessage enum size mismatch");
} // namespace RPG::Client::DiceCombat
