#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineConfiner__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41319u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineConfiner__Mode : ::System::Int32 {
    Confine2D = 0,
    Confine3D = 1,
};
static_assert(sizeof(CinemachineConfiner__Mode) == 0x4, "CinemachineConfiner__Mode enum size mismatch");
} // namespace Cinemachine
