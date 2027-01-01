#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemCollisionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5282u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemCollisionMode : ::System::Int32 {
    Collision3D = 0,
    Collision2D = 1,
};
static_assert(sizeof(ParticleSystemCollisionMode) == 0x4, "ParticleSystemCollisionMode enum size mismatch");
} // namespace UnityEngine
