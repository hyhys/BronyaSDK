#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatGameFlowMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79688u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatGameFlowMessage : ::System::Int32 {
    None = 0,
    ShowMainPage = 1,
    ShowBeforeActivityMainPage = 2,
    ShowNPCEntrancePage = 3,
    ShowPVEBattlePreparePage = 4,
    ShowPVPBattlePreparePage = 5,
    ShowFriendPVPBattlePreparePage = 6,
    ShowTeamEditDialog = 7,
    ShowNPCEntranceCardDisplayDialog = 8,
    ShowPVEProgressPage = 9,
    ShowGameLoadingDialog = 10,
    ShowFriendListDialog = 11,
    ShowGameResultPage = 12,
    ShowShopPage = 13,
    ShowCollectionPage = 14,
    ShowCardLevelUpPage = 15,
    ShowChangeDicePage = 16,
    OnPVEProgressPageExit = 17,
    OnFinishStageProgressPageExit = 18,
    SetPlayerTeamAvatars = 19,
    StartPVEGame = 20,
    StartPVPMatch = 21,
    CancelPVPMatch = 22,
    StartPVPGame = 23,
    ExitGameResult = 24,
    QuitGame = 25,
    InviteFriendPVP = 26,
    FinishPvEBattle = 27,
};
static_assert(sizeof(DiceCombatGameFlowMessage) == 0x4, "DiceCombatGameFlowMessage enum size mismatch");
} // namespace RPG::Client::DiceCombat
