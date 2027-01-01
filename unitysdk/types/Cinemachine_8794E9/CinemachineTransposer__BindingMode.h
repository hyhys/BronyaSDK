#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineTransposer__BindingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41381u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineTransposer__BindingMode : ::System::Int32 {
    LockToTargetOnAssign = 0,
    LockToTargetWithWorldUp = 1,
    LockToTargetNoRoll = 2,
    LockToTarget = 3,
    WorldSpace = 4,
    SimpleFollowWithWorldUp = 5,
};
static_assert(sizeof(CinemachineTransposer__BindingMode) == 0x4, "CinemachineTransposer__BindingMode enum size mismatch");
} // namespace Cinemachine
