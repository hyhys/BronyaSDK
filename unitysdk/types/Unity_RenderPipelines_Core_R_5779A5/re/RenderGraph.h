#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphBuilder.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphContext.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphMutableResource.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphResource.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/rt/RTHandleProperties.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/te/TextureDesc.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0x21444080)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21447050)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CCTOR_OFFSET UNITYSDK_OFFSET(0x21448BA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x21443FE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_RTHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21444000)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEANUP_OFFSET UNITYSDK_OFFSET(0x214445D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x214449A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UNREGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x214449B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_IMPORTTEXTURE_OFFSET UNITYSDK_OFFSET(0x214449C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_OFFSET UNITYSDK_OFFSET(0x21444B50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x21444E40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETTEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x214450F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATERENDERERLIST_OFFSET UNITYSDK_OFFSET(0x21445200)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x21445320)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSSETRENDERTARGETS_OFFSET UNITYSDK_OFFSET(0x214471D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSEXECUTE_OFFSET UNITYSDK_OFFSET(0x21446CC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_POSTRENDERPASSEXECUTE_OFFSET UNITYSDK_OFFSET(0x21446D90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEARRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x21446F80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGFRAMEINFORMATION_OFFSET UNITYSDK_OFFSET(0x21445C00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERERLISTSCREATION_OFFSET UNITYSDK_OFFSET(0x21446510)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERPASSBEGIN_OFFSET UNITYSDK_OFFSET(0x214468A0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37137u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RenderGraphPool = 0x10u;
    static constexpr ::std::size_t kField_m_RenderPasses = 0x18u;
    static constexpr ::std::size_t kField_m_DebugParameters = 0x20u;
    static constexpr ::std::size_t kField_m_RendererLists = 0x28u;
    static constexpr ::std::size_t kField_m_Resources = 0x30u;
    static constexpr ::std::size_t kField_m_Logger = 0x38u;
    static constexpr ::std::uint32_t kStatic_kMaxMRTCount = 0xD870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21444080u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21447050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21448BA0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x21443FE0u;
    static constexpr ::std::uintptr_t kRva_get_rtHandleProperties = 0x21444000u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x214445D0u;
    static constexpr ::std::uintptr_t kRva_RegisterDebug = 0x214449A0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterDebug = 0x214449B0u;
    static constexpr ::std::uintptr_t kRva_ImportTexture = 0x214449C0u;
    static constexpr ::std::uintptr_t kRva_CreateTexture = 0x21444B50u;
    static constexpr ::std::uintptr_t kRva_CreateTexture_2 = 0x21444E40u;
    static constexpr ::std::uintptr_t kRva_GetTextureDesc = 0x214450F0u;
    static constexpr ::std::uintptr_t kRva_CreateRendererList = 0x21445200u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x21445320u;
    static constexpr ::std::uintptr_t kRva_PreRenderPassSetRenderTargets = 0x214471D0u;
    static constexpr ::std::uintptr_t kRva_PreRenderPassExecute = 0x21446CC0u;
    static constexpr ::std::uintptr_t kRva_PostRenderPassExecute = 0x21446D90u;
    static constexpr ::std::uintptr_t kRva_ClearRenderPasses = 0x21446F80u;
    static constexpr ::std::uintptr_t kRva_LogFrameInformation = 0x21445C00u;
    static constexpr ::std::uintptr_t kRva_LogRendererListsCreation = 0x21446510u;
    static constexpr ::std::uintptr_t kRva_LogRenderPassBegin = 0x214468A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraph_TypeDefinitionIndex = 37137u;
