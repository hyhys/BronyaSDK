#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDeviceID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81390u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertDeviceID : ::System::UInt32 {
    None = 0u,
    PrepArea = 1u,
    ChocolateBasket = 2u,
    Delivery = 3u,
    TaiyakiGrill = 4u,
    CatCake = 5u,
    StrawberryBasket = 6u,
    BlueberryBasket = 7u,
    TofuBasket = 8u,
    IceMachine = 9u,
    IceCreamBasket = 10u,
    PlateBasket = 11u,
};
static_assert(sizeof(ComicDessertDeviceID) == 0x4, "ComicDessertDeviceID enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
