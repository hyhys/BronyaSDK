#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineTrackedDolly__CameraUpMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineTrackedDolly__CameraUpMode : ::System::Int32 {
    Default = 0,
    Path = 1,
    PathNoRoll = 2,
    FollowTarget = 3,
    FollowTargetNoRoll = 4,
};
static_assert(sizeof(CinemachineTrackedDolly__CameraUpMode) == 0x4, "CinemachineTrackedDolly__CameraUpMode enum size mismatch");
} // namespace Cinemachine
