#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRCompositorError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40836u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRCompositorError : ::System::Int32 {
    None = 0,
    RequestFailed = 1,
    IncompatibleVersion = 100,
    DoNotHaveFocus = 101,
    InvalidTexture = 102,
    IsNotSceneApplication = 103,
    TextureIsOnWrongDevice = 104,
    TextureUsesUnsupportedFormat = 105,
    SharedTexturesNotSupported = 106,
    IndexOutOfRange = 107,
    AlreadySubmitted = 108,
    InvalidBounds = 109,
};
static_assert(sizeof(EVRCompositorError) == 0x4, "EVRCompositorError enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
