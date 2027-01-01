#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDragInteractable__DragPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81346u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertDragInteractable__DragPhase : ::System::Int32 {
    Idle = 0,
    Active = 1,
};
static_assert(sizeof(ComicDessertDragInteractable__DragPhase) == 0x4, "ComicDessertDragInteractable__DragPhase enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
