#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemSubEmitterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemSubEmitterType : ::System::Int32 {
    Birth = 0,
    Collision = 1,
    Death = 2,
    Trigger = 3,
    Manual = 4,
};
static_assert(sizeof(ParticleSystemSubEmitterType) == 0x4, "ParticleSystemSubEmitterType enum size mismatch");
} // namespace UnityEngine
