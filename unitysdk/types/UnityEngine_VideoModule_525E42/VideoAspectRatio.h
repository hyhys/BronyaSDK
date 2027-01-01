#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Video {
namespace offsets {
struct VideoAspectRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6072u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoAspectRatio : ::System::Int32 {
    NoScaling = 0,
    FitVertically = 1,
    FitHorizontally = 2,
    FitInside = 3,
    FitOutside = 4,
    Stretch = 5,
};
static_assert(sizeof(VideoAspectRatio) == 0x4, "VideoAspectRatio enum size mismatch");
} // namespace UnityEngine::Video
