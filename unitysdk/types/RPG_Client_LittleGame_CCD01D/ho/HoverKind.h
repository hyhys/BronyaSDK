#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct HoverKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45434u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoverKind : ::System::Int32 {
    Device = 0,
    SlotOccupant = 1,
};
static_assert(sizeof(HoverKind) == 0x4, "HoverKind enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
