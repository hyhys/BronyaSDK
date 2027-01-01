#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityCountRefreshType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11889u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityCountRefreshType : ::System::Int32 {
    NoRefresh = 0,
    DailyRefresh = 1,
    DailyAccumulateRefresh = 2,
};
static_assert(sizeof(ActivityCountRefreshType) == 0x4, "ActivityCountRefreshType enum size mismatch");
} // namespace RPG::GameCore
