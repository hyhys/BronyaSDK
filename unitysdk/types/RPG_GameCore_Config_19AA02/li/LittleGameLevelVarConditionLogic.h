#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameLevelVarConditionLogic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19645u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameLevelVarConditionLogic : ::System::Int32 {
    And = 0,
    Or = 1,
};
static_assert(sizeof(LittleGameLevelVarConditionLogic) == 0x4, "LittleGameLevelVarConditionLogic enum size mismatch");
} // namespace RPG::GameCore
