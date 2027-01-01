#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct DepthTextureMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4163u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DepthTextureMode : ::System::Int32 {
    None = 0,
    Depth = 1,
    DepthNormals = 2,
    MotionVectors = 4,
};
static_assert(sizeof(DepthTextureMode) == 0x4, "DepthTextureMode enum size mismatch");
} // namespace UnityEngine
