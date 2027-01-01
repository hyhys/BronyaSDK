#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MazeBuffUseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14550u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MazeBuffUseType : ::System::Int32 {
    None = 0,
    TriggerBattle = 1,
    AddBattleBuff = 2,
    SummonUnit = 3,
    Special = 4,
    TriggerBattleIgnoreWeakness = 5,
    AddBattleBuffIgnoreWeakness = 6,
};
static_assert(sizeof(MazeBuffUseType) == 0x4, "MazeBuffUseType enum size mismatch");
} // namespace RPG::GameCore
