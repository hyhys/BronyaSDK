#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon::Network {
namespace offsets {
struct DiceyDungeonRewardApplyResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86683u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonRewardApplyResult : ::System::Int32 {
    Applied = 0,
    Rejected = 1,
};
static_assert(sizeof(DiceyDungeonRewardApplyResult) == 0x4, "DiceyDungeonRewardApplyResult enum size mismatch");
} // namespace RPG::Client::DiceyDungeon::Network
