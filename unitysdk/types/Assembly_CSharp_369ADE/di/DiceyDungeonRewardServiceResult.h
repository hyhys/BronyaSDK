#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonRewardServiceResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86111u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonRewardServiceResult : ::System::Int32 {
    Applied = 0,
    Cancelled = 1,
    Rerolled = 2,
    Rejected = 3,
};
static_assert(sizeof(DiceyDungeonRewardServiceResult) == 0x4, "DiceyDungeonRewardServiceResult enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
