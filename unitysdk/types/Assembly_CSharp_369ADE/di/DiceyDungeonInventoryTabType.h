#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonInventoryTabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86019u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonInventoryTabType : ::System::Int32 {
    Skill = 0,
    Miracle = 1,
};
static_assert(sizeof(DiceyDungeonInventoryTabType) == 0x4, "DiceyDungeonInventoryTabType enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
