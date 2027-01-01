#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PixAirEquipTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10698u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirEquipTag : ::System::Int32 {
    None = 0,
    Damage = 1,
    Burn = 2,
    Shield = 3,
    Haste = 4,
    Jam = 5,
    Charge = 6,
    Machine = 7,
    Hack = 8,
    Laser = 9,
    Toy = 10,
    Large = 11,
    Comic = 12,
    Food = 13,
    Small = 14,
    Core = 15,
};
static_assert(sizeof(PixAirEquipTag) == 0x4, "PixAirEquipTag enum size mismatch");
} // namespace RPG::GameCore
