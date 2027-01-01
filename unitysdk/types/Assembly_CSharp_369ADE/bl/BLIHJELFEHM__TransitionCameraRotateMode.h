#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BLIHJELFEHM__TransitionCameraRotateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BLIHJELFEHM__TransitionCameraRotateMode : ::System::Int32 {
    Default = 0,
    ByAngleSpeedValue = 1,
};
static_assert(sizeof(BLIHJELFEHM__TransitionCameraRotateMode) == 0x4, "BLIHJELFEHM__TransitionCameraRotateMode enum size mismatch");
