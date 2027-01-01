#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemInheritVelocityMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5290u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemInheritVelocityMode : ::System::Int32 {
    Initial = 0,
    Current = 1,
};
static_assert(sizeof(ParticleSystemInheritVelocityMode) == 0x4, "ParticleSystemInheritVelocityMode enum size mismatch");
} // namespace UnityEngine
