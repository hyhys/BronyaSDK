#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemStopAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5287u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemStopAction : ::System::Int32 {
    None = 0,
    Disable = 1,
    Destroy = 2,
    Callback = 3,
};
static_assert(sizeof(ParticleSystemStopAction) == 0x4, "ParticleSystemStopAction enum size mismatch");
} // namespace UnityEngine