#pragma pack(push, 1)
class RenderGraph : public ::Il2CppObject {
public:
    using RenderPass = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass;
    using RenderPass_1 = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass_1;
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphObjectPool* m_RenderGraphPool; // 0x10
    ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass*>* m_RenderPasses; // 0x18
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugParams* m_DebugParameters; // 0x20
    ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>* m_RendererLists; // 0x28
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry* m_Resources; // 0x30
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger* m_Logger; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_kMaxMRTCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderGraph_TypeDefinitionIndex, 0xD870u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21444080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::UnityEngine::Rendering::MSAASamples a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21447050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21448BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x21443FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rtHandleProperties = ::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*);
    struct Hook_get_rtHandleProperties { static constexpr ::std::uintptr_t rva = 0x21444000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rtHandleProperties"; using Fn = Fn_get_rtHandleProperties; };
    ::UnityEngine::Rendering::RTHandleProperties get_rtHandleProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_RTHANDLEPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_RTHANDLEPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x214445D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterDebug = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterDebug { static constexpr ::std::uintptr_t rva = 0x214449A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDebug"; using Fn = Fn_RegisterDebug; };
    ::System::Void RegisterDebug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REGISTERDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REGISTERDEBUG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterDebug = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRegisterDebug { static constexpr ::std::uintptr_t rva = 0x214449B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterDebug"; using Fn = Fn_UnRegisterDebug; };
    ::System::Void UnRegisterDebug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UNREGISTERDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UNREGISTERDEBUG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ImportTexture = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ImportTexture { static constexpr ::std::uintptr_t rva = 0x214449C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportTexture"; using Fn = Fn_ImportTexture; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource ImportTexture(::UnityEngine::Rendering::RTHandle* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_IMPORTTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_IMPORTTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateTexture = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTexture { static constexpr ::std::uintptr_t rva = 0x21444B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTexture"; using Fn = Fn_CreateTexture; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource CreateTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateTexture_2 = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTexture_2 { static constexpr ::std::uintptr_t rva = 0x21444E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTexture"; using Fn = Fn_CreateTexture_2; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource CreateTexture_2(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTextureDesc = ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*);
    struct Hook_GetTextureDesc { static constexpr ::std::uintptr_t rva = 0x214450F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureDesc"; using Fn = Fn_GetTextureDesc; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc GetTextureDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETTEXTUREDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETTEXTUREDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRendererList = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource (*)(void*, ::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*);
    struct Hook_CreateRendererList { static constexpr ::std::uintptr_t rva = 0x21445200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRendererList"; using Fn = Fn_CreateRendererList; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource CreateRendererList(::UnityEngine::Experimental::Rendering::RendererListDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATERENDERERLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource (*)(void*, ::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATERENDERERLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphExecuteParams*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x21445320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphExecuteParams* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphExecuteParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PreRenderPassSetRenderTargets = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass**, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, const ::MethodInfo*);
    struct Hook_PreRenderPassSetRenderTargets { static constexpr ::std::uintptr_t rva = 0x214471D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreRenderPassSetRenderTargets"; using Fn = Fn_PreRenderPassSetRenderTargets; };
    ::System::Void PreRenderPassSetRenderTargets(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass** a1, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSSETRENDERTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass**, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSSETRENDERTARGETS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PreRenderPassExecute = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass**, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, const ::MethodInfo*);
    struct Hook_PreRenderPassExecute { static constexpr ::std::uintptr_t rva = 0x21446CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreRenderPassExecute"; using Fn = Fn_PreRenderPassExecute; };
    ::System::Void PreRenderPassExecute(::System::Int32 a1, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass** a2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass**, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSEXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PostRenderPassExecute = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass**, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, const ::MethodInfo*);
    struct Hook_PostRenderPassExecute { static constexpr ::std::uintptr_t rva = 0x21446D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostRenderPassExecute"; using Fn = Fn_PostRenderPassExecute; };
    ::System::Void PostRenderPassExecute(::System::Int32 a1, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass** a2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_POSTRENDERPASSEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass**, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_POSTRENDERPASSEXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearRenderPasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRenderPasses { static constexpr ::std::uintptr_t rva = 0x21446F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderPasses"; using Fn = Fn_ClearRenderPasses; };
    ::System::Void ClearRenderPasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEARRENDERPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEARRENDERPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogFrameInformation = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogFrameInformation { static constexpr ::std::uintptr_t rva = 0x21445C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFrameInformation"; using Fn = Fn_LogFrameInformation; };
    ::System::Void LogFrameInformation(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGFRAMEINFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGFRAMEINFORMATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LogRendererListsCreation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LogRendererListsCreation { static constexpr ::std::uintptr_t rva = 0x21446510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogRendererListsCreation"; using Fn = Fn_LogRendererListsCreation; };
    ::System::Void LogRendererListsCreation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERERLISTSCREATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERERLISTSCREATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogRenderPassBegin = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass**, const ::MethodInfo*);
    struct Hook_LogRenderPassBegin { static constexpr ::std::uintptr_t rva = 0x214468A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogRenderPassBegin"; using Fn = Fn_LogRenderPassBegin; };
    ::System::Void LogRenderPassBegin(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERPASSBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph__RenderPass**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERPASSBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraph) == 0x40, "RenderGraph size mismatch");
static_assert(offsetof(RenderGraph, m_RenderGraphPool) == 0x10, "RenderGraph.m_RenderGraphPool offset mismatch");
static_assert(offsetof(RenderGraph, m_RenderPasses) == 0x18, "RenderGraph.m_RenderPasses offset mismatch");
static_assert(offsetof(RenderGraph, m_DebugParameters) == 0x20, "RenderGraph.m_DebugParameters offset mismatch");
static_assert(offsetof(RenderGraph, m_RendererLists) == 0x28, "RenderGraph.m_RendererLists offset mismatch");
static_assert(offsetof(RenderGraph, m_Resources) == 0x30, "RenderGraph.m_Resources offset mismatch");
static_assert(offsetof(RenderGraph, m_Logger) == 0x38, "RenderGraph.m_Logger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
