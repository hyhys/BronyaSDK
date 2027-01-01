#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightSupplyDropType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightSupplyDropType : ::System::Int32 {
    None = 0,
    RoleRarity = 1,
    Item = 2,
    EquipCategory = 3,
};
static_assert(sizeof(GridFightSupplyDropType) == 0x4, "GridFightSupplyDropType enum size mismatch");
} // namespace RPG::GameCore
