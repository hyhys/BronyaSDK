#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphMutableResource.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphResource.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EEFC90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USECOLORBUFFER_OFFSET UNITYSDK_OFFSET(0x3F02690)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USEDEPTHBUFFER_OFFSET UNITYSDK_OFFSET(0x3F026B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_READTEXTURE_OFFSET UNITYSDK_OFFSET(0x3F026D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_WRITETEXTURE_OFFSET UNITYSDK_OFFSET(0x3F026E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USERENDERERLIST_OFFSET UNITYSDK_OFFSET(0x3F02700)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_ENABLEASYNCCOMPUTE_OFFSET UNITYSDK_OFFSET(0x3F02710)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3F02730)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x3F02730)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37140u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RenderPass = 0x0u;
    static constexpr ::std::size_t kField_m_Resources = 0x8u;
    static constexpr ::std::size_t kField_m_Disposed = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EEFC90u;
    static constexpr ::std::uintptr_t kRva_UseColorBuffer = 0x3F02690u;
    static constexpr ::std::uintptr_t kRva_UseDepthBuffer = 0x3F026B0u;
    static constexpr ::std::uintptr_t kRva_ReadTexture = 0x3F026D0u;
    static constexpr ::std::uintptr_t kRva_WriteTexture = 0x3F026E0u;
    static constexpr ::std::uintptr_t kRva_UseRendererList = 0x3F02700u;
    static constexpr ::std::uintptr_t kRva_EnableAsyncCompute = 0x3F02710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3F02730u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x3F02730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraphBuilder_TypeDefinitionIndex = 37140u;
#pragma pack(push, 1)
struct RenderGraphBuilder {
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass* m_RenderPass; // 0x0
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry* m_Resources; // 0x8
    ::System::Boolean m_Disposed; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EEFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass* a1, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UseColorBuffer = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UseColorBuffer { static constexpr ::std::uintptr_t rva = 0x3F02690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseColorBuffer"; using Fn = Fn_UseColorBuffer; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource UseColorBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USECOLORBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USECOLORBUFFER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UseDepthBuffer = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::DepthAccess, const ::MethodInfo*);
    struct Hook_UseDepthBuffer { static constexpr ::std::uintptr_t rva = 0x3F026B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseDepthBuffer"; using Fn = Fn_UseDepthBuffer; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource UseDepthBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource* a1, ::UnityEngine::Experimental::Rendering::RenderGraphModule::DepthAccess a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USEDEPTHBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::DepthAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USEDEPTHBUFFER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadTexture = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*);
    struct Hook_ReadTexture { static constexpr ::std::uintptr_t rva = 0x3F026D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadTexture"; using Fn = Fn_ReadTexture; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource ReadTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_READTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_READTEXTURE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteTexture = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, const ::MethodInfo*);
    struct Hook_WriteTexture { static constexpr ::std::uintptr_t rva = 0x3F026E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTexture"; using Fn = Fn_WriteTexture; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource WriteTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_WRITETEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_WRITETEXTURE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseRendererList = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*);
    struct Hook_UseRendererList { static constexpr ::std::uintptr_t rva = 0x3F02700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseRendererList"; using Fn = Fn_UseRendererList; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource UseRendererList(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USERENDERERLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USERENDERERLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableAsyncCompute = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableAsyncCompute { static constexpr ::std::uintptr_t rva = 0x3F02710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAsyncCompute"; using Fn = Fn_EnableAsyncCompute; };
    ::System::Void EnableAsyncCompute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_ENABLEASYNCCOMPUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_ENABLEASYNCCOMPUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3F02730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x3F02730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraphBuilder) == 0x18, "RenderGraphBuilder size mismatch");
static_assert(offsetof(RenderGraphBuilder, m_RenderPass) == 0x0, "RenderGraphBuilder.m_RenderPass offset mismatch");
static_assert(offsetof(RenderGraphBuilder, m_Resources) == 0x8, "RenderGraphBuilder.m_Resources offset mismatch");
static_assert(offsetof(RenderGraphBuilder, m_Disposed) == 0x10, "RenderGraphBuilder.m_Disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
