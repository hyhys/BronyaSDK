#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelCompareType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16424u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelCompareType : ::System::Int32 {
    None = 0,
    Greater = 1,
    Less = 2,
    Equal = 3,
    LessOrEqual = 4,
    GreaterOrEqual = 5,
    BitAnd = 6,
};
static_assert(sizeof(ChimeraDuelCompareType) == 0x4, "ChimeraDuelCompareType enum size mismatch");
} // namespace RPG::GameCore
