#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12449u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyEffectType : ::System::Int32 {
    None = 0,
    AddCoin = 1,
    SubCoin = 2,
    UpgradeAsset = 3,
    GainAssetTax = 4,
    DailySttRecord = 5,
    MBTIRecord = 6,
    AddMBTIValueX = 7,
    SubMBTIValueX = 8,
    AddMBTIValueY = 9,
    SubMBTIValueY = 10,
    FinishQuiz = 11,
    FriendRankingRecord = 12,
    ItemAddExtraRatio = 13,
    GameGuessStatus = 14,
    ExtraMoveAction = 15,
    GameGuessDraw = 16,
    RandomOptionExtraRollResult = 17,
    GetBuff = 18,
    GetItem = 19,
    RemoveAllBuff = 20,
    TriggerTeleport = 21,
    AddFriendCoin = 22,
    SubFriendCoin = 23,
    GameExtraRatioCap = 25,
    StartConfigNewGame = 27,
    StartCellNewGame = 28,
    EnterGroundLayer = 29,
    AddCoinPercent = 30,
    StartShop = 31,
    GuideRule = 32,
    SetRemainStep = 33,
    GameQuizStatus = 34,
    EnterDream = 35,
    LeaveDreamOnDreamDiceUseUp = 36,
};
static_assert(sizeof(MonopolyEffectType) == 0x4, "MonopolyEffectType enum size mismatch");
} // namespace RPG::GameCore
