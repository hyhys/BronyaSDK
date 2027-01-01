#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemCustomDataMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5294u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemCustomDataMode : ::System::Int32 {
    Disabled = 0,
    Vector = 1,
    Color = 2,
};
static_assert(sizeof(ParticleSystemCustomDataMode) == 0x4, "ParticleSystemCustomDataMode enum size mismatch");
} // namespace UnityEngine
