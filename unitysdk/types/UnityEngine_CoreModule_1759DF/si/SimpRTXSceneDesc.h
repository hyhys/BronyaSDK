#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXSceneDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4907u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sceneTag = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXSceneDesc_TypeDefinitionIndex = 4907u;
#pragma pack(push, 1)
struct SimpRTXSceneDesc {
    ::UnityEngine::Rendering::SimpRTXTag128 sceneTag; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXSceneDesc) == 0x10, "SimpRTXSceneDesc size mismatch");
static_assert(offsetof(SimpRTXSceneDesc, sceneTag) == 0x0, "SimpRTXSceneDesc.sceneTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
