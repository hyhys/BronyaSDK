#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VoxelIrradianceCacheShadingPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4866u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VoxelIrradianceCacheShadingPass : ::System::Int32 {
    ShadingInDecodingPass = 0,
    ShadingInMainLightPass = 1,
    ShadingInSeparatePass = 2,
};
static_assert(sizeof(VoxelIrradianceCacheShadingPass) == 0x4, "VoxelIrradianceCacheShadingPass enum size mismatch");
} // namespace UnityEngine::Rendering
