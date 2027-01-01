#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGCamera {
namespace offsets {
struct CameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47802u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraState : ::System::Int32 {
    BLEND = -99,
};
static_assert(sizeof(CameraState) == 0x4, "CameraState enum size mismatch");
} // namespace RPGCamera
