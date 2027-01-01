#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonStoryLevelProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86021u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonStoryLevelProgress : ::System::Int32 {
    Locked = 0,
    Available = 1,
    Completed = 2,
};
static_assert(sizeof(DiceyDungeonStoryLevelProgress) == 0x4, "DiceyDungeonStoryLevelProgress enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
