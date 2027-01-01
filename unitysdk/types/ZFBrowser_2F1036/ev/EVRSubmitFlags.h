#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRSubmitFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40811u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRSubmitFlags : ::System::Int32 {
    Submit_Default = 0,
    Submit_LensDistortionAlreadyApplied = 1,
    Submit_GlRenderBuffer = 2,
    Submit_Reserved = 4,
    Submit_TextureWithPose = 8,
};
static_assert(sizeof(EVRSubmitFlags) == 0x4, "EVRSubmitFlags enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
