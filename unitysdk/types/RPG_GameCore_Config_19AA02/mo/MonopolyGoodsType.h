#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyGoodsType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12469u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyGoodsType : ::System::Int32 {
    None = 0,
    Buff = 1,
    Dice = 2,
    CheatDice = 3,
    ReRoll = 4,
};
static_assert(sizeof(MonopolyGoodsType) == 0x4, "MonopolyGoodsType enum size mismatch");
} // namespace RPG::GameCore
