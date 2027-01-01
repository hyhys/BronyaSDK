#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VRMessageOverlayResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40840u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VRMessageOverlayResponse : ::System::Int32 {
    ButtonPress_0 = 0,
    ButtonPress_1 = 1,
    ButtonPress_2 = 2,
    ButtonPress_3 = 3,
    CouldntFindSystemOverlay = 4,
    CouldntFindOrCreateClientOverlay = 5,
    ApplicationQuit = 6,
};
static_assert(sizeof(VRMessageOverlayResponse) == 0x4, "VRMessageOverlayResponse enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
