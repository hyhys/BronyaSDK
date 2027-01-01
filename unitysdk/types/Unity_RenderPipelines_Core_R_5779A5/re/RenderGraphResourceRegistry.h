#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphContext.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphMutableResource.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderGraphResource.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RendererList.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/rt/RTHandleProperties.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/te/TextureDesc.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x2144AD00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x214443C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2144D880)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x21447700)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERERLIST_OFFSET UNITYSDK_OFFSET(0x2144ACA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_SETRTHANDLEREFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x21445BE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRTHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21444040)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_IMPORTTEXTURE_OFFSET UNITYSDK_OFFSET(0x21444A90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTURE_OFFSET UNITYSDK_OFFSET(0x21444D10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_UPDATETEXTUREFIRSTWRITE_OFFSET UNITYSDK_OFFSET(0x21449290)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_UPDATETEXTURELASTREAD_OFFSET UNITYSDK_OFFSET(0x21449500)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCE_OFFSET UNITYSDK_OFFSET(0x2144AFC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCEDESC_OFFSET UNITYSDK_OFFSET(0x21445070)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLIST_OFFSET UNITYSDK_OFFSET(0x21445290)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATEANDCLEARTEXTURESFORPASS_OFFSET UNITYSDK_OFFSET(0x21447A60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTUREFORPASS_OFFSET UNITYSDK_OFFSET(0x2144B050)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_SETGLOBALTEXTURES_OFFSET UNITYSDK_OFFSET(0x2144BF70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_PRERENDERPASSSETGLOBALTEXTURES_OFFSET UNITYSDK_OFFSET(0x21447E50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_POSTRENDERPASSUNBINDGLOBALTEXTURES_OFFSET UNITYSDK_OFFSET(0x21447E80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTURESFORPASS_OFFSET UNITYSDK_OFFSET(0x214481F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTUREFORPASS_OFFSET UNITYSDK_OFFSET(0x2144C2A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTURERESOURCE_OFFSET UNITYSDK_OFFSET(0x2144C6E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATETEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x2144AF10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATERENDERERLISTDESC_OFFSET UNITYSDK_OFFSET(0x2144B010)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TRYGETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x2144BEC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLISTS_OFFSET UNITYSDK_OFFSET(0x21446300)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x21446FF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEANUP_OFFSET UNITYSDK_OFFSET(0x214445F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGTEXTURECREATION_OFFSET UNITYSDK_OFFSET(0x2144B940)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGTEXTURERELEASE_OFFSET UNITYSDK_OFFSET(0x2144C340)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGRESOURCES_OFFSET UNITYSDK_OFFSET(0x2144CCD0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphResourceRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37151u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TexturePool = 0x10u;
    static constexpr ::std::size_t kField_m_AllocatedTextures = 0x18u;
    static constexpr ::std::size_t kField_m_RendererListResources = 0x20u;
    static constexpr ::std::size_t kField_m_RTHandleSystem = 0x28u;
    static constexpr ::std::size_t kField_m_Logger = 0x30u;
    static constexpr ::std::size_t kField_m_TextureResources = 0x38u;
    static constexpr ::std::size_t kField_m_RenderGraphDebug = 0x40u;
    static constexpr ::std::uint32_t kStatic_s_EmptyName = 0xD990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2144AD00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x214443C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2144D880u;
    static constexpr ::std::uintptr_t kRva_GetTexture = 0x21447700u;
    static constexpr ::std::uintptr_t kRva_GetRendererList = 0x2144ACA0u;
    static constexpr ::std::uintptr_t kRva_SetRTHandleReferenceSize = 0x21445BE0u;
    static constexpr ::std::uintptr_t kRva_GetRTHandleProperties = 0x21444040u;
    static constexpr ::std::uintptr_t kRva_ImportTexture = 0x21444A90u;
    static constexpr ::std::uintptr_t kRva_CreateTexture = 0x21444D10u;
    static constexpr ::std::uintptr_t kRva_UpdateTextureFirstWrite = 0x21449290u;
    static constexpr ::std::uintptr_t kRva_UpdateTextureLastRead = 0x21449500u;
    static constexpr ::std::uintptr_t kRva_GetTextureResource = 0x2144AFC0u;
    static constexpr ::std::uintptr_t kRva_GetTextureResourceDesc = 0x21445070u;
    static constexpr ::std::uintptr_t kRva_CreateRendererList = 0x21445290u;
    static constexpr ::std::uintptr_t kRva_CreateAndClearTexturesForPass = 0x21447A60u;
    static constexpr ::std::uintptr_t kRva_CreateTextureForPass = 0x2144B050u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTextures = 0x2144BF70u;
    static constexpr ::std::uintptr_t kRva_PreRenderPassSetGlobalTextures = 0x21447E50u;
    static constexpr ::std::uintptr_t kRva_PostRenderPassUnbindGlobalTextures = 0x21447E80u;
    static constexpr ::std::uintptr_t kRva_ReleaseTexturesForPass = 0x214481F0u;
    static constexpr ::std::uintptr_t kRva_ReleaseTextureForPass = 0x2144C2A0u;
    static constexpr ::std::uintptr_t kRva_ReleaseTextureResource = 0x2144C6E0u;
    static constexpr ::std::uintptr_t kRva_ValidateTextureDesc = 0x2144AF10u;
    static constexpr ::std::uintptr_t kRva_ValidateRendererListDesc = 0x2144B010u;
    static constexpr ::std::uintptr_t kRva_TryGetRenderTarget = 0x2144BEC0u;
    static constexpr ::std::uintptr_t kRva_CreateRendererLists = 0x21446300u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21446FF0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x214445F0u;
    static constexpr ::std::uintptr_t kRva_LogTextureCreation = 0x2144B940u;
    static constexpr ::std::uintptr_t kRva_LogTextureRelease = 0x2144C340u;
    static constexpr ::std::uintptr_t kRva_LogResources = 0x2144CCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraphResourceRegistry_TypeDefinitionIndex = 37151u;
