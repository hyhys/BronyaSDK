#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48221u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionType : ::System::Int32 {
    Click = 0,
    Impression = 1,
    Pageview = 2,
    Pagehide = 3,
    Refresh = 4,
    Loadmore = 5,
};
static_assert(sizeof(ActionType) == 0x4, "ActionType enum size mismatch");
} // namespace MiHoYo::SDK
