#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelDimensionFilterExprListCompareType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17979u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelDimensionFilterExprListCompareType : ::System::Int32 {
    In = 0,
    NotIn = 1,
};
static_assert(sizeof(LevelDimensionFilterExprListCompareType) == 0x4, "LevelDimensionFilterExprListCompareType enum size mismatch");
} // namespace RPG::GameCore
