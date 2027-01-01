#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelNavNodeInnerConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17942u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelNavNodeInnerConditionType : ::System::Int32 {
    FSV = 0,
    FloorConstValue = 1,
    GroupProperty = 2,
};
static_assert(sizeof(LevelNavNodeInnerConditionType) == 0x4, "LevelNavNodeInnerConditionType enum size mismatch");
} // namespace RPG::GameCore
