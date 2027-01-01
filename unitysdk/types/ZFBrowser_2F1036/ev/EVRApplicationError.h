#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRApplicationError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRApplicationError : ::System::Int32 {
    None = 0,
    AppKeyAlreadyExists = 100,
    NoManifest = 101,
    NoApplication = 102,
    InvalidIndex = 103,
    UnknownApplication = 104,
    IPCFailed = 105,
    ApplicationAlreadyRunning = 106,
    InvalidManifest = 107,
    InvalidApplication = 108,
    LaunchFailed = 109,
    ApplicationAlreadyStarting = 110,
    LaunchInProgress = 111,
    OldApplicationQuitting = 112,
    TransitionAborted = 113,
    IsTemplate = 114,
    SteamVRIsExiting = 115,
    BufferTooSmall = 200,
    PropertyNotSet = 201,
    UnknownProperty = 202,
    InvalidParameter = 203,
};
static_assert(sizeof(EVRApplicationError) == 0x4, "EVRApplicationError enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
