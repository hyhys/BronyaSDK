#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct IngredientType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45443u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IngredientType : ::System::Int32 {
    Base = 0,
    Filling = 1,
    Decoration = 2,
};
static_assert(sizeof(IngredientType) == 0x4, "IngredientType enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
