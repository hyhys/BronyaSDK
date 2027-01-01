#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CKMJPGPLECG__TeleportPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62994u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CKMJPGPLECG__TeleportPhase : ::System::Int32 {
    Invalid = 0,
    Start = 1,
    WaitingScreenTransferIn = 2,
    WaitingTargetGroupLoaded = 3,
    WaitingStreaming = 4,
    WaitingNetwork = 5,
    DoTeleport = 6,
    WaitingCameraAndPlayerReady = 7,
    WaitingCameraBlendFinish = 8,
    WaitingScreenTransferOut = 9,
    Finish = 10,
};
static_assert(sizeof(CKMJPGPLECG__TeleportPhase) == 0x4, "CKMJPGPLECG__TeleportPhase enum size mismatch");
