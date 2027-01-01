#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelDimensionFilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17975u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelDimensionFilterType : ::System::Int32 {
    None = 0,
    All = 1,
    Expression = 2,
};
static_assert(sizeof(LevelDimensionFilterType) == 0x4, "LevelDimensionFilterType enum size mismatch");
} // namespace RPG::GameCore
