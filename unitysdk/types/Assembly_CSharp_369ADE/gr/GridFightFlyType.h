#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightFlyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67197u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightFlyType : ::System::Int32 {
    Default = 0,
    Rank1 = 1,
    Rank2 = 2,
    Rank3 = 3,
    Rank4 = 4,
    Rank5 = 5,
    Rank6 = 6,
    Cyrene = 7,
    Upgrade = 8,
    Buy = 9,
    Gold = 10,
    FastGold = 11,
};
static_assert(sizeof(GridFightFlyType) == 0x4, "GridFightFlyType enum size mismatch");
} // namespace RPG::Client
