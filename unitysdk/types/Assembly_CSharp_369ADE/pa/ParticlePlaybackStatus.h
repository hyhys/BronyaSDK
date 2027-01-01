#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ParticlePlaybackStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73264u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticlePlaybackStatus : ::System::Int32 {
    kIsStopped = 0,
    kIsPlayingForward = 1,
    kIsPlayingBackward = 2,
    kCleanup = 4,
    kPaused = 5,
    kPausedBackward = 6,
};
static_assert(sizeof(ParticlePlaybackStatus) == 0x4, "ParticlePlaybackStatus enum size mismatch");
} // namespace RPG::Client
