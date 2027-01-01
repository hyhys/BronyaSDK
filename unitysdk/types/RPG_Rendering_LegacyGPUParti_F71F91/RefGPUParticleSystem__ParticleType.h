#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__ParticleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45800u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__ParticleType : ::System::Int32 {
    Point = 0,
    Triangle = 1,
    Billboard = 2,
    HorizontalBillboard = 3,
    VerticalBillboard = 4,
    StretchedTail = 5,
    StretchedBillboard = 6,
    Mesh = 7,
    Trails = 8,
};
static_assert(sizeof(RefGPUParticleSystem__ParticleType) == 0x4, "RefGPUParticleSystem__ParticleType enum size mismatch");
