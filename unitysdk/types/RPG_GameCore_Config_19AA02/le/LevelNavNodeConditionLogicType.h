#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelNavNodeConditionLogicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17943u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelNavNodeConditionLogicType : ::System::Int32 {
    Or = 0,
    And = 1,
};
static_assert(sizeof(LevelNavNodeConditionLogicType) == 0x4, "LevelNavNodeConditionLogicType enum size mismatch");
} // namespace RPG::GameCore
