#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRComponentProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40846u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRComponentProperty : ::System::Int32 {
    IsStatic = 1,
    IsVisible = 2,
    IsTouched = 4,
    IsPressed = 8,
    IsScrolled = 16,
};
static_assert(sizeof(EVRComponentProperty) == 0x4, "EVRComponentProperty enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
