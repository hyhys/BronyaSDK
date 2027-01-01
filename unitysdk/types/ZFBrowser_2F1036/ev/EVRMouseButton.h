#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRMouseButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40816u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRMouseButton : ::System::Int32 {
    Left = 1,
    Right = 2,
    Middle = 4,
};
static_assert(sizeof(EVRMouseButton) == 0x4, "EVRMouseButton enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
