#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IngredientKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11546u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IngredientKind : ::System::Int32 {
    None = 0,
    Plate = 1,
    IceCream = 2,
    Strawberry = 3,
    Blueberry = 4,
    Chocolate = 5,
    Tofu = 6,
    Taiyaki = 7,
};
static_assert(sizeof(IngredientKind) == 0x4, "IngredientKind enum size mismatch");
} // namespace RPG::GameCore
