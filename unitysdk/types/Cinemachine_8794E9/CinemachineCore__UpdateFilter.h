#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineCore__UpdateFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41403u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineCore__UpdateFilter : ::System::Int32 {
    Fixed = 0,
    Late = 1,
    Smart = 8,
    SmartFixed = 8,
    SmartLate = 9,
};
static_assert(sizeof(CinemachineCore__UpdateFilter) == 0x4, "CinemachineCore__UpdateFilter enum size mismatch");
} // namespace Cinemachine
