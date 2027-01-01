#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRScreenshotPropertyFilenames_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40827u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRScreenshotPropertyFilenames : ::System::Int32 {
    Preview = 0,
    VR = 1,
};
static_assert(sizeof(EVRScreenshotPropertyFilenames) == 0x4, "EVRScreenshotPropertyFilenames enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
