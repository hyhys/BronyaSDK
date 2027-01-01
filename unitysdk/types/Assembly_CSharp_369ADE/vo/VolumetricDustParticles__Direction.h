#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct VolumetricDustParticles__Direction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50947u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VolumetricDustParticles__Direction : ::System::Int32 {
    Beam = 0,
    Random = 1,
};
static_assert(sizeof(VolumetricDustParticles__Direction) == 0x4, "VolumetricDustParticles__Direction enum size mismatch");
} // namespace VLB
