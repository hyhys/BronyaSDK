#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelProgressNodeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86605u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonLevelProgressNodeState : ::System::Int32 {
    Current = 0,
    Finish = 1,
    Unfinish = 2,
};
static_assert(sizeof(DiceyDungeonLevelProgressNodeState) == 0x4, "DiceyDungeonLevelProgressNodeState enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
