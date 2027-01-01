#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGCamera {
namespace offsets {
struct CameraStateBlenderConfig__PoleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47796u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraStateBlenderConfig__PoleType : ::System::Int32 {
    TARGET_BACK = 0,
    KEEP_X = 1,
    NONE_ = 2,
};
static_assert(sizeof(CameraStateBlenderConfig__PoleType) == 0x4, "CameraStateBlenderConfig__PoleType enum size mismatch");
} // namespace RPGCamera
