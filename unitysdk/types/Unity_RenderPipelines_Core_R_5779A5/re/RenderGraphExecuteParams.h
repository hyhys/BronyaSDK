#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/ms/MSAASamples.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphExecuteParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37134u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderingWidth = 0x0u;
    static constexpr ::std::size_t kField_renderingHeight = 0x4u;
    static constexpr ::std::size_t kField_msaaSamples = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraphExecuteParams_TypeDefinitionIndex = 37134u;
#pragma pack(push, 1)
struct RenderGraphExecuteParams {
    ::System::Int32 renderingWidth; // 0x0
    ::System::Int32 renderingHeight; // 0x4
    ::UnityEngine::Rendering::MSAASamples msaaSamples; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraphExecuteParams) == 0xC, "RenderGraphExecuteParams size mismatch");
static_assert(offsetof(RenderGraphExecuteParams, renderingWidth) == 0x0, "RenderGraphExecuteParams.renderingWidth offset mismatch");
static_assert(offsetof(RenderGraphExecuteParams, renderingHeight) == 0x4, "RenderGraphExecuteParams.renderingHeight offset mismatch");
static_assert(offsetof(RenderGraphExecuteParams, msaaSamples) == 0x8, "RenderGraphExecuteParams.msaaSamples offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
