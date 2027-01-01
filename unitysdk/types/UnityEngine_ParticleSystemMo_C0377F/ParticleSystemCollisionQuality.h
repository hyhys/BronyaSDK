#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemCollisionQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5270u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemCollisionQuality : ::System::Int32 {
    High = 0,
    Medium = 1,
    Low = 2,
};
static_assert(sizeof(ParticleSystemCollisionQuality) == 0x4, "ParticleSystemCollisionQuality enum size mismatch");
} // namespace UnityEngine
