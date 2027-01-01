#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindGlobalUnselectableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63371u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindGlobalUnselectableReason : ::System::Int32 {
    QteCatchGhost = 0,
    Task = 1,
};
static_assert(sizeof(TimeRewindGlobalUnselectableReason) == 0x4, "TimeRewindGlobalUnselectableReason enum size mismatch");
} // namespace RPG::Client
