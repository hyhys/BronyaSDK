#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertKeymapNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81491u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertKeymapNode : ::System::Int32 {
    IceMachine = 0,
    IceCreamBasket = 1,
    StrawberryBasket = 2,
    BlueberryBasket = 3,
    ChocolateBasket = 4,
    CatCake = 5,
    Taiyaki = 6,
    Tofu = 7,
    Plate = 8,
};
static_assert(sizeof(ComicDessertKeymapNode) == 0x4, "ComicDessertKeymapNode enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
