#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightEquipCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10861u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEquipCategory : ::System::Int32 {
    None = 0,
    Basic = 1,
    Craftable = 2,
    Emblem = 3,
    Crown = 4,
    TraitSpecial = 5,
    Artifacts = 6,
    Radiant = 7,
    Support = 8,
    Other = 9,
    Material = 10,
    Trash = 11,
    GoldTrash = 12,
    Hack = 13,
    FateEquip = 14,
    Intrinsic = 15,
    SpotLightEquip = 16,
    Food = 17,
    Trailblaze = 18,
};
static_assert(sizeof(GridFightEquipCategory) == 0x4, "GridFightEquipCategory enum size mismatch");
} // namespace RPG::GameCore
