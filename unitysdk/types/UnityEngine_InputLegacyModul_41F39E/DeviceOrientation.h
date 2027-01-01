#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct DeviceOrientation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5801u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeviceOrientation : ::System::Int32 {
    Unknown = 0,
    Portrait = 1,
    PortraitUpsideDown = 2,
    LandscapeLeft = 3,
    LandscapeRight = 4,
    FaceUp = 5,
    FaceDown = 6,
};
static_assert(sizeof(DeviceOrientation) == 0x4, "DeviceOrientation enum size mismatch");
} // namespace UnityEngine
