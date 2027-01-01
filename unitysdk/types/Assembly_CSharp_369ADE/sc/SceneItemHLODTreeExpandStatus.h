#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct SceneItemHLODTreeExpandStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77185u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SceneItemHLODTreeExpandStatus : ::System::Int32 {
    None = 0,
    Expand = 1,
    Shrink = 2,
    ExpandToShrink = 3,
    ShrinkToExpand = 4,
    Disable = 5,
};
static_assert(sizeof(SceneItemHLODTreeExpandStatus) == 0x4, "SceneItemHLODTreeExpandStatus enum size mismatch");
} // namespace RPG::Client::OpenWorld
