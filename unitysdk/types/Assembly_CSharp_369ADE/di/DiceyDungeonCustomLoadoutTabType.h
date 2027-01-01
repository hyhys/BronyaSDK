#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCustomLoadoutTabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86554u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonCustomLoadoutTabType : ::System::Int32 {
    Skill = 0,
    Miracle = 1,
};
static_assert(sizeof(DiceyDungeonCustomLoadoutTabType) == 0x4, "DiceyDungeonCustomLoadoutTabType enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
