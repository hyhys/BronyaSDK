#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineTargetGroup__PositionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineTargetGroup__PositionMode : ::System::Int32 {
    GroupCenter = 0,
    GroupAverage = 1,
};
static_assert(sizeof(CinemachineTargetGroup__PositionMode) == 0x4, "CinemachineTargetGroup__PositionMode enum size mismatch");
} // namespace Cinemachine
