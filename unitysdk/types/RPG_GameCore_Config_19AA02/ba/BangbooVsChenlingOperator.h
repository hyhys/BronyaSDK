#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingOperator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17205u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingOperator : ::System::Int32 {
    Add = 0,
    Sub = 1,
    Mul = 2,
    Div = 3,
    Set = 4,
};
static_assert(sizeof(BangbooVsChenlingOperator) == 0x4, "BangbooVsChenlingOperator enum size mismatch");
} // namespace RPG::GameCore
