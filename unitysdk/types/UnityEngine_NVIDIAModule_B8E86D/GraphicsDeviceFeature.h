#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::NVIDIA {
namespace offsets {
struct GraphicsDeviceFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5050u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GraphicsDeviceFeature : ::System::Int32 {
    DLSS = 0,
};
static_assert(sizeof(GraphicsDeviceFeature) == 0x4, "GraphicsDeviceFeature enum size mismatch");
} // namespace UnityEngine::NVIDIA
