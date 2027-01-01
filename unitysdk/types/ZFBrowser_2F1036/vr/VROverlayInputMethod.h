#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VROverlayInputMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40837u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VROverlayInputMethod : ::System::Int32 {
    None = 0,
    Mouse = 1,
};
static_assert(sizeof(VROverlayInputMethod) == 0x4, "VROverlayInputMethod enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
