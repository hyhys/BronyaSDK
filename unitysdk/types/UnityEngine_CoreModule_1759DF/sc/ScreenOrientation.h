#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ScreenOrientation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4168u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScreenOrientation : ::System::Int32 {
    Unknown = 0,
    Portrait = 1,
    PortraitUpsideDown = 2,
    LandscapeLeft = 3,
    LandscapeRight = 4,
    AutoRotation = 5,
    Landscape = 3,
};
static_assert(sizeof(ScreenOrientation) == 0x4, "ScreenOrientation enum size mismatch");
} // namespace UnityEngine
