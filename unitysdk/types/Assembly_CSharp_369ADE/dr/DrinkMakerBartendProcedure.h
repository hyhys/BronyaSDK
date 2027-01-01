#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBartendProcedure_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66217u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerBartendProcedure : ::System::Int32 {
    Cup = 1,
    Ice = 2,
    Ingredient = 3,
    Deco = 4,
};
static_assert(sizeof(DrinkMakerBartendProcedure) == 0x4, "DrinkMakerBartendProcedure enum size mismatch");
} // namespace RPG::Client
