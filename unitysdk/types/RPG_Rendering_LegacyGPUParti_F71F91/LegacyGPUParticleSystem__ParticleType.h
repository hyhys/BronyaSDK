#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LegacyGPUParticleSystem__ParticleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LegacyGPUParticleSystem__ParticleType : ::System::Int32 {
    Point = 0,
    Triangle = 1,
    Billboard = 2,
    HorizontalBillboard = 3,
    VerticalBillboard = 4,
    StretchedBillboard = 5,
    Mesh = 6,
};
static_assert(sizeof(LegacyGPUParticleSystem__ParticleType) == 0x4, "LegacyGPUParticleSystem__ParticleType enum size mismatch");
