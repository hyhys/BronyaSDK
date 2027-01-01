#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameValueCompareType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25681u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameValueCompareType : ::System::Int32 {
    Equal = 0,
    NotEqual = 1,
    Greater = 2,
    GreaterOrEqual = 3,
    Less = 4,
    LessOrEqual = 5,
};
static_assert(sizeof(LittleGameValueCompareType) == 0x4, "LittleGameValueCompareType enum size mismatch");
} // namespace RPG::GameCore
