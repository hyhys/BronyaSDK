#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonRandomStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81053u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonRandomStrategy : ::System::Int32 {
    Deterministic = 0,
    AlwaysFailProbability = 1,
};
static_assert(sizeof(DiceyDungeonRandomStrategy) == 0x4, "DiceyDungeonRandomStrategy enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
