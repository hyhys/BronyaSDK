#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightBattleShowDetailType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75553u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightBattleShowDetailType : ::System::Int32 {
    None = 0,
    Avatar = 1,
    Trait = 2,
    Equip = 3,
    Consumable = 4,
    HP = 5,
    Coin = 6,
    Elation = 7,
};
static_assert(sizeof(GridFightBattleShowDetailType) == 0x4, "GridFightBattleShowDetailType enum size mismatch");
} // namespace RPG::Client
