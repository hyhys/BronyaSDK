#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindEntityIgnoreSelectRangeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59832u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindEntityIgnoreSelectRangeReason : ::System::Int32 {
    Task = 1,
};
static_assert(sizeof(TimeRewindEntityIgnoreSelectRangeReason) == 0x4, "TimeRewindEntityIgnoreSelectRangeReason enum size mismatch");
} // namespace RPG::GameCore
