#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRTrackedCameraError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40828u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRTrackedCameraError : ::System::Int32 {
    None = 0,
    OperationFailed = 100,
    InvalidHandle = 101,
    InvalidFrameHeaderVersion = 102,
    OutOfHandles = 103,
    IPCFailure = 104,
    NotSupportedForThisDevice = 105,
    SharedMemoryFailure = 106,
    FrameBufferingFailure = 107,
    StreamSetupFailure = 108,
    InvalidGLTextureId = 109,
    InvalidSharedTextureHandle = 110,
    FailedToGetGLTextureId = 111,
    SharedTextureFailure = 112,
    NoFrameAvailable = 113,
    InvalidArgument = 114,
    InvalidFrameBufferSize = 115,
};
static_assert(sizeof(EVRTrackedCameraError) == 0x4, "EVRTrackedCameraError enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
