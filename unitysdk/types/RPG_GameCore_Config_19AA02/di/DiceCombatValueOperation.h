#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatValueOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16664u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatValueOperation : ::System::Int32 {
    Set = 0,
    Add = 1,
    Sub = 2,
    Multiply = 3,
    Divide = 4,
};
static_assert(sizeof(DiceCombatValueOperation) == 0x4, "DiceCombatValueOperation enum size mismatch");
} // namespace RPG::GameCore
