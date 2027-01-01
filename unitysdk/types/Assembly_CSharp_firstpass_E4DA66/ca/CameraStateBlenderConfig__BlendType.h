#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGCamera {
namespace offsets {
struct CameraStateBlenderConfig__BlendType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraStateBlenderConfig__BlendType : ::System::Int32 {
    SPH = 0,
    POS = 1,
};
static_assert(sizeof(CameraStateBlenderConfig__BlendType) == 0x4, "CameraStateBlenderConfig__BlendType enum size mismatch");
} // namespace RPGCamera
