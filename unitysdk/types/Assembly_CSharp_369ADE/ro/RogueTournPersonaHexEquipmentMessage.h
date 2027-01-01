#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaHexEquipmentMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76234u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaHexEquipmentMessage : ::System::Int32 {
    None = 0,
    OnSelectedHexChanged = 1,
    OnEquippedHexChanged = 2,
    OnFilteredHexesChanged = 3,
};
static_assert(sizeof(RogueTournPersonaHexEquipmentMessage) == 0x4, "RogueTournPersonaHexEquipmentMessage enum size mismatch");
} // namespace RPG::Client
