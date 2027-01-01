#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantDynamicValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11762u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantDynamicValueType : ::System::Int32 {
    RecipeID = 0,
    Phase = 1,
};
static_assert(sizeof(RestaurantDynamicValueType) == 0x4, "RestaurantDynamicValueType enum size mismatch");
} // namespace RPG::GameCore
