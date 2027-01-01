#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingTutorialDropTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82769u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingTutorialDropTarget : ::System::Int32 {
    Any = 0,
    AbsoluteCell = 1,
    BossRelativeCell = 2,
};
static_assert(sizeof(BangbooVsChenlingTutorialDropTarget) == 0x4, "BangbooVsChenlingTutorialDropTarget enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
