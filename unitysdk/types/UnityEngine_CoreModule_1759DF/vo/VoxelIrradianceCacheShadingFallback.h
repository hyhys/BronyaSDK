#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VoxelIrradianceCacheShadingFallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4867u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VoxelIrradianceCacheShadingFallback : ::System::Int32 {
    FallbackInDecodingPass = 0,
    FallbackInSeparatePass = 1,
};
static_assert(sizeof(VoxelIrradianceCacheShadingFallback) == 0x4, "VoxelIrradianceCacheShadingFallback enum size mismatch");
} // namespace UnityEngine::Rendering
