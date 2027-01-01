#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXRendererHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXRendererTransformDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4910u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderer = 0x0u;
    static constexpr ::std::size_t kField_localToWorld = 0x8u;
    static constexpr ::std::size_t kField_worldToLocal = 0x48u;
    static constexpr ::std::size_t kField_worldBoundsMin = 0x88u;
    static constexpr ::std::size_t kField_worldBoundsMax = 0x94u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXRendererTransformDesc_TypeDefinitionIndex = 4910u;
#pragma pack(push, 1)
struct SimpRTXRendererTransformDesc {
    ::UnityEngine::Rendering::SimpRTXRendererHandle renderer; // 0x0
    ::UnityEngine::Matrix4x4 localToWorld; // 0x8
    ::UnityEngine::Matrix4x4 worldToLocal; // 0x48
    ::UnityEngine::Vector3 worldBoundsMin; // 0x88
    ::UnityEngine::Vector3 worldBoundsMax; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXRendererTransformDesc) == 0xA0, "SimpRTXRendererTransformDesc size mismatch");
static_assert(offsetof(SimpRTXRendererTransformDesc, renderer) == 0x0, "SimpRTXRendererTransformDesc.renderer offset mismatch");
static_assert(offsetof(SimpRTXRendererTransformDesc, localToWorld) == 0x8, "SimpRTXRendererTransformDesc.localToWorld offset mismatch");
static_assert(offsetof(SimpRTXRendererTransformDesc, worldToLocal) == 0x48, "SimpRTXRendererTransformDesc.worldToLocal offset mismatch");
static_assert(offsetof(SimpRTXRendererTransformDesc, worldBoundsMin) == 0x88, "SimpRTXRendererTransformDesc.worldBoundsMin offset mismatch");
static_assert(offsetof(SimpRTXRendererTransformDesc, worldBoundsMax) == 0x94, "SimpRTXRendererTransformDesc.worldBoundsMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
