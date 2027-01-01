#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineGroupComposer__FramingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41365u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineGroupComposer__FramingMode : ::System::Int32 {
    Horizontal = 0,
    Vertical = 1,
    HorizontalAndVertical = 2,
};
static_assert(sizeof(CinemachineGroupComposer__FramingMode) == 0x4, "CinemachineGroupComposer__FramingMode enum size mismatch");
} // namespace Cinemachine
