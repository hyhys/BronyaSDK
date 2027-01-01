#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StreamingLayerName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25542u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingLayerName : ::System::Int32 {
    None = 0,
    Prop = 1,
    StandAloneProp = 2,
    StandAloneObjects = 3,
    Building = 4,
    BuildingLarge = 5,
    Landmark = 6,
    MiddleDistantView = 7,
    DistantView = 8,
};
static_assert(sizeof(StreamingLayerName) == 0x4, "StreamingLayerName enum size mismatch");
} // namespace RPG::GameCore
