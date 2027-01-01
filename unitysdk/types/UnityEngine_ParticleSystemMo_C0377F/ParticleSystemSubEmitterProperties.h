#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemSubEmitterProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5297u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemSubEmitterProperties : ::System::Int32 {
    InheritNothing = 0,
    InheritEverything = 31,
    InheritColor = 1,
    InheritSize = 2,
    InheritRotation = 4,
    InheritLifetime = 8,
    InheritDuration = 16,
};
static_assert(sizeof(ParticleSystemSubEmitterProperties) == 0x4, "ParticleSystemSubEmitterProperties enum size mismatch");
} // namespace UnityEngine
