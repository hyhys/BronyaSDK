#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineTransposer__AngularDampingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41382u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineTransposer__AngularDampingMode : ::System::Int32 {
    Euler = 0,
    Quaternion = 1,
};
static_assert(sizeof(CinemachineTransposer__AngularDampingMode) == 0x4, "CinemachineTransposer__AngularDampingMode enum size mismatch");
} // namespace Cinemachine
