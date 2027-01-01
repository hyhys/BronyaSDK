#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonDiceOverflowRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85993u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonDiceOverflowRule : ::System::Int32 {
    Discard = 0,
};
static_assert(sizeof(DiceyDungeonDiceOverflowRule) == 0x4, "DiceyDungeonDiceOverflowRule enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
