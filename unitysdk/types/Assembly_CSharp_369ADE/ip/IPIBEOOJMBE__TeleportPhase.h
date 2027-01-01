#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IPIBEOOJMBE__TeleportPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62999u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IPIBEOOJMBE__TeleportPhase : ::System::Int32 {
    Invalid = 0,
    Start = 1,
    WaitingScreenTransferIn = 2,
    WaitingNetwork = 3,
    DoLeaveFiveDim = 4,
    WaitingLeaveStreaming = 5,
    DoEnterFourRotate = 6,
    WaitingFourRotateEnter = 7,
    WaitingScreenTransferOut = 8,
    Finish = 9,
};
static_assert(sizeof(IPIBEOOJMBE__TeleportPhase) == 0x4, "IPIBEOOJMBE__TeleportPhase enum size mismatch");
