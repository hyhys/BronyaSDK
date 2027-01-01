#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatValueCompare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16639u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatValueCompare : ::System::Int32 {
    Less = 0,
    LessEqual = 1,
    Equal = 2,
    Greater = 3,
    GreaterEqual = 4,
};
static_assert(sizeof(DiceCombatValueCompare) == 0x4, "DiceCombatValueCompare enum size mismatch");
} // namespace RPG::GameCore
