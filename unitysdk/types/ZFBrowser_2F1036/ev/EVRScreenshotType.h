#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRScreenshotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40826u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRScreenshotType : ::System::Int32 {
    None = 0,
    Mono = 1,
    Stereo = 2,
    Cubemap = 3,
    MonoPanorama = 4,
    StereoPanorama = 5,
};
static_assert(sizeof(EVRScreenshotType) == 0x4, "EVRScreenshotType enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
