#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct ES_GPUParticleComponent__ParticleSimulationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51235u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ES_GPUParticleComponent__ParticleSimulationType : ::System::Int32 {
    Normal = 0,
};
static_assert(sizeof(ES_GPUParticleComponent__ParticleSimulationType) == 0x4, "ES_GPUParticleComponent__ParticleSimulationType enum size mismatch");
} // namespace EnviromentSystemV2Space
