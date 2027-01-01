#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonRewardObtainMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86659u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonRewardObtainMode : ::System::Int32 {
    Skill = 0,
    Miracle = 1,
};
static_assert(sizeof(DiceyDungeonRewardObtainMode) == 0x4, "DiceyDungeonRewardObtainMode enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
