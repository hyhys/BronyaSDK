#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroParticleProperty__ParticleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51541u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnviroParticleProperty__ParticleType : ::System::Int32 {
    Cloud = 0,
    Fog = 1,
    Custom = 2,
};
static_assert(sizeof(EnviroParticleProperty__ParticleType) == 0x4, "EnviroParticleProperty__ParticleType enum size mismatch");
} // namespace EnviromentSystem
