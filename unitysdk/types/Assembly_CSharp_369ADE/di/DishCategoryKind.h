#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct DishCategoryKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81710u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DishCategoryKind : ::System::Int32 {
    Single = 0,
    Batch = 1,
};
static_assert(sizeof(DishCategoryKind) == 0x4, "DishCategoryKind enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
