#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ManaVideoPlayerPauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76545u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ManaVideoPlayerPauseReason : ::System::Int32 {
    Default = 0,
    EndPause = 1,
    PerformanceTimeScaleLock = 2,
    TalkBackgroundCGPauseClip = 3,
};
static_assert(sizeof(ManaVideoPlayerPauseReason) == 0x4, "ManaVideoPlayerPauseReason enum size mismatch");
} // namespace RPG::Client
