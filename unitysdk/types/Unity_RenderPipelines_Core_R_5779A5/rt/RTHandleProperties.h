#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct RTHandleProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37269u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_previousViewportSize = 0x0u;
    static constexpr ::std::size_t kField_previousRenderTargetSize = 0x8u;
    static constexpr ::std::size_t kField_currentViewportSize = 0x10u;
    static constexpr ::std::size_t kField_currentRenderTargetSize = 0x18u;
    static constexpr ::std::size_t kField_rtHandleScale = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTHandleProperties_TypeDefinitionIndex = 37269u;
#pragma pack(push, 1)
struct RTHandleProperties {
    ::UnityEngine::Vector2Int previousViewportSize; // 0x0
    ::UnityEngine::Vector2Int previousRenderTargetSize; // 0x8
    ::UnityEngine::Vector2Int currentViewportSize; // 0x10
    ::UnityEngine::Vector2Int currentRenderTargetSize; // 0x18
    ::UnityEngine::Vector4 rtHandleScale; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTHandleProperties) == 0x30, "RTHandleProperties size mismatch");
static_assert(offsetof(RTHandleProperties, previousViewportSize) == 0x0, "RTHandleProperties.previousViewportSize offset mismatch");
static_assert(offsetof(RTHandleProperties, previousRenderTargetSize) == 0x8, "RTHandleProperties.previousRenderTargetSize offset mismatch");
static_assert(offsetof(RTHandleProperties, currentViewportSize) == 0x10, "RTHandleProperties.currentViewportSize offset mismatch");
static_assert(offsetof(RTHandleProperties, currentRenderTargetSize) == 0x18, "RTHandleProperties.currentRenderTargetSize offset mismatch");
static_assert(offsetof(RTHandleProperties, rtHandleScale) == 0x20, "RTHandleProperties.rtHandleScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
