#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct VoxelIrradianceCacheProxyMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4269u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VoxelIrradianceCacheProxyMode : ::System::Int32 {
    Box = 0,
    Mesh = 1,
};
static_assert(sizeof(VoxelIrradianceCacheProxyMode) == 0x4, "VoxelIrradianceCacheProxyMode enum size mismatch");
} // namespace UnityEngine
