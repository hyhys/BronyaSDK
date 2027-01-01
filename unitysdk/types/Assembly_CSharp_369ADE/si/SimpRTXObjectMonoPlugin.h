#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXMeshType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xFD203E0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MESHTYPE_OFFSET UNITYSDK_OFFSET(0xFD1F590)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SCENENAME_OFFSET UNITYSDK_OFFSET(0xFD1F460)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHFILTER_OFFSET UNITYSDK_OFFSET(0xFD1F5A0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHRENDERER_OFFSET UNITYSDK_OFFSET(0xFD1F850)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_RENDERTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD1F3F0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0xFD1FA00)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_BAKEDASSET_OFFSET UNITYSDK_OFFSET(0xFD1FA80)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISBAKED_OFFSET UNITYSDK_OFFSET(0xFD1FA90)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_GEOMETRYKEY_OFFSET UNITYSDK_OFFSET(0xFD1FAF0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0xFD1FBF0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFBOUNDSDATA_OFFSET UNITYSDK_OFFSET(0xFD1FC50)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDINFO_OFFSET UNITYSDK_OFFSET(0xFD1FCB0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDATLAS_OFFSET UNITYSDK_OFFSET(0xFD1FD10)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_USESURFACECACHE_OFFSET UNITYSDK_OFFSET(0xFD1FD70)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0xFD1FE60)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISREGISTERED_OFFSET UNITYSDK_OFFSET(0xFD1FE70)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MATERIALVALUE_OFFSET UNITYSDK_OFFSET(0xFD1FE80)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETBAKEDASSET_OFFSET UNITYSDK_OFFSET(0xFD1FE90)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETMATERIALVALUE_OFFSET UNITYSDK_OFFSET(0xFD1FEE0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_ISVALIDFORPROTOTYPE_OFFSET UNITYSDK_OFFSET(0xFD1FFD0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_UPDATERUNTIMEINFO_OFFSET UNITYSDK_OFFSET(0xFD1F4C0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GETCACHEDRENDERTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD20280)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_NOTIFYAUTHORINGDATACHANGED_OFFSET UNITYSDK_OFFSET(0xFD20330)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_MOFOLJOKHBK_OFFSET UNITYSDK_OFFSET(0xFD1F5B0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_FGIEJFLEFIK_OFFSET UNITYSDK_OFFSET(0xFD1F860)

