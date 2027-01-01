#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightEquipReturnPackEvent__EquipReturnPackSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67683u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEquipReturnPackEvent__EquipReturnPackSource : ::System::Int32 {
    None = 0,
    EquipCraft = 1,
    ForgeSelect = 2,
    RoleTakeOff = 3,
    Augment = 4,
};
static_assert(sizeof(GridFightEquipReturnPackEvent__EquipReturnPackSource) == 0x4, "GridFightEquipReturnPackEvent__EquipReturnPackSource enum size mismatch");
} // namespace RPG::Client
