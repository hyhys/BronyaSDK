#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::NVIDIA {
namespace offsets {
struct DLSSCommandExecutionData__Textures_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5044u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DLSSCommandExecutionData__Textures : ::System::Int32 {
    ColorInput = 0,
    ColorOutput = 1,
    Depth = 2,
    MotionVectors = 3,
    TransparencyMask = 4,
    ExposureTexture = 5,
    BiasColorMask = 6,
};
static_assert(sizeof(DLSSCommandExecutionData__Textures) == 0x4, "DLSSCommandExecutionData__Textures enum size mismatch");
} // namespace UnityEngine::NVIDIA
