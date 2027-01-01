#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__GPUParticleSystemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45798u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__GPUParticleSystemState : ::System::Int32 {
    Uninitialized = 0,
    Paused = 1,
    Stopped = 2,
    Playing = 3,
};
static_assert(sizeof(RefGPUParticleSystem__GPUParticleSystemState) == 0x4, "RefGPUParticleSystem__GPUParticleSystemState enum size mismatch");
