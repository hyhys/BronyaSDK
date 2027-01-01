#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGamePixAirEquipmentFaction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25679u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGamePixAirEquipmentFaction : ::System::Int32 {
    Any = 0,
    Ally = 1,
    Enemy = 2,
};
static_assert(sizeof(LittleGamePixAirEquipmentFaction) == 0x4, "LittleGamePixAirEquipmentFaction enum size mismatch");
} // namespace RPG::GameCore
