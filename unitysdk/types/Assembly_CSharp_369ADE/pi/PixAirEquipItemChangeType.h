#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipItemChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83958u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirEquipItemChangeType : ::System::Int32 {
    ENone = 0,
    ENewAdd = 1,
    EUpdateLevel = 2,
    EEnchant = 3,
    EOther = 4,
    ERemove = 5,
    EMove = 6,
    ESwap = 7,
};
static_assert(sizeof(PixAirEquipItemChangeType) == 0x4, "PixAirEquipItemChangeType enum size mismatch");
} // namespace RPG::Client::PixAir