namespace RPG::SimpRTX {
namespace offsets {
struct SimpRTXObjectMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53969u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MeshType = 0x30u;
    static constexpr ::std::size_t kField_m_SceneName = 0x38u;
    static constexpr ::std::size_t kField_m_MaterialValue = 0x40u;
    static constexpr ::std::size_t kField_m_TargetMeshFilter = 0x50u;
    static constexpr ::std::size_t kField_m_TargetMeshRenderer = 0x58u;
    static constexpr ::std::size_t kField_m_BakedAsset = 0x60u;
    static constexpr ::std::size_t kField_m_ObjectID = 0x68u;
    static constexpr ::std::size_t kField_m_IsRegistered = 0x6Cu;
    static constexpr ::std::size_t kField_ANALGPAJMJL = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD203E0u;
    static constexpr ::std::uintptr_t kRva_get_MeshType = 0xFD1F590u;
    static constexpr ::std::uintptr_t kRva_get_SceneName = 0xFD1F460u;
    static constexpr ::std::uintptr_t kRva_get_TargetMeshFilter = 0xFD1F5A0u;
    static constexpr ::std::uintptr_t kRva_get_TargetMeshRenderer = 0xFD1F850u;
    static constexpr ::std::uintptr_t kRva_get_RenderTransform = 0xFD1F3F0u;
    static constexpr ::std::uintptr_t kRva_get_SharedMesh = 0xFD1FA00u;
    static constexpr ::std::uintptr_t kRva_get_BakedAsset = 0xFD1FA80u;
    static constexpr ::std::uintptr_t kRva_get_IsBaked = 0xFD1FA90u;
    static constexpr ::std::uintptr_t kRva_get_GeometryKey = 0xFD1FAF0u;
    static constexpr ::std::uintptr_t kRva_get_SDFAtlasTexture = 0xFD1FBF0u;
    static constexpr ::std::uintptr_t kRva_get_SDFBoundsData = 0xFD1FC50u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceCardInfo = 0xFD1FCB0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceCardAtlas = 0xFD1FD10u;
    static constexpr ::std::uintptr_t kRva_get_UseSurfaceCache = 0xFD1FD70u;
    static constexpr ::std::uintptr_t kRva_get_ObjectID = 0xFD1FE60u;
    static constexpr ::std::uintptr_t kRva_get_IsRegistered = 0xFD1FE70u;
    static constexpr ::std::uintptr_t kRva_get_MaterialValue = 0xFD1FE80u;
    static constexpr ::std::uintptr_t kRva_SetBakedAsset = 0xFD1FE90u;
    static constexpr ::std::uintptr_t kRva_SetMaterialValue = 0xFD1FEE0u;
    static constexpr ::std::uintptr_t kRva_IsValidForPrototype = 0xFD1FFD0u;
    static constexpr ::std::uintptr_t kRva_UpdateRuntimeInfo = 0xFD1F4C0u;
    static constexpr ::std::uintptr_t kRva_GetCachedRenderTransform = 0xFD20280u;
    static constexpr ::std::uintptr_t kRva_NotifyAuthoringDataChanged = 0xFD20330u;
    static constexpr ::std::uintptr_t kRva_MOFOLJOKHBK = 0xFD1F5B0u;
    static constexpr ::std::uintptr_t kRva_FGIEJFLEFIK = 0xFD1F860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXObjectMonoPlugin_TypeDefinitionIndex = 53969u;
#pragma pack(push, 1)
class SimpRTXObjectMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Rendering::SimpRTXMeshType m_MeshType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* m_SceneName; // 0x38
    ::UnityEngine::Vector4 m_MaterialValue; // 0x40
    ::UnityEngine::MeshFilter* m_TargetMeshFilter; // 0x50
    ::UnityEngine::MeshRenderer* m_TargetMeshRenderer; // 0x58
    ::RPG::SimpRTX::BakedSimpRTXAsset* m_BakedAsset; // 0x60
    ::System::Int32 m_ObjectID; // 0x68
    ::System::Boolean m_IsRegistered; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::UnityEngine::Transform* ANALGPAJMJL; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD203E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MeshType = ::UnityEngine::Rendering::SimpRTXMeshType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshType { static constexpr ::std::uintptr_t rva = 0xFD1F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshType"; using Fn = Fn_get_MeshType; };
    ::UnityEngine::Rendering::SimpRTXMeshType get_MeshType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MESHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SimpRTXMeshType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MESHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SceneName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneName { static constexpr ::std::uintptr_t rva = 0xFD1F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SceneName"; using Fn = Fn_get_SceneName; };
    ::System::String* get_SceneName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SCENENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SCENENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetMeshFilter = ::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetMeshFilter { static constexpr ::std::uintptr_t rva = 0xFD1F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetMeshFilter"; using Fn = Fn_get_TargetMeshFilter; };
    ::UnityEngine::MeshFilter* get_TargetMeshFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetMeshRenderer = ::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetMeshRenderer { static constexpr ::std::uintptr_t rva = 0xFD1F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetMeshRenderer"; using Fn = Fn_get_TargetMeshRenderer; };
    ::UnityEngine::MeshRenderer* get_TargetMeshRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RenderTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderTransform { static constexpr ::std::uintptr_t rva = 0xFD1F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderTransform"; using Fn = Fn_get_RenderTransform; };
    ::UnityEngine::Transform* get_RenderTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_RENDERTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_RENDERTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SharedMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SharedMesh { static constexpr ::std::uintptr_t rva = 0xFD1FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SharedMesh"; using Fn = Fn_get_SharedMesh; };
    ::UnityEngine::Mesh* get_SharedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SHAREDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SHAREDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BakedAsset = ::RPG::SimpRTX::BakedSimpRTXAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BakedAsset { static constexpr ::std::uintptr_t rva = 0xFD1FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BakedAsset"; using Fn = Fn_get_BakedAsset; };
    ::RPG::SimpRTX::BakedSimpRTXAsset* get_BakedAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_BAKEDASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::SimpRTX::BakedSimpRTXAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_BAKEDASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBaked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBaked { static constexpr ::std::uintptr_t rva = 0xFD1FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBaked"; using Fn = Fn_get_IsBaked; };
    ::System::Boolean get_IsBaked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISBAKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISBAKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GeometryKey = ::UnityEngine::Rendering::SimpRTXTag128 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeometryKey { static constexpr ::std::uintptr_t rva = 0xFD1FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeometryKey"; using Fn = Fn_get_GeometryKey; };
    ::UnityEngine::Rendering::SimpRTXTag128 get_GeometryKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_GEOMETRYKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SimpRTXTag128 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_GEOMETRYKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SDFAtlasTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SDFAtlasTexture { static constexpr ::std::uintptr_t rva = 0xFD1FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SDFAtlasTexture"; using Fn = Fn_get_SDFAtlasTexture; };
    ::UnityEngine::Texture2D* get_SDFAtlasTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFATLASTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFATLASTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SDFBoundsData = ::RPG::Rendering::SDFBoundsData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SDFBoundsData { static constexpr ::std::uintptr_t rva = 0xFD1FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SDFBoundsData"; using Fn = Fn_get_SDFBoundsData; };
    ::RPG::Rendering::SDFBoundsData* get_SDFBoundsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFBOUNDSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Rendering::SDFBoundsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFBOUNDSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceCardInfo = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceCardInfo { static constexpr ::std::uintptr_t rva = 0xFD1FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceCardInfo"; using Fn = Fn_get_SurfaceCardInfo; };
    ::UnityEngine::Texture2D* get_SurfaceCardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceCardAtlas = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceCardAtlas { static constexpr ::std::uintptr_t rva = 0xFD1FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceCardAtlas"; using Fn = Fn_get_SurfaceCardAtlas; };
    ::UnityEngine::Texture2D* get_SurfaceCardAtlas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDATLAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDATLAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseSurfaceCache = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseSurfaceCache { static constexpr ::std::uintptr_t rva = 0xFD1FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseSurfaceCache"; using Fn = Fn_get_UseSurfaceCache; };
    ::System::Boolean get_UseSurfaceCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_USESURFACECACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_USESURFACECACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectID { static constexpr ::std::uintptr_t rva = 0xFD1FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectID"; using Fn = Fn_get_ObjectID; };
    ::System::Int32 get_ObjectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_OBJECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_OBJECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRegistered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRegistered { static constexpr ::std::uintptr_t rva = 0xFD1FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRegistered"; using Fn = Fn_get_IsRegistered; };
    ::System::Boolean get_IsRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISREGISTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISREGISTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialValue = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialValue { static constexpr ::std::uintptr_t rva = 0xFD1FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialValue"; using Fn = Fn_get_MaterialValue; };
    ::UnityEngine::Vector4 get_MaterialValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MATERIALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MATERIALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBakedAsset = ::System::Void (*)(void*, ::RPG::SimpRTX::BakedSimpRTXAsset*, const ::MethodInfo*);
    struct Hook_SetBakedAsset { static constexpr ::std::uintptr_t rva = 0xFD1FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBakedAsset"; using Fn = Fn_SetBakedAsset; };
    ::System::Void SetBakedAsset(::RPG::SimpRTX::BakedSimpRTXAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETBAKEDASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::SimpRTX::BakedSimpRTXAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETBAKEDASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaterialValue = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetMaterialValue { static constexpr ::std::uintptr_t rva = 0xFD1FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialValue"; using Fn = Fn_SetMaterialValue; };
    ::System::Void SetMaterialValue(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETMATERIALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETMATERIALVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValidForPrototype = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_IsValidForPrototype { static constexpr ::std::uintptr_t rva = 0xFD1FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidForPrototype"; using Fn = Fn_IsValidForPrototype; };
    ::System::Boolean IsValidForPrototype(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_ISVALIDFORPROTOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_ISVALIDFORPROTOTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRuntimeInfo = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateRuntimeInfo { static constexpr ::std::uintptr_t rva = 0xFD1F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRuntimeInfo"; using Fn = Fn_UpdateRuntimeInfo; };
    ::System::Void UpdateRuntimeInfo(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_UPDATERUNTIMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_UPDATERUNTIMEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCachedRenderTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCachedRenderTransform { static constexpr ::std::uintptr_t rva = 0xFD20280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedRenderTransform"; using Fn = Fn_GetCachedRenderTransform; };
    ::UnityEngine::Transform* GetCachedRenderTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GETCACHEDRENDERTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GETCACHEDRENDERTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyAuthoringDataChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyAuthoringDataChanged { static constexpr ::std::uintptr_t rva = 0xFD20330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyAuthoringDataChanged"; using Fn = Fn_NotifyAuthoringDataChanged; };
    ::System::Void NotifyAuthoringDataChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_NOTIFYAUTHORINGDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_NOTIFYAUTHORINGDATACHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOFOLJOKHBK = ::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_MOFOLJOKHBK { static constexpr ::std::uintptr_t rva = 0xFD1F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFOLJOKHBK"; using Fn = Fn_MOFOLJOKHBK; };
    ::UnityEngine::MeshFilter* MOFOLJOKHBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_MOFOLJOKHBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_MOFOLJOKHBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGIEJFLEFIK = ::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_FGIEJFLEFIK { static constexpr ::std::uintptr_t rva = 0xFD1F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGIEJFLEFIK"; using Fn = Fn_FGIEJFLEFIK; };
    ::UnityEngine::MeshRenderer* FGIEJFLEFIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_FGIEJFLEFIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_FGIEJFLEFIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXObjectMonoPlugin) == 0x78, "SimpRTXObjectMonoPlugin size mismatch");
static_assert(offsetof(SimpRTXObjectMonoPlugin, m_MeshType) == 0x30, "SimpRTXObjectMonoPlugin.m_MeshType offset mismatch");
static_assert(offsetof(SimpRTXObjectMonoPlugin, m_SceneName) == 0x38, "SimpRTXObjectMonoPlugin.m_SceneName offset mismatch");
static_assert(offsetof(SimpRTXObjectMonoPlugin, m_MaterialValue) == 0x40, "SimpRTXObjectMonoPlugin.m_MaterialValue offset mismatch");
static_assert(offsetof(SimpRTXObjectMonoPlugin, m_TargetMeshFilter) == 0x50, "SimpRTXObjectMonoPlugin.m_TargetMeshFilter offset mismatch");
static_assert(offsetof(SimpRTXObjectMonoPlugin, m_TargetMeshRenderer) == 0x58, "SimpRTXObjectMonoPlugin.m_TargetMeshRenderer offset mismatch");
static_assert(offsetof(SimpRTXObjectMonoPlugin, m_BakedAsset) == 0x60, "SimpRTXObjectMonoPlugin.m_BakedAsset offset mismatch");
static_assert(offsetof(SimpRTXObjectMonoPlugin, m_ObjectID) == 0x68, "SimpRTXObjectMonoPlugin.m_ObjectID offset mismatch");
static_assert(offsetof(SimpRTXObjectMonoPlugin, m_IsRegistered) == 0x6C, "SimpRTXObjectMonoPlugin.m_IsRegistered offset mismatch");
static_assert(offsetof(SimpRTXObjectMonoPlugin, ANALGPAJMJL) == 0x70, "SimpRTXObjectMonoPlugin.ANALGPAJMJL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SimpRTX
