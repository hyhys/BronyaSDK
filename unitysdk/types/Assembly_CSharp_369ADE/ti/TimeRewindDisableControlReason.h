#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindDisableControlReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59836u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindDisableControlReason : ::System::Int32 {
    Debug = 1,
    TaskDisable = 2,
};
static_assert(sizeof(TimeRewindDisableControlReason) == 0x4, "TimeRewindDisableControlReason enum size mismatch");
} // namespace RPG::GameCore
