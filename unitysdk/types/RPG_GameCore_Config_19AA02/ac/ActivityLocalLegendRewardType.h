#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityLocalLegendRewardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12264u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityLocalLegendRewardType : ::System::Int32 {
    EasyHard = 1,
    Fearless = 2,
};
static_assert(sizeof(ActivityLocalLegendRewardType) == 0x4, "ActivityLocalLegendRewardType enum size mismatch");
} // namespace RPG::GameCore
