#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateLevelParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10844u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateLevelParamType : ::System::Int32 {
    Undefine = 0,
    StageID = 1,
    PhaseID = 2,
    CasterTransferMainTraitID1 = 3,
    CasterTransferMainTraitID2 = 4,
    CasterTransferMainTraitID3 = 5,
    LevelAddCoin = 6,
    AliveMasterCount = 7,
    BattleMasterMaxHP = 8,
    BattleMasterCurHP = 9,
    TotalRoundCount = 10,
    LevelPlayerLoseHP = 11,
    HertaAffixLastEffectRound = 12,
    SurviveLethalDamageUseCount = 13,
    JingliuCostHP = 14,
    TopazWinTimes = 15,
};
static_assert(sizeof(FateLevelParamType) == 0x4, "FateLevelParamType enum size mismatch");
} // namespace RPG::GameCore
