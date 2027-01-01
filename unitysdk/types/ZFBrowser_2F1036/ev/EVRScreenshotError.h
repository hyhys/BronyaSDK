#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRScreenshotError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40850u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRScreenshotError : ::System::Int32 {
    None = 0,
    RequestFailed = 1,
    IncompatibleVersion = 100,
    NotFound = 101,
    BufferTooSmall = 102,
    ScreenshotAlreadyInProgress = 108,
};
static_assert(sizeof(EVRScreenshotError) == 0x4, "EVRScreenshotError enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
