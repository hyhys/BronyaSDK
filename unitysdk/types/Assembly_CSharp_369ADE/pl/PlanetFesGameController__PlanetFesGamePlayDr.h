#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesGameController__PlanetFesGamePlayDragModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69629u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesGameController__PlanetFesGamePlayDragModeEnum : ::System::Int32 {
    None = 0,
    Roaming = 1,
    EquipAvatar = 2,
    Manage = 3,
    Gathering = 4,
    Deliver = 5,
    Entrance = 6,
};
static_assert(sizeof(PlanetFesGameController__PlanetFesGamePlayDragModeEnum) == 0x4, "PlanetFesGameController__PlanetFesGamePlayDragModeEnum enum size mismatch");
} // namespace RPG::Client
