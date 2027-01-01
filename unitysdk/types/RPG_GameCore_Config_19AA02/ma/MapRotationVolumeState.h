#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapRotationVolumeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17826u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapRotationVolumeState : ::System::Int32 {
    Unused = 0,
    Used = 1,
};
static_assert(sizeof(MapRotationVolumeState) == 0x4, "MapRotationVolumeState enum size mismatch");
} // namespace RPG::GameCore
