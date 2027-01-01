#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct GamepadDragTargetKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81484u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GamepadDragTargetKind : ::System::Int32 {
    None = 0,
    Button = 1,
    Bubble = 2,
    CatCake = 3,
};
static_assert(sizeof(GamepadDragTargetKind) == 0x4, "GamepadDragTargetKind enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
