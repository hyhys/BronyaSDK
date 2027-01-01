#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DFOAEBGJJJG__RoomScopedDisableMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80297u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DFOAEBGJJJG__RoomScopedDisableMask : ::System::Int32 {
    None = 0,
    SceneCube = 1,
    Brick2D = 2,
    Trigger = 4,
    CameraSpaceTrigger = 8,
    All = 15,
};
static_assert(sizeof(DFOAEBGJJJG__RoomScopedDisableMask) == 0x4, "DFOAEBGJJJG__RoomScopedDisableMask enum size mismatch");
