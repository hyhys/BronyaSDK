#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12450u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyItemType : ::System::Int32 {
    None = 0,
    Buff = 1,
    CommonDice = 2,
    CheatDice = 3,
    ReRoll = 4,
};
static_assert(sizeof(MonopolyItemType) == 0x4, "MonopolyItemType enum size mismatch");
} // namespace RPG::GameCore
