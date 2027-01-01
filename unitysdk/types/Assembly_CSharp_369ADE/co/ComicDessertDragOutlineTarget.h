#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDragOutlineTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81466u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertDragOutlineTarget : ::System::Int32 {
    None = 0,
    Customer = 1,
    DeliveryArea = 2,
    PrepOccupant = 3,
    CatCake = 4,
};
static_assert(sizeof(ComicDessertDragOutlineTarget) == 0x4, "ComicDessertDragOutlineTarget enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
