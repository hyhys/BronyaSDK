#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineTargetGroup__RotationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41350u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineTargetGroup__RotationMode : ::System::Int32 {
    Manual = 0,
    GroupAverage = 1,
};
static_assert(sizeof(CinemachineTargetGroup__RotationMode) == 0x4, "CinemachineTargetGroup__RotationMode enum size mismatch");
} // namespace Cinemachine
