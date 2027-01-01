#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXResource__TextureInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_ASTRAFXRENDERER_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x2157B1B0)
#define UNITYENGINE_ASTRAFXRENDERER_GETDELEGATE_OFFSET UNITYSDK_OFFSET(0x2157B1C0)
#define UNITYENGINE_ASTRAFXRENDERER_GETOWNEDRESOURCEBUFFERPTRINTERNAL_OFFSET UNITYSDK_OFFSET(0x2157B1D0)
#define UNITYENGINE_ASTRAFXRENDERER_GETOWNEDRESOURCEBUFFERATINDEX_OFFSET UNITYSDK_OFFSET(0x2157B1E0)
#define UNITYENGINE_ASTRAFXRENDERER_INVALIDATEBORROWEDBUFFERCACHE_OFFSET UNITYSDK_OFFSET(0x2157B410)
#define UNITYENGINE_ASTRAFXRENDERER_GETOWNEDRESOURCETEXTUREATINDEX_OFFSET UNITYSDK_OFFSET(0x2157B580)
#define UNITYENGINE_ASTRAFXRENDERER_GETRESOURCETEXTUREINFOATINDEX_OFFSET UNITYSDK_OFFSET(0x2157B590)
#define UNITYENGINE_ASTRAFXRENDERER_SETRESOURCETEXTUREINFOATINDEX_OFFSET UNITYSDK_OFFSET(0x2157B5F0)
#define UNITYENGINE_ASTRAFXRENDERER_SETSKINNEDMESH_OFFSET UNITYSDK_OFFSET(0x2157B610)
#define UNITYENGINE_ASTRAFXRENDERER_SETPASSENABLED_OFFSET UNITYSDK_OFFSET(0x2157B620)
#define UNITYENGINE_ASTRAFXRENDERER_SETTHREADGROUPS_OFFSET UNITYSDK_OFFSET(0x2157B630)
#define UNITYENGINE_ASTRAFXRENDERER_REQUESTRELOADASSET_OFFSET UNITYSDK_OFFSET(0x2157B640)
#define UNITYENGINE_ASTRAFXRENDERER_GETRENDERSHADERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2157B650)
#define UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_INIT_OFFSET UNITYSDK_OFFSET(0x2157B660)
#define UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0x2157B6A0)
#define UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_AFTERCREATERESOURCES_OFFSET UNITYSDK_OFFSET(0x2157B730)
#define UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_BEFOREEXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x2157B7D0)
#define UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_AFTEREXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x2157B860)
#define UNITYENGINE_ASTRAFXRENDERER_GETRESOURCETEXTUREINFOATINDEX_INJECTED_OFFSET UNITYSDK_OFFSET(0x2157B5E0)
#define UNITYENGINE_ASTRAFXRENDERER_SETRESOURCETEXTUREINFOATINDEX_INJECTED_OFFSET UNITYSDK_OFFSET(0x2157B600)

