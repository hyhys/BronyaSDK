#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Video {
namespace offsets {
struct VideoAudioOutputMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6076u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoAudioOutputMode : ::System::Int32 {
    None = 0,
    AudioSource = 1,
    Direct = 2,
    APIOnly = 3,
};
static_assert(sizeof(VideoAudioOutputMode) == 0x4, "VideoAudioOutputMode enum size mismatch");
} // namespace UnityEngine::Video
