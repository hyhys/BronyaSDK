#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlayVideoQTEStageState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76187u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayVideoQTEStageState : ::System::Int32 {
    Idle = 0,
    Preparing = 1,
    Ready = 2,
    Playing = 3,
    WaitingLoopBoundary = 4,
    Finished = 5,
    Stopped = 6,
};
static_assert(sizeof(PlayVideoQTEStageState) == 0x4, "PlayVideoQTEStageState enum size mismatch");
} // namespace RPG::Client
