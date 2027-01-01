#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NEKAOEFLAMO__MusicPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62599u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NEKAOEFLAMO__MusicPhase : ::System::Int32 {
    Ready = 0,
    CountDown = 1,
    Transition = 2,
    Play = 3,
    WaitFinish = 4,
    ShowFinishUi = 5,
    WaitResult = 6,
    Finish = 7,
};
static_assert(sizeof(NEKAOEFLAMO__MusicPhase) == 0x4, "NEKAOEFLAMO__MusicPhase enum size mismatch");
