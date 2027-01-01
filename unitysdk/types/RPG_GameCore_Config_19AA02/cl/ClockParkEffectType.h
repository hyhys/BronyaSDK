#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ClockParkEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10684u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkEffectType : ::System::Int32 {
    None = 0,
    AttributeChangeByDice = 1,
    AttributeChange = 2,
    GainBuff = 3,
    TakeReward = 4,
    ToChapter = 5,
    AddCardToMust = 6,
    AddGroundCardToMust = 7,
    BattleAddMazeBuff = 8,
    BattleEnterEvent = 9,
    MovieGameLife = 10,
    MovieGamePower = 11,
    MovieGameFeverTime = 12,
    MovieGameStageID = 13,
    LotteryCost = 14,
    LotteryIDList = 15,
    ShootingGameTargetScore = 16,
    ShootingGameMonsterGift = 17,
    ShootingGameMonsterHostage = 18,
    ShootingGameEnergyRestore = 19,
    ShootingGameEnemySpeed = 20,
    ShootingGameEnemyBulletNum = 21,
    AttributeChangePercent = 22,
    AttributeChangeByGameScore = 23,
    ShootingGameStageID = 24,
};
static_assert(sizeof(ClockParkEffectType) == 0x4, "ClockParkEffectType enum size mismatch");
} // namespace RPG::GameCore
