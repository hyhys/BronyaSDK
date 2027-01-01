#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CCMOIFIMAIL__OverrideAspect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77170u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CCMOIFIMAIL__OverrideAspect : ::System::Int32 {
    Visibility = 0,
    Collision = 1,
    Count = 2,
};
static_assert(sizeof(CCMOIFIMAIL__OverrideAspect) == 0x4, "CCMOIFIMAIL__OverrideAspect enum size mismatch");
