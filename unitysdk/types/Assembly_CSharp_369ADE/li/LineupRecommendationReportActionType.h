#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LineupRecommendationReportActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71256u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LineupRecommendationReportActionType : ::System::Int32 {
    OpenTab = 1,
    ChangeShowOwnership = 2,
    RefreshRecommend = 3,
};
static_assert(sizeof(LineupRecommendationReportActionType) == 0x4, "LineupRecommendationReportActionType enum size mismatch");
} // namespace RPG::Client
