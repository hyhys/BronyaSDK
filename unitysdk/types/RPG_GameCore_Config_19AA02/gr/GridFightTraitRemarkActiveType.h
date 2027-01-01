#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitRemarkActiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14151u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitRemarkActiveType : ::System::Int32 {
    None = 0,
    RoleActivate = 1,
    LayerEqual = 2,
    LayerGreaterEqual = 3,
    EquipActivate = 4,
    Default = 5,
    CoreRoleByEquipNumActivate = 6,
    CoreRoleActivate = 7,
    ExpertActivate = 8,
    RandomPropertyByRole = 9,
    RandomPropertyByEquip = 10,
    EffectRoleActivate = 11,
    EffectEquipActivate = 12,
    RoleActivateByFormation = 13,
    ParamInRange = 14,
};
static_assert(sizeof(GridFightTraitRemarkActiveType) == 0x4, "GridFightTraitRemarkActiveType enum size mismatch");
} // namespace RPG::GameCore
