#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct FullScreenMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4118u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FullScreenMode : ::System::Int32 {
    ExclusiveFullScreen = 0,
    FullScreenWindow = 1,
    MaximizedWindow = 2,
    Windowed = 3,
};
static_assert(sizeof(FullScreenMode) == 0x4, "FullScreenMode enum size mismatch");
} // namespace UnityEngine
