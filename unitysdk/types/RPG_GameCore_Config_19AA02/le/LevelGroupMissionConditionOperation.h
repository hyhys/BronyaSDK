#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupMissionConditionOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17964u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelGroupMissionConditionOperation : ::System::Int32 {
    And = 0,
    Or = 1,
};
static_assert(sizeof(LevelGroupMissionConditionOperation) == 0x4, "LevelGroupMissionConditionOperation enum size mismatch");
} // namespace RPG::GameCore
