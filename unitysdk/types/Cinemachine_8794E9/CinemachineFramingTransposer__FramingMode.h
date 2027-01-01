#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineFramingTransposer__FramingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41362u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineFramingTransposer__FramingMode : ::System::Int32 {
    Horizontal = 0,
    Vertical = 1,
    HorizontalAndVertical = 2,
    None = 3,
};
static_assert(sizeof(CinemachineFramingTransposer__FramingMode) == 0x4, "CinemachineFramingTransposer__FramingMode enum size mismatch");
} // namespace Cinemachine
