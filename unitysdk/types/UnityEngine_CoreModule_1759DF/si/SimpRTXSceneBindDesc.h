#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXSceneBindDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4908u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sceneTag = 0x0u;
    static constexpr ::std::size_t kField_missingScenePolicy = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXSceneBindDesc_TypeDefinitionIndex = 4908u;
#pragma pack(push, 1)
struct SimpRTXSceneBindDesc {
    ::UnityEngine::Rendering::SimpRTXTag128 sceneTag; // 0x0
    ::System::UInt32 missingScenePolicy; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXSceneBindDesc) == 0x14, "SimpRTXSceneBindDesc size mismatch");
static_assert(offsetof(SimpRTXSceneBindDesc, sceneTag) == 0x0, "SimpRTXSceneBindDesc.sceneTag offset mismatch");
static_assert(offsetof(SimpRTXSceneBindDesc, missingScenePolicy) == 0x10, "SimpRTXSceneBindDesc.missingScenePolicy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
