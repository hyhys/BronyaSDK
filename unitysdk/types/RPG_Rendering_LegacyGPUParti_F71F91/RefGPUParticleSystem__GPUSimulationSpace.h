#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__GPUSimulationSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45802u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__GPUSimulationSpace : ::System::Int32 {
    Local = 0,
    World = 1,
};
static_assert(sizeof(RefGPUParticleSystem__GPUSimulationSpace) == 0x4, "RefGPUParticleSystem__GPUSimulationSpace enum size mismatch");
