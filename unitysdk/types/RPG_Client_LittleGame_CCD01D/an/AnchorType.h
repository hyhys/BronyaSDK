#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct AnchorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45385u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnchorType : ::System::Int32 {
    Product = 0,
    Transport = 1,
    Plate = 2,
    IceCream = 3,
    Strawberry = 4,
    Blueberry = 5,
    Chocolate = 6,
    Tofu = 7,
    Taiyaki = 8,
    Effect = 9,
};
static_assert(sizeof(AnchorType) == 0x4, "AnchorType enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
