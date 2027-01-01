#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JLOBJGBDCOD__FocusTimingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51621u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JLOBJGBDCOD__FocusTimingType : ::System::Int32 {
    OnAppeared = 0,
    OnEnterTransitionEnd = 1,
    Manual = 2,
};
static_assert(sizeof(JLOBJGBDCOD__FocusTimingType) == 0x4, "JLOBJGBDCOD__FocusTimingType enum size mismatch");
