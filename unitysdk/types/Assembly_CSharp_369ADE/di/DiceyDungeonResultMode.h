#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonResultMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86642u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonResultMode : ::System::Int32 {
    StoryWin = 0,
    StoryLose = 1,
    Challenge = 2,
};
static_assert(sizeof(DiceyDungeonResultMode) == 0x4, "DiceyDungeonResultMode enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
