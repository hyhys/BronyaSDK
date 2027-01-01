#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemCollisionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5281u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemCollisionType : ::System::Int32 {
    Planes = 0,
    World = 1,
};
static_assert(sizeof(ParticleSystemCollisionType) == 0x4, "ParticleSystemCollisionType enum size mismatch");
} // namespace UnityEngine
