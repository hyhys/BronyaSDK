#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ItemFoodTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14376u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemFoodTargetType : ::System::Int32 {
    All = 0,
    Alive = 1,
    Dead = 2,
};
static_assert(sizeof(ItemFoodTargetType) == 0x4, "ItemFoodTargetType enum size mismatch");
} // namespace RPG::GameCore
