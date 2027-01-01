#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37133u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderContext = 0x0u;
    static constexpr ::std::size_t kField_cmd = 0x8u;
    static constexpr ::std::size_t kField_renderGraphPool = 0x10u;
    static constexpr ::std::size_t kField_resources = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraphContext_TypeDefinitionIndex = 37133u;
#pragma pack(push, 1)
struct RenderGraphContext {
    ::UnityEngine::Rendering::ScriptableRenderContext renderContext; // 0x0
    ::UnityEngine::Rendering::CommandBuffer* cmd; // 0x8
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphObjectPool* renderGraphPool; // 0x10
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry* resources; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraphContext) == 0x20, "RenderGraphContext size mismatch");
static_assert(offsetof(RenderGraphContext, renderContext) == 0x0, "RenderGraphContext.renderContext offset mismatch");
static_assert(offsetof(RenderGraphContext, cmd) == 0x8, "RenderGraphContext.cmd offset mismatch");
static_assert(offsetof(RenderGraphContext, renderGraphPool) == 0x10, "RenderGraphContext.renderGraphPool offset mismatch");
static_assert(offsetof(RenderGraphContext, resources) == 0x18, "RenderGraphContext.resources offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
