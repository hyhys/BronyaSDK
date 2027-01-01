#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct GamepadFocusKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81401u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GamepadFocusKind : ::System::Int32 {
    None = 0,
    Button = 1,
    OrderBubble = 2,
    CatCakeOrder = 3,
};
static_assert(sizeof(GamepadFocusKind) == 0x4, "GamepadFocusKind enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
