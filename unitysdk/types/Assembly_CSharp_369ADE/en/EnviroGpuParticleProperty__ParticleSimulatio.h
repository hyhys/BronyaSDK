#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroGpuParticleProperty__ParticleSimulationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51534u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnviroGpuParticleProperty__ParticleSimulationType : ::System::Int32 {
    Normal = 0,
};
static_assert(sizeof(EnviroGpuParticleProperty__ParticleSimulationType) == 0x4, "EnviroGpuParticleProperty__ParticleSimulationType enum size mismatch");
} // namespace EnviromentSystem