namespace UnityEngine {
namespace offsets {
struct AstraFXRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4085u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BorrowedBufferCache = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_asset = 0x2157B1B0u;
    static constexpr ::std::uintptr_t kRva_GetDelegate = 0x2157B1C0u;
    static constexpr ::std::uintptr_t kRva_GetOwnedResourceBufferPtrInternal = 0x2157B1D0u;
    static constexpr ::std::uintptr_t kRva_GetOwnedResourceBufferAtIndex = 0x2157B1E0u;
    static constexpr ::std::uintptr_t kRva_InvalidateBorrowedBufferCache = 0x2157B410u;
    static constexpr ::std::uintptr_t kRva_GetOwnedResourceTextureAtIndex = 0x2157B580u;
    static constexpr ::std::uintptr_t kRva_GetResourceTextureInfoAtIndex = 0x2157B590u;
    static constexpr ::std::uintptr_t kRva_SetResourceTextureInfoAtIndex = 0x2157B5F0u;
    static constexpr ::std::uintptr_t kRva_SetSkinnedMesh = 0x2157B610u;
    static constexpr ::std::uintptr_t kRva_SetPassEnabled = 0x2157B620u;
    static constexpr ::std::uintptr_t kRva_SetThreadGroups = 0x2157B630u;
    static constexpr ::std::uintptr_t kRva_RequestReloadAsset = 0x2157B640u;
    static constexpr ::std::uintptr_t kRva_GetRenderShaderProperties = 0x2157B650u;
    static constexpr ::std::uintptr_t kRva_AstraFXRendererDelegate_Init = 0x2157B660u;
    static constexpr ::std::uintptr_t kRva_AstraFXRendererDelegate_ResetSimulationState = 0x2157B6A0u;
    static constexpr ::std::uintptr_t kRva_AstraFXRendererDelegate_AfterCreateResources = 0x2157B730u;
    static constexpr ::std::uintptr_t kRva_AstraFXRendererDelegate_BeforeExecutePasses = 0x2157B7D0u;
    static constexpr ::std::uintptr_t kRva_AstraFXRendererDelegate_AfterExecutePasses = 0x2157B860u;
    static constexpr ::std::uintptr_t kRva_GetResourceTextureInfoAtIndex_Injected = 0x2157B5E0u;
    static constexpr ::std::uintptr_t kRva_SetResourceTextureInfoAtIndex_Injected = 0x2157B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXRenderer_TypeDefinitionIndex = 4085u;
#pragma pack(push, 1)
class AstraFXRenderer : public ::UnityEngine::Behaviour {
public:
    ::Il2CppDictionary<::System::Int64, ::UnityEngine::ComputeBuffer*>* m_BorrowedBufferCache; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_asset = ::UnityEngine::AstraFXAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_asset { static constexpr ::std::uintptr_t rva = 0x2157B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_asset"; using Fn = Fn_get_asset; };
    ::UnityEngine::AstraFXAsset* get_asset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_GET_ASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AstraFXAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_GET_ASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDelegate = ::UnityEngine::AstraFXRendererDelegate* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDelegate { static constexpr ::std::uintptr_t rva = 0x2157B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDelegate"; using Fn = Fn_GetDelegate; };
    ::UnityEngine::AstraFXRendererDelegate* GetDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_GETDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AstraFXRendererDelegate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_GETDELEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOwnedResourceBufferPtrInternal = ::System::IntPtr (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__AliasMode, const ::MethodInfo*);
    struct Hook_GetOwnedResourceBufferPtrInternal { static constexpr ::std::uintptr_t rva = 0x2157B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnedResourceBufferPtrInternal"; using Fn = Fn_GetOwnedResourceBufferPtrInternal; };
    ::System::IntPtr GetOwnedResourceBufferPtrInternal(::System::Int32 a1, ::UnityEngine::AstraFXResource__AliasMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_GETOWNEDRESOURCEBUFFERPTRINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__AliasMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_GETOWNEDRESOURCEBUFFERPTRINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOwnedResourceBufferAtIndex = ::UnityEngine::ComputeBuffer* (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__AliasMode, const ::MethodInfo*);
    struct Hook_GetOwnedResourceBufferAtIndex { static constexpr ::std::uintptr_t rva = 0x2157B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnedResourceBufferAtIndex"; using Fn = Fn_GetOwnedResourceBufferAtIndex; };
    ::UnityEngine::ComputeBuffer* GetOwnedResourceBufferAtIndex(::System::Int32 a1, ::UnityEngine::AstraFXResource__AliasMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_GETOWNEDRESOURCEBUFFERATINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__AliasMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_GETOWNEDRESOURCEBUFFERATINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvalidateBorrowedBufferCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateBorrowedBufferCache { static constexpr ::std::uintptr_t rva = 0x2157B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateBorrowedBufferCache"; using Fn = Fn_InvalidateBorrowedBufferCache; };
    ::System::Void InvalidateBorrowedBufferCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_INVALIDATEBORROWEDBUFFERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_INVALIDATEBORROWEDBUFFERCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOwnedResourceTextureAtIndex = ::UnityEngine::RenderTexture* (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__AliasMode, const ::MethodInfo*);
    struct Hook_GetOwnedResourceTextureAtIndex { static constexpr ::std::uintptr_t rva = 0x2157B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnedResourceTextureAtIndex"; using Fn = Fn_GetOwnedResourceTextureAtIndex; };
    ::UnityEngine::RenderTexture* GetOwnedResourceTextureAtIndex(::System::Int32 a1, ::UnityEngine::AstraFXResource__AliasMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_GETOWNEDRESOURCETEXTUREATINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__AliasMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_GETOWNEDRESOURCETEXTUREATINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetResourceTextureInfoAtIndex = ::UnityEngine::AstraFXResource__TextureInfo (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetResourceTextureInfoAtIndex { static constexpr ::std::uintptr_t rva = 0x2157B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceTextureInfoAtIndex"; using Fn = Fn_GetResourceTextureInfoAtIndex; };
    ::UnityEngine::AstraFXResource__TextureInfo GetResourceTextureInfoAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_GETRESOURCETEXTUREINFOATINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AstraFXResource__TextureInfo (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_GETRESOURCETEXTUREINFOATINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetResourceTextureInfoAtIndex = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__TextureInfo, const ::MethodInfo*);
    struct Hook_SetResourceTextureInfoAtIndex { static constexpr ::std::uintptr_t rva = 0x2157B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResourceTextureInfoAtIndex"; using Fn = Fn_SetResourceTextureInfoAtIndex; };
    ::System::Void SetResourceTextureInfoAtIndex(::System::Int32 a1, ::UnityEngine::AstraFXResource__TextureInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_SETRESOURCETEXTUREINFOATINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__TextureInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_SETRESOURCETEXTUREINFOATINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSkinnedMesh = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_SetSkinnedMesh { static constexpr ::std::uintptr_t rva = 0x2157B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkinnedMesh"; using Fn = Fn_SetSkinnedMesh; };
    ::System::Void SetSkinnedMesh(::System::String* a1, ::UnityEngine::SkinnedMeshRenderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_SETSKINNEDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_SETSKINNEDMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPassEnabled = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPassEnabled { static constexpr ::std::uintptr_t rva = 0x2157B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPassEnabled"; using Fn = Fn_SetPassEnabled; };
    ::System::Void SetPassEnabled(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_SETPASSENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_SETPASSENABLED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetThreadGroups = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetThreadGroups { static constexpr ::std::uintptr_t rva = 0x2157B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetThreadGroups"; using Fn = Fn_SetThreadGroups; };
    ::System::Void SetThreadGroups(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_SETTHREADGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_SETTHREADGROUPS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestReloadAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestReloadAsset { static constexpr ::std::uintptr_t rva = 0x2157B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestReloadAsset"; using Fn = Fn_RequestReloadAsset; };
    ::System::Void RequestReloadAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_REQUESTRELOADASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_REQUESTRELOADASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenderShaderProperties = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_GetRenderShaderProperties { static constexpr ::std::uintptr_t rva = 0x2157B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderShaderProperties"; using Fn = Fn_GetRenderShaderProperties; };
    ::System::Void GetRenderShaderProperties(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_GETRENDERSHADERPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_GETRENDERSHADERPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AstraFXRendererDelegate_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AstraFXRendererDelegate_Init { static constexpr ::std::uintptr_t rva = 0x2157B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AstraFXRendererDelegate_Init"; using Fn = Fn_AstraFXRendererDelegate_Init; };
    ::System::Void AstraFXRendererDelegate_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AstraFXRendererDelegate_ResetSimulationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AstraFXRendererDelegate_ResetSimulationState { static constexpr ::std::uintptr_t rva = 0x2157B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AstraFXRendererDelegate_ResetSimulationState"; using Fn = Fn_AstraFXRendererDelegate_ResetSimulationState; };
    ::System::Void AstraFXRendererDelegate_ResetSimulationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_RESETSIMULATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_RESETSIMULATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AstraFXRendererDelegate_AfterCreateResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AstraFXRendererDelegate_AfterCreateResources { static constexpr ::std::uintptr_t rva = 0x2157B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AstraFXRendererDelegate_AfterCreateResources"; using Fn = Fn_AstraFXRendererDelegate_AfterCreateResources; };
    ::System::Void AstraFXRendererDelegate_AfterCreateResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_AFTERCREATERESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_AFTERCREATERESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AstraFXRendererDelegate_BeforeExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AstraFXRendererDelegate_BeforeExecutePasses { static constexpr ::std::uintptr_t rva = 0x2157B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AstraFXRendererDelegate_BeforeExecutePasses"; using Fn = Fn_AstraFXRendererDelegate_BeforeExecutePasses; };
    ::System::Void AstraFXRendererDelegate_BeforeExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_BEFOREEXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_BEFOREEXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AstraFXRendererDelegate_AfterExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AstraFXRendererDelegate_AfterExecutePasses { static constexpr ::std::uintptr_t rva = 0x2157B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AstraFXRendererDelegate_AfterExecutePasses"; using Fn = Fn_AstraFXRendererDelegate_AfterExecutePasses; };
    ::System::Void AstraFXRendererDelegate_AfterExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_AFTEREXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_ASTRAFXRENDERERDELEGATE_AFTEREXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResourceTextureInfoAtIndex_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__TextureInfo*, const ::MethodInfo*);
    struct Hook_GetResourceTextureInfoAtIndex_Injected { static constexpr ::std::uintptr_t rva = 0x2157B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceTextureInfoAtIndex_Injected"; using Fn = Fn_GetResourceTextureInfoAtIndex_Injected; };
    ::System::Void GetResourceTextureInfoAtIndex_Injected(::System::Int32 a1, ::UnityEngine::AstraFXResource__TextureInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_GETRESOURCETEXTUREINFOATINDEX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__TextureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_GETRESOURCETEXTUREINFOATINDEX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetResourceTextureInfoAtIndex_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__TextureInfo*, const ::MethodInfo*);
    struct Hook_SetResourceTextureInfoAtIndex_Injected { static constexpr ::std::uintptr_t rva = 0x2157B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResourceTextureInfoAtIndex_Injected"; using Fn = Fn_SetResourceTextureInfoAtIndex_Injected; };
    ::System::Void SetResourceTextureInfoAtIndex_Injected(::System::Int32 a1, ::UnityEngine::AstraFXResource__TextureInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERER_SETRESOURCETEXTUREINFOATINDEX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource__TextureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERER_SETRESOURCETEXTUREINFOATINDEX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXRenderer) == 0x20, "AstraFXRenderer size mismatch");
static_assert(offsetof(AstraFXRenderer, m_BorrowedBufferCache) == 0x18, "AstraFXRenderer.m_BorrowedBufferCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
