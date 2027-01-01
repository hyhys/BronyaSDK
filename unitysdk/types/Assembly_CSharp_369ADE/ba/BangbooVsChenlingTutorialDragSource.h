#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingTutorialDragSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82768u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingTutorialDragSource : ::System::Int32 {
    Any = 0,
    CardOnly = 1,
    CellOnly = 2,
    ProductOnly = 3,
};
static_assert(sizeof(BangbooVsChenlingTutorialDragSource) == 0x4, "BangbooVsChenlingTutorialDragSource enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
