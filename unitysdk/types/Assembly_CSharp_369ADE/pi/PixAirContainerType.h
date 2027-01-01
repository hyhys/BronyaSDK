#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirContainerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84025u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirContainerType : ::System::Int32 {
    EquipBar = 0,
    Bag = 1,
};
static_assert(sizeof(PixAirContainerType) == 0x4, "PixAirContainerType enum size mismatch");
} // namespace RPG::Client::PixAir
