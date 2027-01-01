#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueChestGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10913u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueChestGroupType : ::System::Int32 {
    None = 0,
    SideChest = 1,
    CoinRoomChest = 2,
    BossChest = 3,
    AdventureChest = 4,
    BasinChest = 5,
};
static_assert(sizeof(RogueChestGroupType) == 0x4, "RogueChestGroupType enum size mismatch");
} // namespace RPG::GameCore
