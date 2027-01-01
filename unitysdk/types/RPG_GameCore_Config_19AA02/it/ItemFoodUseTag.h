#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ItemFoodUseTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemFoodUseTag : ::System::Int32 {
    HP = 0,
    BP = 1,
    SP = 2,
};
static_assert(sizeof(ItemFoodUseTag) == 0x4, "ItemFoodUseTag enum size mismatch");
} // namespace RPG::GameCore
