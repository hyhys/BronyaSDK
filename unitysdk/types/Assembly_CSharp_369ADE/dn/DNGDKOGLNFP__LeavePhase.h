#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DNGDKOGLNFP__LeavePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62978u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DNGDKOGLNFP__LeavePhase : ::System::Int32 {
    Invalid = 0,
    Start = 1,
    WaitingScreenTransferIn = 2,
    WaitingNetwork = 3,
    DoMapRotation = 4,
    WaitingMapRotationFinish = 5,
    DoLeave = 6,
    WaitingStreaming = 7,
    WaitingScreenTransferOut = 8,
    Finish = 9,
};
static_assert(sizeof(DNGDKOGLNFP__LeavePhase) == 0x4, "DNGDKOGLNFP__LeavePhase enum size mismatch");
