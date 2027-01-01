#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct SceneItemHLODStreamingLayer_1__HLODTransitionKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77181u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class SceneItemHLODStreamingLayer_1__HLODTransitionKind : ::System::Int32 {
    ShrinkToExpand = 0,
    ExpandToShrink = 1,
};
static_assert(sizeof(SceneItemHLODStreamingLayer_1__HLODTransitionKind) == 0x4, "SceneItemHLODStreamingLayer_1__HLODTransitionKind enum size mismatch");
} // namespace RPG::Client::OpenWorld
