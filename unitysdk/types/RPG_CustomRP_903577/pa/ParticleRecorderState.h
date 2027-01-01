#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ParticleRecorder {
namespace offsets {
struct ParticleRecorderState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39075u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleRecorderState : ::System::Int32 {
    kStopped = 0,
    kBegin = 1,
    kLoop = 2,
    kBackwardLoop = 3,
    kBackwardEnd = 4,
};
static_assert(sizeof(ParticleRecorderState) == 0x4, "ParticleRecorderState enum size mismatch");
} // namespace ParticleRecorder
