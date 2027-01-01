#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindSetIgnoreTickLodReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59831u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindSetIgnoreTickLodReason : ::System::Int32 {
    NotStableState = 0,
    Performance = 1,
};
static_assert(sizeof(TimeRewindSetIgnoreTickLodReason) == 0x4, "TimeRewindSetIgnoreTickLodReason enum size mismatch");
} // namespace RPG::GameCore
