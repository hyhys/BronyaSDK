#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HJIAHMMPICB__NpcStateControlSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HJIAHMMPICB__NpcStateControlSource : ::System::Int32 {
    EraFlipRegionState = 0,
    EraFlipDeviceControl = 1,
    EraFlipDeviceVolume = 2,
    EraFlipDeviceFollowPlayer = 3,
    Count = 4,
};
static_assert(sizeof(HJIAHMMPICB__NpcStateControlSource) == 0x4, "HJIAHMMPICB__NpcStateControlSource enum size mismatch");
