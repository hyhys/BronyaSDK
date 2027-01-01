#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineFramingTransposer__AdjustmentMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41363u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineFramingTransposer__AdjustmentMode : ::System::Int32 {
    ZoomOnly = 0,
    DollyOnly = 1,
    DollyThenZoom = 2,
};
static_assert(sizeof(CinemachineFramingTransposer__AdjustmentMode) == 0x4, "CinemachineFramingTransposer__AdjustmentMode enum size mismatch");
} // namespace Cinemachine
