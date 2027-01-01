#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemScalingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5286u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemScalingMode : ::System::Int32 {
    Hierarchy = 0,
    Local = 1,
    Shape = 2,
};
static_assert(sizeof(ParticleSystemScalingMode) == 0x4, "ParticleSystemScalingMode enum size mismatch");
} // namespace UnityEngine
