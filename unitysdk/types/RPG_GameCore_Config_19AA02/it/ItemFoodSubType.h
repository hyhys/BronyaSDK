#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ItemFoodSubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14375u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemFoodSubType : ::System::Int32 {
    Unknown = 0,
    Lineup = 1,
    Avatar = 2,
    External = 3,
};
static_assert(sizeof(ItemFoodSubType) == 0x4, "ItemFoodSubType enum size mismatch");
} // namespace RPG::GameCore
