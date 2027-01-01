#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::SkinnedGPUParticles {
namespace offsets {
struct SkinnedGPUParticlesBehavior__MotionHandleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77055u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkinnedGPUParticlesBehavior__MotionHandleMode : ::System::Int32 {
    None = 0,
    ReprojectionAlways = 1,
    ReprojectionWhenOverLimit = 2,
    CullWhenOverLimit = 3,
};
static_assert(sizeof(SkinnedGPUParticlesBehavior__MotionHandleMode) == 0x4, "SkinnedGPUParticlesBehavior__MotionHandleMode enum size mismatch");
} // namespace RPG::Client::SkinnedGPUParticles
