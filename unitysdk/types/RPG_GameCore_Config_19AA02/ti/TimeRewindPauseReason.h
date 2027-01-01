#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindPauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25641u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindPauseReason : ::System::Int32 {
    Default = 0,
    Task = 1,
    Skill = 2,
    PauseItem = 3,
};
static_assert(sizeof(TimeRewindPauseReason) == 0x4, "TimeRewindPauseReason enum size mismatch");
} // namespace RPG::GameCore
