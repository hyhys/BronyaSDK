#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct GPUParticlesRenderer__AABBMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4187u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GPUParticlesRenderer__AABBMode : ::System::Int32 {
    Local = 0,
    SkinnedMesh = 1,
};
static_assert(sizeof(GPUParticlesRenderer__AABBMode) == 0x4, "GPUParticlesRenderer__AABBMode enum size mismatch");
} // namespace UnityEngine
