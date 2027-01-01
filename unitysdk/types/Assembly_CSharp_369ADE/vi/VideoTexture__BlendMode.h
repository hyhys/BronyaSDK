#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct VideoTexture__BlendMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76569u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoTexture__BlendMode : ::System::Int32 {
    Opaque = 0,
    Additive = 1,
};
static_assert(sizeof(VideoTexture__BlendMode) == 0x4, "VideoTexture__BlendMode enum size mismatch");
} // namespace RPG::Client
