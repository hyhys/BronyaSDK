#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineGroupComposer__AdjustmentMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41366u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineGroupComposer__AdjustmentMode : ::System::Int32 {
    ZoomOnly = 0,
    DollyOnly = 1,
    DollyThenZoom = 2,
};
static_assert(sizeof(CinemachineGroupComposer__AdjustmentMode) == 0x4, "CinemachineGroupComposer__AdjustmentMode enum size mismatch");
} // namespace Cinemachine
