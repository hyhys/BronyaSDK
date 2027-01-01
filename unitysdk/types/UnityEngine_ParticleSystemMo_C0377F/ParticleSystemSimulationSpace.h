#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemSimulationSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5284u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemSimulationSpace : ::System::Int32 {
    Local = 0,
    World = 1,
    Custom = 2,
};
static_assert(sizeof(ParticleSystemSimulationSpace) == 0x4, "ParticleSystemSimulationSpace enum size mismatch");
} // namespace UnityEngine
