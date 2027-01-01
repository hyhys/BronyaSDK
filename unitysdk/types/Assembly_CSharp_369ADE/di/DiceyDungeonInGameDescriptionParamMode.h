#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonInGameDescriptionParamMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86002u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonInGameDescriptionParamMode : ::System::Int32 {
    TargetBuffStack = 0,
    TurnUsedDiceCount = 1,
};
static_assert(sizeof(DiceyDungeonInGameDescriptionParamMode) == 0x4, "DiceyDungeonInGameDescriptionParamMode enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
