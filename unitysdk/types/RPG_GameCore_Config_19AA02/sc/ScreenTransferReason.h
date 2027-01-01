#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ScreenTransferReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25920u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScreenTransferReason : ::System::Int32 {
    Default = 0,
    Mission = 1,
    GroupChange = 2,
    MapSwitchOrTeleport = 3,
    HoYoGroup = 4,
    ConnectMissionToGroup = 5,
    LittleGame = 6,
    TeleportInMap = 7,
    FiveDimGame = 8,
    PerformanceSkip = 9,
    PerformanceReplay = 10,
    IdleLiveWaitFinalActReady = 11,
    MapRotationTeleport = 12,
    BlackScreenMask = 13,
    StandalonePerformance = 14,
    LiveFix01 = 51,
    LiveFix02 = 52,
    LiveFix03 = 53,
    LiveFix04 = 54,
};
static_assert(sizeof(ScreenTransferReason) == 0x4, "ScreenTransferReason enum size mismatch");
} // namespace RPG::GameCore
