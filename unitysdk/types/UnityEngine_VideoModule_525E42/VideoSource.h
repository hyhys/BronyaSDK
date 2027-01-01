#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Video {
namespace offsets {
struct VideoSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6075u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoSource : ::System::Int32 {
    VideoClip = 0,
    Url = 1,
};
static_assert(sizeof(VideoSource) == 0x4, "VideoSource enum size mismatch");
} // namespace UnityEngine::Video