#pragma pack(push, 1)
class RenderGraphResourceRegistry : public ::Il2CppObject {
public:
    using TextureResource = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry__TextureResource;
    using RendererListResource = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry__RendererListResource;
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_TexturePool; // 0x10
    ::Il2CppList<::Il2CppObject*>* m_AllocatedTextures; // 0x18
    ::Il2CppObject* m_RendererListResources; // 0x20
    ::UnityEngine::Rendering::RTHandleSystem* m_RTHandleSystem; // 0x28
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger* m_Logger; // 0x30
    ::Il2CppObject* m_TextureResources; // 0x38
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugParams* m_RenderGraphDebug; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_EmptyName() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderTagId*>(::Il2CppClass::GetStaticFieldFromIndex(RenderGraphResourceRegistry_TypeDefinitionIndex, 0xD990u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2144AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugParams*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x214443C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::UnityEngine::Rendering::MSAASamples a2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugParams* a3, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugParams*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2144D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTexture = ::UnityEngine::Rendering::RTHandle* (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*);
    struct Hook_GetTexture { static constexpr ::std::uintptr_t rva = 0x21447700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture; };
    ::UnityEngine::Rendering::RTHandle* GetTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRendererList = ::UnityEngine::Experimental::Rendering::RendererList (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*);
    struct Hook_GetRendererList { static constexpr ::std::uintptr_t rva = 0x2144ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRendererList"; using Fn = Fn_GetRendererList; };
    ::UnityEngine::Experimental::Rendering::RendererList GetRendererList(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERERLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RendererList (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERERLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRTHandleReferenceSize = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*);
    struct Hook_SetRTHandleReferenceSize { static constexpr ::std::uintptr_t rva = 0x21445BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRTHandleReferenceSize"; using Fn = Fn_SetRTHandleReferenceSize; };
    ::System::Void SetRTHandleReferenceSize(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rendering::MSAASamples a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_SETRTHANDLEREFERENCESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_SETRTHANDLEREFERENCESIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRTHandleProperties = ::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*);
    struct Hook_GetRTHandleProperties { static constexpr ::std::uintptr_t rva = 0x21444040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRTHandleProperties"; using Fn = Fn_GetRTHandleProperties; };
    ::UnityEngine::Rendering::RTHandleProperties GetRTHandleProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRTHANDLEPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRTHANDLEPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ImportTexture = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ImportTexture { static constexpr ::std::uintptr_t rva = 0x21444A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportTexture"; using Fn = Fn_ImportTexture; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource ImportTexture(::UnityEngine::Rendering::RTHandle* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_IMPORTTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_IMPORTTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateTexture = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTexture { static constexpr ::std::uintptr_t rva = 0x21444D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTexture"; using Fn = Fn_CreateTexture; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource CreateTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateTextureFirstWrite = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateTextureFirstWrite { static constexpr ::std::uintptr_t rva = 0x21449290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTextureFirstWrite"; using Fn = Fn_UpdateTextureFirstWrite; };
    ::System::Void UpdateTextureFirstWrite(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_UPDATETEXTUREFIRSTWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_UPDATETEXTUREFIRSTWRITE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateTextureLastRead = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateTextureLastRead { static constexpr ::std::uintptr_t rva = 0x21449500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTextureLastRead"; using Fn = Fn_UpdateTextureLastRead; };
    ::System::Void UpdateTextureLastRead(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_UPDATETEXTURELASTREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_UPDATETEXTURELASTREAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTextureResource = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry__TextureResource* (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, const ::MethodInfo*);
    struct Hook_GetTextureResource { static constexpr ::std::uintptr_t rva = 0x2144AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureResource"; using Fn = Fn_GetTextureResource; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry__TextureResource* GetTextureResource(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry__TextureResource* (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextureResourceDesc = ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, const ::MethodInfo*);
    struct Hook_GetTextureResourceDesc { static constexpr ::std::uintptr_t rva = 0x21445070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureResourceDesc"; using Fn = Fn_GetTextureResourceDesc; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc GetTextureResourceDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCEDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRendererList = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource (*)(void*, ::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*);
    struct Hook_CreateRendererList { static constexpr ::std::uintptr_t rva = 0x21445290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRendererList"; using Fn = Fn_CreateRendererList; };
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource CreateRendererList(::UnityEngine::Experimental::Rendering::RendererListDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource (*)(void*, ::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateAndClearTexturesForPass = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::System::Int32, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>*, const ::MethodInfo*);
    struct Hook_CreateAndClearTexturesForPass { static constexpr ::std::uintptr_t rva = 0x21447A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndClearTexturesForPass"; using Fn = Fn_CreateAndClearTexturesForPass; };
    ::System::Void CreateAndClearTexturesForPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext a1, ::System::Int32 a2, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATEANDCLEARTEXTURESFORPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::System::Int32, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATEANDCLEARTEXTURESFORPASS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateTextureForPass = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry__TextureResource*, const ::MethodInfo*);
    struct Hook_CreateTextureForPass { static constexpr ::std::uintptr_t rva = 0x2144B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTextureForPass"; using Fn = Fn_CreateTextureForPass; };
    ::System::Void CreateTextureForPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry__TextureResource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTUREFORPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry__TextureResource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTUREFORPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGlobalTextures = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGlobalTextures { static constexpr ::std::uintptr_t rva = 0x2144BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTextures"; using Fn = Fn_SetGlobalTextures; };
    ::System::Void SetGlobalTextures(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext a1, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_SETGLOBALTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_SETGLOBALTEXTURES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PreRenderPassSetGlobalTextures = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, const ::MethodInfo*);
    struct Hook_PreRenderPassSetGlobalTextures { static constexpr ::std::uintptr_t rva = 0x21447E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreRenderPassSetGlobalTextures"; using Fn = Fn_PreRenderPassSetGlobalTextures; };
    ::System::Void PreRenderPassSetGlobalTextures(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext a1, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_PRERENDERPASSSETGLOBALTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_PRERENDERPASSSETGLOBALTEXTURES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PostRenderPassUnbindGlobalTextures = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, const ::MethodInfo*);
    struct Hook_PostRenderPassUnbindGlobalTextures { static constexpr ::std::uintptr_t rva = 0x21447E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostRenderPassUnbindGlobalTextures"; using Fn = Fn_PostRenderPassUnbindGlobalTextures; };
    ::System::Void PostRenderPassUnbindGlobalTextures(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext a1, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_POSTRENDERPASSUNBINDGLOBALTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_POSTRENDERPASSUNBINDGLOBALTEXTURES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseTexturesForPass = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::System::Int32, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>*, const ::MethodInfo*);
    struct Hook_ReleaseTexturesForPass { static constexpr ::std::uintptr_t rva = 0x214481F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTexturesForPass"; using Fn = Fn_ReleaseTexturesForPass; };
    ::System::Void ReleaseTexturesForPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext a1, ::System::Int32 a2, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>* a3, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTURESFORPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext, ::System::Int32, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphMutableResource>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTURESFORPASS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReleaseTextureForPass = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, const ::MethodInfo*);
    struct Hook_ReleaseTextureForPass { static constexpr ::std::uintptr_t rva = 0x2144C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTextureForPass"; using Fn = Fn_ReleaseTextureForPass; };
    ::System::Void ReleaseTextureForPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTUREFORPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTUREFORPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseTextureResource = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_ReleaseTextureResource { static constexpr ::std::uintptr_t rva = 0x2144C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTextureResource"; using Fn = Fn_ReleaseTextureResource; };
    ::System::Void ReleaseTextureResource(::System::Int32 a1, ::UnityEngine::Rendering::RTHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTURERESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTURERESOURCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ValidateTextureDesc = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc*, const ::MethodInfo*);
    struct Hook_ValidateTextureDesc { static constexpr ::std::uintptr_t rva = 0x2144AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateTextureDesc"; using Fn = Fn_ValidateTextureDesc; };
    ::System::Void ValidateTextureDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATETEXTUREDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATETEXTUREDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateRendererListDesc = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*);
    struct Hook_ValidateRendererListDesc { static constexpr ::std::uintptr_t rva = 0x2144B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateRendererListDesc"; using Fn = Fn_ValidateRendererListDesc; };
    ::System::Void ValidateRendererListDesc(::UnityEngine::Experimental::Rendering::RendererListDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATERENDERERLISTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATERENDERERLISTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetRenderTarget = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RTHandle**, const ::MethodInfo*);
    struct Hook_TryGetRenderTarget { static constexpr ::std::uintptr_t rva = 0x2144BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRenderTarget"; using Fn = Fn_TryGetRenderTarget; };
    ::System::Boolean TryGetRenderTarget(::System::Int32 a1, ::UnityEngine::Rendering::RTHandle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TRYGETRENDERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RTHandle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TRYGETRENDERTARGET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateRendererLists = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, const ::MethodInfo*);
    struct Hook_CreateRendererLists { static constexpr ::std::uintptr_t rva = 0x21446300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRendererLists"; using Fn = Fn_CreateRendererLists; };
    ::System::Void CreateRendererLists(::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLISTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResource>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLISTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21446FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x214445F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogTextureCreation = ::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LogTextureCreation { static constexpr ::std::uintptr_t rva = 0x2144B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogTextureCreation"; using Fn = Fn_LogTextureCreation; };
    ::System::Void LogTextureCreation(::UnityEngine::Rendering::RTHandle* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGTEXTURECREATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGTEXTURECREATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LogTextureRelease = ::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_LogTextureRelease { static constexpr ::std::uintptr_t rva = 0x2144C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogTextureRelease"; using Fn = Fn_LogTextureRelease; };
    ::System::Void LogTextureRelease(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGTEXTURERELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGTEXTURERELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LogResources { static constexpr ::std::uintptr_t rva = 0x2144CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogResources"; using Fn = Fn_LogResources; };
    ::System::Void LogResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGRESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraphResourceRegistry) == 0x48, "RenderGraphResourceRegistry size mismatch");
static_assert(offsetof(RenderGraphResourceRegistry, m_TexturePool) == 0x10, "RenderGraphResourceRegistry.m_TexturePool offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry, m_AllocatedTextures) == 0x18, "RenderGraphResourceRegistry.m_AllocatedTextures offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry, m_RendererListResources) == 0x20, "RenderGraphResourceRegistry.m_RendererListResources offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry, m_RTHandleSystem) == 0x28, "RenderGraphResourceRegistry.m_RTHandleSystem offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry, m_Logger) == 0x30, "RenderGraphResourceRegistry.m_Logger offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry, m_TextureResources) == 0x38, "RenderGraphResourceRegistry.m_TextureResources offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry, m_RenderGraphDebug) == 0x40, "RenderGraphResourceRegistry.m_RenderGraphDebug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
