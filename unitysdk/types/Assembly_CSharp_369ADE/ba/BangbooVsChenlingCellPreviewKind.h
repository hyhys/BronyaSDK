#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingCellPreviewKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82732u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingCellPreviewKind : ::System::Int32 {
    None = 0,
    Placeable = 1,
    Combinable = 2,
    Skill = 3,
    Unavailable = 4,
};
static_assert(sizeof(BangbooVsChenlingCellPreviewKind) == 0x4, "BangbooVsChenlingCellPreviewKind enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
