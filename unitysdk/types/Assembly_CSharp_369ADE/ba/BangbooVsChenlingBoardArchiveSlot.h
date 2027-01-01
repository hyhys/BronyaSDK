#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingBoardArchiveSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82510u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingBoardArchiveSlot : ::System::Int32 {
    Unknown = 0,
    Support = 1,
    Occupier = 2,
};
static_assert(sizeof(BangbooVsChenlingBoardArchiveSlot) == 0x4, "BangbooVsChenlingBoardArchiveSlot enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
