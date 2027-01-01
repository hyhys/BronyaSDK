#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Video {
namespace offsets {
struct VideoTimeReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6074u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoTimeReference : ::System::Int32 {
    Freerun = 0,
    InternalTime = 1,
    ExternalTime = 2,
};
static_assert(sizeof(VideoTimeReference) == 0x4, "VideoTimeReference enum size mismatch");
} // namespace UnityEngine::Video
