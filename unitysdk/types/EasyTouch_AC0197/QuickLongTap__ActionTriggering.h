#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickLongTap__ActionTriggering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41897u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickLongTap__ActionTriggering : ::System::Int32 {
    Start = 0,
    InProgress = 1,
    End = 2,
};
static_assert(sizeof(QuickLongTap__ActionTriggering) == 0x4, "QuickLongTap__ActionTriggering enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
