#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineVirtualCameraBase__StandbyUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41423u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineVirtualCameraBase__StandbyUpdateMode : ::System::Int32 {
    Never = 0,
    Always = 1,
    RoundRobin = 2,
};
static_assert(sizeof(CinemachineVirtualCameraBase__StandbyUpdateMode) == 0x4, "CinemachineVirtualCameraBase__StandbyUpdateMode enum size mismatch");
} // namespace Cinemachine
