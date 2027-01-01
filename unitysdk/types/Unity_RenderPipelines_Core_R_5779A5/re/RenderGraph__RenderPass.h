#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphContext.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphMutableResource.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_CTOR_OFFSET UNITYSDK_OFFSET(0x21448EE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_GET_DEPTHBUFFER_OFFSET UNITYSDK_OFFSET(0x21448BB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_GET_COLORBUFFERS_OFFSET UNITYSDK_OFFSET(0x21448BD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_GET_COLORBUFFERMAXINDEX_OFFSET UNITYSDK_OFFSET(0x21448BE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_CLEAR_OFFSET UNITYSDK_OFFSET(0x21448BF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_SETCOLORBUFFER_OFFSET UNITYSDK_OFFSET(0x21448D30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_SETDEPTHBUFFER_OFFSET UNITYSDK_OFFSET(0x21448E00)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraph__RenderPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37138u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resourceReadList = 0x10u;
    static constexpr ::std::size_t kField_customSampler = 0x18u;
    static constexpr ::std::size_t kField_m_ColorBuffers = 0x20u;
    static constexpr ::std::size_t kField_resourceWriteList = 0x28u;
    static constexpr ::std::size_t kField_usedRendererListList = 0x30u;
    static constexpr ::std::size_t kField_name = 0x38u;
    static constexpr ::std::size_t kField_m_MaxColorBufferIndex = 0x40u;
    static constexpr ::std::size_t kField_enableAsyncCompute = 0x44u;
    static constexpr ::std::size_t kField_index = 0x48u;
    static constexpr ::std::size_t kField_m_DepthBuffer = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21448EE0u;
    static constexpr ::std::uintptr_t kRva_get_depthBuffer = 0x21448BB0u;
    static constexpr ::std::uintptr_t kRva_get_colorBuffers = 0x21448BD0u;
    static constexpr ::std::uintptr_t kRva_get_colorBufferMaxIndex = 0x21448BE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21448BF0u;
    static constexpr ::std::uintptr_t kRva_SetColorBuffer = 0x21448D30u;
    static constexpr ::std::uintptr_t kRva_SetDepthBuffer = 0x21448E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraph__RenderPass_TypeDefinitionIndex = 37138u;
#pragma pack(push, 1)
class RenderGraph__RenderPass : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>* resourceReadList; // 0x10
    ::UnityEngine::Rendering::ProfilingSampler* customSampler; // 0x18
    ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>* m_ColorBuffers; // 0x20
    ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>* resourceWriteList; // 0x28
    ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>* usedRendererListList; // 0x30
    ::System::String* name; // 0x38
    ::System::Int32 m_MaxColorBufferIndex; // 0x40
    ::System::Boolean enableAsyncCompute; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 index; // 0x48
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource m_DepthBuffer; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21448EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_depthBuffer = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, const ::MethodInfo*);
    struct Hook_get_depthBuffer { static constexpr ::std::uintptr_t rva = 0x21448BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depthBuffer"; using Fn = Fn_get_depthBuffer; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource get_depthBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_GET_DEPTHBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_GET_DEPTHBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colorBuffers = ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorBuffers { static constexpr ::std::uintptr_t rva = 0x21448BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorBuffers"; using Fn = Fn_get_colorBuffers; };
    ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>* get_colorBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_GET_COLORBUFFERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_GET_COLORBUFFERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colorBufferMaxIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorBufferMaxIndex { static constexpr ::std::uintptr_t rva = 0x21448BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorBufferMaxIndex"; using Fn = Fn_get_colorBufferMaxIndex; };
    ::System::Int32 get_colorBufferMaxIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_GET_COLORBUFFERMAXINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_GET_COLORBUFFERMAXINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21448BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetColorBuffer = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetColorBuffer { static constexpr ::std::uintptr_t rva = 0x21448D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorBuffer"; using Fn = Fn_SetColorBuffer; };
    ::System::Void SetColorBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_SETCOLORBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_SETCOLORBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDepthBuffer = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::DepthAccess, const ::MethodInfo*);
    struct Hook_SetDepthBuffer { static constexpr ::std::uintptr_t rva = 0x21448E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDepthBuffer"; using Fn = Fn_SetDepthBuffer; };
    ::System::Void SetDepthBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource* a1, ::UnityEngine::Experimental::Rendering::RenderGraphModule::DepthAccess a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_SETDEPTHBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::DepthAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RENDERPASS_SETDEPTHBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraph__RenderPass) == 0x58, "RenderGraph__RenderPass size mismatch");
static_assert(offsetof(RenderGraph__RenderPass, resourceReadList) == 0x10, "RenderGraph__RenderPass.resourceReadList offset mismatch");
static_assert(offsetof(RenderGraph__RenderPass, customSampler) == 0x18, "RenderGraph__RenderPass.customSampler offset mismatch");
static_assert(offsetof(RenderGraph__RenderPass, m_ColorBuffers) == 0x20, "RenderGraph__RenderPass.m_ColorBuffers offset mismatch");
static_assert(offsetof(RenderGraph__RenderPass, resourceWriteList) == 0x28, "RenderGraph__RenderPass.resourceWriteList offset mismatch");
static_assert(offsetof(RenderGraph__RenderPass, usedRendererListList) == 0x30, "RenderGraph__RenderPass.usedRendererListList offset mismatch");
static_assert(offsetof(RenderGraph__RenderPass, name) == 0x38, "RenderGraph__RenderPass.name offset mismatch");
static_assert(offsetof(RenderGraph__RenderPass, m_MaxColorBufferIndex) == 0x40, "RenderGraph__RenderPass.m_MaxColorBufferIndex offset mismatch");
static_assert(offsetof(RenderGraph__RenderPass, enableAsyncCompute) == 0x44, "RenderGraph__RenderPass.enableAsyncCompute offset mismatch");
static_assert(offsetof(RenderGraph__RenderPass, index) == 0x48, "RenderGraph__RenderPass.index offset mismatch");
static_assert(offsetof(RenderGraph__RenderPass, m_DepthBuffer) == 0x4C, "RenderGraph__RenderPass.m_DepthBuffer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
