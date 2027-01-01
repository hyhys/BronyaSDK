#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachinePathBase__PositionUnits_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41409u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachinePathBase__PositionUnits : ::System::Int32 {
    PathUnits = 0,
    Distance = 1,
    Normalized = 2,
};
static_assert(sizeof(CinemachinePathBase__PositionUnits) == 0x4, "CinemachinePathBase__PositionUnits enum size mismatch");
} // namespace Cinemachine
