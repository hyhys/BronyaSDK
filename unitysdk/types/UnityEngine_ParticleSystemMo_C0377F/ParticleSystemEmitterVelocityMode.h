#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemEmitterVelocityMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5289u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemEmitterVelocityMode : ::System::Int32 {
    Transform = 0,
    Rigidbody = 1,
};
static_assert(sizeof(ParticleSystemEmitterVelocityMode) == 0x4, "ParticleSystemEmitterVelocityMode enum size mismatch");
} // namespace UnityEngine
