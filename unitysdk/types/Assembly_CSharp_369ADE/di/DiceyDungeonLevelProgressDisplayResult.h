#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelProgressDisplayResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86606u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonLevelProgressDisplayResult : ::System::Int32 {
    Completed = 0,
    Aborted = 1,
};
static_assert(sizeof(DiceyDungeonLevelProgressDisplayResult) == 0x4, "DiceyDungeonLevelProgressDisplayResult enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
