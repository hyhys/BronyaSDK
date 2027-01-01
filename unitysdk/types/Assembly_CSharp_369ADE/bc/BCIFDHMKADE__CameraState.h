#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BCIFDHMKADE__CameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83278u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BCIFDHMKADE__CameraState : ::System::Int32 {
    Idle = 0,
    Swipe = 1,
    Recover = 2,
};
static_assert(sizeof(BCIFDHMKADE__CameraState) == 0x4, "BCIFDHMKADE__CameraState enum size mismatch");
