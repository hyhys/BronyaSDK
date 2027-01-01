#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Recommend {
namespace offsets {
struct GoodRelicRecommendType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GoodRelicRecommendType : ::System::Int32 {
    None = 0,
    GoodRecommend = 1,
    GrowthRecommend = 2,
};
static_assert(sizeof(GoodRelicRecommendType) == 0x4, "GoodRelicRecommendType enum size mismatch");
} // namespace RPG::Client::Recommend
