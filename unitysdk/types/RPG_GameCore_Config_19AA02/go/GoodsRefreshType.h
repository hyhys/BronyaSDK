#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GoodsRefreshType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15955u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GoodsRefreshType : ::System::Int32 {
    None = 0,
    DAILY = 1,
    WEEK = 2,
    MONTH = 3,
    ROGUE = 4,
    CYCLE = 5,
};
static_assert(sizeof(GoodsRefreshType) == 0x4, "GoodsRefreshType enum size mismatch");
} // namespace RPG::GameCore
