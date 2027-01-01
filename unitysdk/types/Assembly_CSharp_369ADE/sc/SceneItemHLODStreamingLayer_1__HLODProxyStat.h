#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct SceneItemHLODStreamingLayer_1__HLODProxyState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77180u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class SceneItemHLODStreamingLayer_1__HLODProxyState : ::System::Int32 {
    None = 0,
    PendingOrLoading = 1,
    Fading = 2,
    Ready = 3,
};
static_assert(sizeof(SceneItemHLODStreamingLayer_1__HLODProxyState) == 0x4, "SceneItemHLODStreamingLayer_1__HLODProxyState enum size mismatch");
} // namespace RPG::Client::OpenWorld
