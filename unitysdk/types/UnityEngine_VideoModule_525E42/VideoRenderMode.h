#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Video {
namespace offsets {
struct VideoRenderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6070u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoRenderMode : ::System::Int32 {
    CameraFarPlane = 0,
    CameraNearPlane = 1,
    RenderTexture = 2,
    MaterialOverride = 3,
    APIOnly = 4,
};
static_assert(sizeof(VideoRenderMode) == 0x4, "VideoRenderMode enum size mismatch");
} // namespace UnityEngine::Video
