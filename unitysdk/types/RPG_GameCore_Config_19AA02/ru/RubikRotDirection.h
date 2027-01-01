#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RubikRotDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10803u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RubikRotDirection : ::System::Int32 {
    A1 = 0,
    A2 = 1,
    A3 = 2,
    B1_ = 3,
    B2_ = 4,
    B3 = 5,
    C1 = 6,
    C2 = 7,
    C3 = 8,
};
static_assert(sizeof(RubikRotDirection) == 0x4, "RubikRotDirection enum size mismatch");
} // namespace RPG::GameCore
