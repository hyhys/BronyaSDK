#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapConnectivityEdgeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18166u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapConnectivityEdgeType : ::System::Int32 {
    Default = 0,
    Teleport = 1,
    FiveDimEntrance = 2,
    FiveDimTeleport = 3,
};
static_assert(sizeof(MapConnectivityEdgeType) == 0x4, "MapConnectivityEdgeType enum size mismatch");
} // namespace RPG::GameCore
