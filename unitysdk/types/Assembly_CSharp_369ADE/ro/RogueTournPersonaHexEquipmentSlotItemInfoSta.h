#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaHexEquipmentSlotItemInfoState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76222u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaHexEquipmentSlotItemInfoState : ::System::Int32 {
    Invalid = 0,
    Locked = 1,
    Equippable = 2,
    Equipped = 3,
};
static_assert(sizeof(RogueTournPersonaHexEquipmentSlotItemInfoState) == 0x4, "RogueTournPersonaHexEquipmentSlotItemInfoState enum size mismatch");
} // namespace RPG::Client
