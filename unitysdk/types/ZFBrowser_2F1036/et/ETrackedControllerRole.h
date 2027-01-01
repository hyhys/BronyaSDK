#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct ETrackedControllerRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40807u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETrackedControllerRole : ::System::Int32 {
    Invalid = 0,
    LeftHand = 1,
    RightHand = 2,
};
static_assert(sizeof(ETrackedControllerRole) == 0x4, "ETrackedControllerRole enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
