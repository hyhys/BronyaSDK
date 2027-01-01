#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BKFDFLNHKIF__BodyDataOneofCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26188u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BKFDFLNHKIF__BodyDataOneofCase : ::System::Int32 {
    None = 0,
    MarbleGameBegin = 101,
    MarbleGameEnd = 102,
    MarbleGameRound = 103,
    MarbleGameTurn = 104,
    CakeRaceSectionBegin = 201,
    CakeRaceSectionEnd = 202,
    CakeRaceRoomSectionSettle = 203,
    DiceCombatBegin = 251,
    DiceCombatTurnEnd = 252,
    DiceCombatEnd = 253,
    DiceCombatV2Begin = 261,
    DiceCombatV2End = 262,
    DiceCombatV2TurnEnd = 263,
    DiceCombatV2TacticsPointChange = 264,
    DiceCombatV2TacticsCardChange = 265,
    DiceCombatV2DiceChangeRequest = 266,
    DiceCombatV2DiceChange = 267,
    TeamTowersPvpStart = 268,
    TeamTowersPvpEnd = 269,
    MarbleCoopBossBegin = 280,
    MarbleCoopBossEnd = 281,
    MarbleCoopBossRoundBegin = 282,
    MarbleCoopBossRoundEnd = 283,
    MarbleCoopBossTurn = 284,
};
static_assert(sizeof(BKFDFLNHKIF__BodyDataOneofCase) == 0x4, "BKFDFLNHKIF__BodyDataOneofCase enum size mismatch");
