#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertGamepadButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81399u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertGamepadButton : ::System::Int32 {
    Taiyaki = 0,
    ServingArea = 1,
    ServingSlot1 = 2,
    ServingSlot2 = 3,
    ServingSlot3 = 4,
    TofuBasket = 5,
    IceCreamBasket = 6,
    PrepareArea = 7,
    StrawberryBasket = 8,
    BlueBerryBasket = 9,
    IceMachine = 10,
    PlateBasket = 11,
    ChocolateBasket = 12,
};
static_assert(sizeof(ComicDessertGamepadButton) == 0x4, "ComicDessertGamepadButton enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
