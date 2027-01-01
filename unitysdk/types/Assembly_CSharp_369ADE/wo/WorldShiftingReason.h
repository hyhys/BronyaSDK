#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WorldShiftingReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63487u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WorldShiftingReason : ::System::Int32 {
    MapRotationReset = 0,
    MapRotation = 1,
};
static_assert(sizeof(WorldShiftingReason) == 0x4, "WorldShiftingReason enum size mismatch");
} // namespace RPG::Client
