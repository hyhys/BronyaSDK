#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__CollisionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45808u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__CollisionType : ::System::Int32 {
    Off = 0,
    Planes = 1,
    Depth = 2,
};
static_assert(sizeof(RefGPUParticleSystem__CollisionType) == 0x4, "RefGPUParticleSystem__CollisionType enum size mismatch");
