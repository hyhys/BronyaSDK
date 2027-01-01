#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRTrackedCameraFrameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRTrackedCameraFrameType : ::System::Int32 {
    Distorted = 0,
    Undistorted = 1,
    MaximumUndistorted = 2,
    MAX_CAMERA_FRAME_TYPES = 3,
};
static_assert(sizeof(EVRTrackedCameraFrameType) == 0x4, "EVRTrackedCameraFrameType enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
