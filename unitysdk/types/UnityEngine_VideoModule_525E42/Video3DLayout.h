#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Video {
namespace offsets {
struct Video3DLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6071u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Video3DLayout : ::System::Int32 {
    No3D = 0,
    SideBySide3D = 1,
    OverUnder3D = 2,
};
static_assert(sizeof(Video3DLayout) == 0x4, "Video3DLayout enum size mismatch");
} // namespace UnityEngine::Video
