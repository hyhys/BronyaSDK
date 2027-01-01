#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERERLISTRESOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F02870)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphResourceRegistry__RendererListResource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37153u;
    static constexpr ::std::size_t kSize = 0x2F0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_desc = 0x0u;
    static constexpr ::std::size_t kField_rendererList = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F02870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraphResourceRegistry__RendererListResource_TypeDefinitionIndex = 37153u;
#pragma pack(push, 1)
struct RenderGraphResourceRegistry__RendererListResource {
    ::std::uint8_t desc[0xC0]; // 0x0 (opaque: UnityEngine.Experimental.Rendering.RendererListDesc)
    ::std::uint8_t rendererList[0x230]; // 0xC0 (opaque: UnityEngine.Experimental.Rendering.RendererList)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F02870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Experimental::Rendering::RendererListDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERERLISTRESOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERERLISTRESOURCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraphResourceRegistry__RendererListResource) == 0x2F0, "RenderGraphResourceRegistry__RendererListResource size mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__RendererListResource, desc) == 0x0, "RenderGraphResourceRegistry__RendererListResource.desc offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__RendererListResource, rendererList) == 0xC0, "RenderGraphResourceRegistry__RendererListResource.rendererList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
