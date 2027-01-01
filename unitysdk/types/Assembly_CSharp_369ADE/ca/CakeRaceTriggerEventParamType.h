#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceTriggerEventParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82362u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceTriggerEventParamType : ::System::Int32 {
    ParticipantID = 0,
    MainCatID = 1,
    MainCatRank = 2,
    MainCatMoveState = 3,
    MainCatLastMoveState = 4,
    SubCatID = 5,
    BattleItemID = 6,
    CatView = 7,
    CatUI3DPerformancePrepareData = 8,
    GroundedCount = 9,
};
static_assert(sizeof(CakeRaceTriggerEventParamType) == 0x4, "CakeRaceTriggerEventParamType enum size mismatch");
} // namespace RPG::Client::LittleGame::CakeRace
