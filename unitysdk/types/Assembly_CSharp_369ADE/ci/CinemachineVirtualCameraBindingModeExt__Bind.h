#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CinemachineVirtualCameraBindingModeExt__BindingModeExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71472u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineVirtualCameraBindingModeExt__BindingModeExt : ::System::Int32 {
    LockToTargetWithWorldUp = 1,
    FollowToAnchorWithWorldUp = 6,
};
static_assert(sizeof(CinemachineVirtualCameraBindingModeExt__BindingModeExt) == 0x4, "CinemachineVirtualCameraBindingModeExt__BindingModeExt enum size mismatch");
} // namespace RPG::Client
