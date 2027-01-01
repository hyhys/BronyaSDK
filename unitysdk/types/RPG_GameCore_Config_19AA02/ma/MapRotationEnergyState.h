#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapRotationEnergyState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapRotationEnergyState : ::System::Int32 {
    None = 0,
    Normal = 1,
    Full = 2,
    Empty = 3,
};
static_assert(sizeof(MapRotationEnergyState) == 0x4, "MapRotationEnergyState enum size mismatch");
} // namespace RPG::GameCore
