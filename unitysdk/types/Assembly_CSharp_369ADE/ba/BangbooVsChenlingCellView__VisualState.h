#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingCellView__VisualState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82569u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingCellView__VisualState : ::System::Int32 {
    Normal = 0,
    AvailablePlace = 1,
    AvailableSkill = 2,
    PreviewPlace = 3,
    AvailableCombine = 4,
    PreviewCombine = 5,
    UnavailablePlace = 6,
    Hover = 7,
};
static_assert(sizeof(BangbooVsChenlingCellView__VisualState) == 0x4, "BangbooVsChenlingCellView__VisualState enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
