#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightHandBookEquipItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67641u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightHandBookEquipItemType : ::System::Int32 {
    Basic = 0,
    Craftable = 1,
    Radiant = 2,
    Emblem = 3,
    Special = 4,
    Consumable = 5,
};
static_assert(sizeof(GridFightHandBookEquipItemType) == 0x4, "GridFightHandBookEquipItemType enum size mismatch");
} // namespace RPG::Client
