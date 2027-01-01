#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerTagSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13597u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerTagSourceType : ::System::Int32 {
    None = 0,
    Ingredient = 1,
    Cup = 2,
    Ice = 3,
    Decoration = 4,
    Layer = 5,
    Mix = 6,
};
static_assert(sizeof(DrinkMakerTagSourceType) == 0x4, "DrinkMakerTagSourceType enum size mismatch");
} // namespace RPG::GameCore
