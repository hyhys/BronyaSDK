#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimelineWrapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25640u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineWrapMode : ::System::Int32 {
    Hold = 0,
    Loop = 1,
    None = 2,
};
static_assert(sizeof(TimelineWrapMode) == 0x4, "TimelineWrapMode enum size mismatch");
} // namespace RPG::GameCore
