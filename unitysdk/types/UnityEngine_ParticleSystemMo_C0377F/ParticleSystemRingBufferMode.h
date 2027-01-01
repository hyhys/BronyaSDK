#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemRingBufferMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5301u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemRingBufferMode : ::System::Int32 {
    Disabled = 0,
    PauseUntilReplaced = 1,
    LoopUntilReplaced = 2,
};
static_assert(sizeof(ParticleSystemRingBufferMode) == 0x4, "ParticleSystemRingBufferMode enum size mismatch");
} // namespace UnityEngine
