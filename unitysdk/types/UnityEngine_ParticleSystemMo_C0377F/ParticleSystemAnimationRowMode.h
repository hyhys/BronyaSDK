#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemAnimationRowMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5280u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemAnimationRowMode : ::System::Int32 {
    Custom = 0,
    Random = 1,
    MeshIndex = 2,
};
static_assert(sizeof(ParticleSystemAnimationRowMode) == 0x4, "ParticleSystemAnimationRowMode enum size mismatch");
} // namespace UnityEngine
