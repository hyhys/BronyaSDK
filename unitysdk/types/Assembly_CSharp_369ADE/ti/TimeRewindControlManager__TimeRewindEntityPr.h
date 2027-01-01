#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindControlManager__TimeRewindEntityPreloadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63363u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindControlManager__TimeRewindEntityPreloadState : ::System::Int32 {
    Unload = 0,
    Loading = 1,
    Loaded = 2,
    LoadFailed = 3,
};
static_assert(sizeof(TimeRewindControlManager__TimeRewindEntityPreloadState) == 0x4, "TimeRewindControlManager__TimeRewindEntityPreloadState enum size mismatch");
} // namespace RPG::Client
