#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct TimelineEventArgument__ParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50334u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineEventArgument__ParamType : ::System::Int32 {
    Str = 0,
    Int = 1,
    Float = 2,
    Vector3 = 3,
};
static_assert(sizeof(TimelineEventArgument__ParamType) == 0x4, "TimelineEventArgument__ParamType enum size mismatch");
} // namespace RPGTools::Timeline
