#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ScreenSpaceGPUParticles {
namespace offsets {
struct ScreenSpaceGPUParticlesEmitter__Shape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77062u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScreenSpaceGPUParticlesEmitter__Shape : ::System::Int32 {
    None = 0,
    Cube = 1,
    Sphere = 2,
    Cylinder = 3,
};
static_assert(sizeof(ScreenSpaceGPUParticlesEmitter__Shape) == 0x4, "ScreenSpaceGPUParticlesEmitter__Shape enum size mismatch");
} // namespace RPG::Client::ScreenSpaceGPUParticles
