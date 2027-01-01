#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct TeamTowersStatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38711u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersStatType : ::System::Int32 {
    None = 0,
    PlaceBrickSumCnt = 1,
    CurPlaceBrickSeriousSuccessCnt = 2,
    MaxPlaceBrickSeriousSuccessCnt = 3,
    MaxHeight = 4,
    CastSkillCnt = 5,
    DamageValue = 6,
    DamagePercent = 7,
    SavePlayerCnt = 8,
    DeadCnt = 9,
    BrickDeadCnt = 10,
    ReviveCnt = 11,
    ReachHeightLineCnt = 12,
    CastSkillCntBySkillID = 13,
    ReviveSpeedUpCnt = 14,
    PlayerHpDownCnt = 15,
};
static_assert(sizeof(TeamTowersStatType) == 0x4, "TeamTowersStatType enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
