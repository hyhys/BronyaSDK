#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirEquipmentState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45363u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirEquipmentState : ::System::Int32 {
    Invalid = 0,
    Normal = 1,
    Jammed = 2,
};
static_assert(sizeof(PixAirEquipmentState) == 0x4, "PixAirEquipmentState enum size mismatch");
} // namespace RPG::Client::LittleGame::PixAir
