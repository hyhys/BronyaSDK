#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MuseumTalkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14776u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuseumTalkType : ::System::Int32 {
    Unknown = 0,
    EnterOpenDayDefault = 1,
    ExecutingLockMission = 2,
    ExecutingPhaseMission = 3,
    AtlasMissionListFull = 4,
    ExecutingAtlasMission = 5,
    FinishMission = 6,
    HaveMarketRedDot = 7,
    MissionListFull = 8,
    RenewPointMax = 9,
    MarketDefault = 21,
    ReturnOpenDayDefault = 31,
    AllAreaGotFullRenewPoint = 32,
    NotAllAreaGotFullRenewPoint = 33,
};
static_assert(sizeof(MuseumTalkType) == 0x4, "MuseumTalkType enum size mismatch");
} // namespace RPG::GameCore
