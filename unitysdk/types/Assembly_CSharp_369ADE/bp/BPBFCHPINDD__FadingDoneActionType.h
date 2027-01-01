#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BPBFCHPINDD__FadingDoneActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77156u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BPBFCHPINDD__FadingDoneActionType : ::System::Int32 {
    None = 0,
    TransitionFadingDone = 1,
    VisibleShow = 2,
    HideFadingDone = 3,
    HideToPreload = 4,
};
static_assert(sizeof(BPBFCHPINDD__FadingDoneActionType) == 0x4, "BPBFCHPINDD__FadingDoneActionType enum size mismatch");
