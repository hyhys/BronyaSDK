#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BoundsDrawer__BoundsDrawerInspectorMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49161u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoundsDrawer__BoundsDrawerInspectorMode : ::System::Int32 {
    Summary = 0,
    StagePrefabInfo = 1,
    ItemData = 2,
    LodTemplate = 3,
    OwnerInstance = 4,
    DuplicateRefs = 5,
    RawAll = 6,
};
static_assert(sizeof(BoundsDrawer__BoundsDrawerInspectorMode) == 0x4, "BoundsDrawer__BoundsDrawerInspectorMode enum size mismatch");
