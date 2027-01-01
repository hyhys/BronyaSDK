#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingCellInputKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82631u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingCellInputKind : ::System::Int32 {
    DragBegan = 0,
    DragEntered = 1,
    DragExited = 2,
    Dropped = 3,
    Clicked = 4,
    DropRejected = 5,
};
static_assert(sizeof(BangbooVsChenlingCellInputKind) == 0x4, "BangbooVsChenlingCellInputKind enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
