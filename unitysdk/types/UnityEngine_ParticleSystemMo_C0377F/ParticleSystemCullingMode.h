#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemCullingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5288u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemCullingMode : ::System::Int32 {
    Automatic = 0,
    PauseAndCatchup = 1,
    Pause = 2,
    AlwaysSimulate = 3,
};
static_assert(sizeof(ParticleSystemCullingMode) == 0x4, "ParticleSystemCullingMode enum size mismatch");
} // namespace UnityEngine
