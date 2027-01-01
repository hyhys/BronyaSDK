#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct GamepadPickupSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81402u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GamepadPickupSource : ::System::Int32 {
    None = 0,
    PrepArea = 1,
    Delivery = 2,
    Taiyaki = 3,
    Tofu = 4,
    Device = 5,
};
static_assert(sizeof(GamepadPickupSource) == 0x4, "GamepadPickupSource enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
