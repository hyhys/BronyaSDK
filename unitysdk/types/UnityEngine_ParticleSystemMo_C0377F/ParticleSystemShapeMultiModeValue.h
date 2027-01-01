#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemShapeMultiModeValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5300u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemShapeMultiModeValue : ::System::Int32 {
    Random = 0,
    Loop = 1,
    PingPong = 2,
    BurstSpread = 3,
};
static_assert(sizeof(ParticleSystemShapeMultiModeValue) == 0x4, "ParticleSystemShapeMultiModeValue enum size mismatch");
} // namespace UnityEngine
