#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct VolumetricDustParticles__ParticleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50946u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VolumetricDustParticles__ParticleType : ::System::Int32 {
    Default = 0,
    Custom = 1,
};
static_assert(sizeof(VolumetricDustParticles__ParticleType) == 0x4, "VolumetricDustParticles__ParticleType enum size mismatch");
} // namespace VLB
