#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceTitleParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11357u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceTitleParamType : ::System::Int32 {
    None = 0,
    FightEndRankCnt = 1,
    HeldDownCnt = 2,
    AllBetCnt = 3,
    ChampionAheadMaxGrid = 4,
    OvertakeOtherCatCnt = 5,
    ReviveCnt = 6,
    BattleItemAffectCnt = 7,
    JumpCnt = 8,
    CertainBetChampionCnt = 9,
    CertainRankCnt = 10,
    PickupFoodCnt = 11,
};
static_assert(sizeof(CakeRaceTitleParamType) == 0x4, "CakeRaceTitleParamType enum size mismatch");
} // namespace RPG::GameCore
