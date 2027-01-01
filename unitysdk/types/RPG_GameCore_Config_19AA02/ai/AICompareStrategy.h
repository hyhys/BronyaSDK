#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AICompareStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16102u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AICompareStrategy : ::System::Int32 {
    Unknow = 0,
    Min = 1,
    MinRatio = 2,
    Max = 3,
    MaxRatio = 4,
    Compare = 5,
};
static_assert(sizeof(AICompareStrategy) == 0x4, "AICompareStrategy enum size mismatch");
} // namespace RPG::GameCore
