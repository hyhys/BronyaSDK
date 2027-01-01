#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct NewsTickerViewportCheckResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72141u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NewsTickerViewportCheckResult : ::System::Int32 {
    Inside = 0,
    BeforeMoveIn = 1,
    AfterMoveOut = 2,
};
static_assert(sizeof(NewsTickerViewportCheckResult) == 0x4, "NewsTickerViewportCheckResult enum size mismatch");
} // namespace RPG::Client
