#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelGraphOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10802u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelGraphOperationType : ::System::Int32 {
    TriggerBattlePerform = 0,
    BattlePerformStorySelect = 1,
};
static_assert(sizeof(LevelGraphOperationType) == 0x4, "LevelGraphOperationType enum size mismatch");
} // namespace RPG::GameCore
