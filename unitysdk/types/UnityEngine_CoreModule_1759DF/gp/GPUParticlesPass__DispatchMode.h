#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct GPUParticlesPass__DispatchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4115u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GPUParticlesPass__DispatchMode : ::System::Int32 {
    FixedPerFrame = 0,
    NumParticles = 1,
    Once = 2,
    FixedInterval = 3,
    FromScript = 4,
};
static_assert(sizeof(GPUParticlesPass__DispatchMode) == 0x4, "GPUParticlesPass__DispatchMode enum size mismatch");
} // namespace UnityEngine
