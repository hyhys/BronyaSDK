#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct SceneItemHLODStreamingLayer_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77179u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneItemHLODStreamingLayer_1_TypeDefinitionIndex = 77179u;
#pragma pack(push, 1)
class SceneItemHLODStreamingLayer_1 : public ::Il2CppObject {
public:
    using HLODProxyState = ::RPG::Client::OpenWorld::SceneItemHLODStreamingLayer_1__HLODProxyState;
    using HLODTransitionKind = ::RPG::Client::OpenWorld::SceneItemHLODStreamingLayer_1__HLODTransitionKind;
    using HLODTransitionContext = ::RPG::Client::OpenWorld::SceneItemHLODStreamingLayer_1__HLODTransitionContext;
    using HLODTransitionEnterRequest = ::RPG::Client::OpenWorld::SceneItemHLODStreamingLayer_1__HLODTransitionEnterRequest;
    using HLODTransitionMonitor = ::RPG::Client::OpenWorld::SceneItemHLODStreamingLayer_1__HLODTransitionMonitor;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::OpenWorld
