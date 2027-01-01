#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemBakeMeshOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5304u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemBakeMeshOptions : ::System::Int32 {
    BakeRotationAndScale = 1,
    BakePosition = 2,
    ParticleBakeMeshAddPadding = 4,
    Default = 0,
};
static_assert(sizeof(ParticleSystemBakeMeshOptions) == 0x4, "ParticleSystemBakeMeshOptions enum size mismatch");
} // namespace UnityEngine
