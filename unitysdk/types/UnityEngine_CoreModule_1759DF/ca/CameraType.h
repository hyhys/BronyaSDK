#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraType : ::System::Int32 {
    Game = 1,
    SceneView = 2,
    Preview = 4,
    VR = 8,
    Reflection = 16,
    FogEmission = 32,
    PVS = 64,
    GBufferOnly = 128,
    Transparent = 256,
    CullingOnly = 512,
};
static_assert(sizeof(CameraType) == 0x4, "CameraType enum size mismatch");
} // namespace UnityEngine
