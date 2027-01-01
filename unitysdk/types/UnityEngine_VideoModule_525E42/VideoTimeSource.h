#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Video {
namespace offsets {
struct VideoTimeSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6073u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoTimeSource : ::System::Int32 {
    AudioDSPTimeSource = 0,
    GameTimeSource = 1,
};
static_assert(sizeof(VideoTimeSource) == 0x4, "VideoTimeSource enum size mismatch");
} // namespace UnityEngine::Video
