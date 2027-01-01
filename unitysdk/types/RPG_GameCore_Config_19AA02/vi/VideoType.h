#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VideoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoType : ::System::Int32 {
    Video = 0,
    LoopCG = 1,
    Guide = 2,
};
static_assert(sizeof(VideoType) == 0x4, "VideoType enum size mismatch");
} // namespace RPG::GameCore
