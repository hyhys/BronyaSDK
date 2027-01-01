#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueFormulaCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10906u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueFormulaCategory : ::System::Int32 {
    Common = 1,
    Rare = 2,
    Epic = 3,
    Legendary = 4,
    PathEcho = 5,
};
static_assert(sizeof(RogueFormulaCategory) == 0x4, "RogueFormulaCategory enum size mismatch");
} // namespace RPG::GameCore
