#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25644u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindState : ::System::Int32 {
    Stable = 0,
    Forward = 1,
    Rewind = 2,
    Rebuild = 3,
};
static_assert(sizeof(TimeRewindState) == 0x4, "TimeRewindState enum size mismatch");
} // namespace RPG::GameCore
