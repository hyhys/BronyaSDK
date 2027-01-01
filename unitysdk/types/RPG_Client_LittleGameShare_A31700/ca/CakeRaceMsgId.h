#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct CakeRaceMsgId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38806u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceMsgId : ::System::Int32 {
    None = 0,
    GetAllDataReq = 1,
    GetAllDataRsp = 2,
    BetReq = 3,
    BetRsp = 4,
    VoteReq = 5,
    VoteRsp = 6,
    VoteConfirmReq = 7,
    VoteConfirmRsp = 8,
    CastSkillReq = 9,
    CastSkillRsp = 10,
    PlayerReadyReq = 11,
    PlayerReadyRsp = 12,
    SendChatReq = 13,
    SendChatRsp = 14,
    SyncNtf = 99,
    SyncSnapShot = 101,
    SyncActiveData = 102,
    SyncSectionData = 103,
    SyncGameEnd = 104,
    SyncVoteResult = 105,
    SyncUseAbility = 106,
    SyncNewOverrideGrids = 107,
    SyncPickupItemChanges = 108,
    SyncTargetLockChanges = 109,
    SyncSkillItemData = 110,
    SyncAoeData = 111,
    SyncChat = 112,
    SyncDynamicBornCat = 113,
    SyncSkillItemEffect = 114,
};
static_assert(sizeof(CakeRaceMsgId) == 0x4, "CakeRaceMsgId enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
