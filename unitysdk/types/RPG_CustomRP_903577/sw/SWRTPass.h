#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTargetBinding.h"

#define RPG_CUSTOMRP_SWRTPASS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC81020)
#define RPG_CUSTOMRP_SWRTPASS_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x1EC810E0)
#define RPG_CUSTOMRP_SWRTPASS_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x1EC810F0)
#define RPG_CUSTOMRP_SWRTPASS_GET_BUILDREVISION_OFFSET UNITYSDK_OFFSET(0x1EC81100)
#define RPG_CUSTOMRP_SWRTPASS_SET_BUILDREVISION_OFFSET UNITYSDK_OFFSET(0x1EC81110)
#define RPG_CUSTOMRP_SWRTPASS_GET_INDICES_OFFSET UNITYSDK_OFFSET(0x1EC81120)
#define RPG_CUSTOMRP_SWRTPASS_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x1EC81130)
#define RPG_CUSTOMRP_SWRTPASS_GET_TANGENTS_OFFSET UNITYSDK_OFFSET(0x1EC81140)
#define RPG_CUSTOMRP_SWRTPASS_GET_UVS_OFFSET UNITYSDK_OFFSET(0x1EC81150)
#define RPG_CUSTOMRP_SWRTPASS_GET_BVHNODES8_OFFSET UNITYSDK_OFFSET(0x1EC81160)
#define RPG_CUSTOMRP_SWRTPASS_GET_TRIANGLEINDEX8_OFFSET UNITYSDK_OFFSET(0x1EC81170)
#define RPG_CUSTOMRP_SWRTPASS_GET_TRIANGLE8_OFFSET UNITYSDK_OFFSET(0x1EC81180)
#define RPG_CUSTOMRP_SWRTPASS_GET_BLASOFFSETS8_OFFSET UNITYSDK_OFFSET(0x1EC81190)
#define RPG_CUSTOMRP_SWRTPASS_GET_RENDERERINDEX8_OFFSET UNITYSDK_OFFSET(0x1EC811A0)
#define RPG_CUSTOMRP_SWRTPASS_GET_BLASINDEX_OFFSET UNITYSDK_OFFSET(0x1EC811B0)
#define RPG_CUSTOMRP_SWRTPASS_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0x1EC811C0)
#define RPG_CUSTOMRP_SWRTPASS_GET_LOCALTOWORLDS_OFFSET UNITYSDK_OFFSET(0x1EC811D0)
#define RPG_CUSTOMRP_SWRTPASS_GET_WORLDTOLOCALS_OFFSET UNITYSDK_OFFSET(0x1EC811E0)
#define RPG_CUSTOMRP_SWRTPASS_GET_ATLASALBEDO_OFFSET UNITYSDK_OFFSET(0x1EC811F0)
#define RPG_CUSTOMRP_SWRTPASS_GET_ATLASNORMAL_OFFSET UNITYSDK_OFFSET(0x1EC81200)
#define RPG_CUSTOMRP_SWRTPASS_INNEREXCUTE_OFFSET UNITYSDK_OFFSET(0x1EC81210)
#define RPG_CUSTOMRP_SWRTPASS_RECORDATLASBLIT_OFFSET UNITYSDK_OFFSET(0x1EC82660)
#define RPG_CUSTOMRP_SWRTPASS_UPDATETESTCUBE_OFFSET UNITYSDK_OFFSET(0x1EC82F10)
#define RPG_CUSTOMRP_SWRTPASS_ENSURERESULTRT_OFFSET UNITYSDK_OFFSET(0x1EC83A70)
#define RPG_CUSTOMRP_SWRTPASS_RELEASERESULTRT_OFFSET UNITYSDK_OFFSET(0x1EC83CF0)
#define RPG_CUSTOMRP_SWRTPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EC81E60)

namespace RPG::CustomRP {
namespace offsets {
struct SWRTPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39459u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CaptureMaterial = 0x10u;
    static constexpr ::std::size_t kField_m_CaptureBinding = 0x18u;
    static constexpr ::std::size_t kField_m_CurAsset = 0x60u;
    static constexpr ::std::size_t kField_m_ComputeResultRT = 0x68u;
    static constexpr ::std::size_t kField_m_Triangle8 = 0x70u;
    static constexpr ::std::size_t kField_m_CachedComputeCS = 0x78u;
    static constexpr ::std::size_t kField_m_BlasIndex = 0x80u;
    static constexpr ::std::size_t kField_m_Materials = 0x88u;
    static constexpr ::std::size_t kField_m_Indices = 0x90u;
    static constexpr ::std::size_t kField_m_BlitMaterial = 0x98u;
    static constexpr ::std::size_t kField_m_WorldToLocals = 0xA0u;
    static constexpr ::std::size_t kField_m_AtlasAlbedo = 0xA8u;
    static constexpr ::std::size_t kField_m_Positions = 0xB0u;
    static constexpr ::std::size_t kField_m_RendererIndex8 = 0xB8u;
    static constexpr ::std::size_t kField_m_CaptureColors = 0xC0u;
    static constexpr ::std::size_t kField_m_CaptureColorLoads = 0xC8u;
    static constexpr ::std::size_t kField_m_CaptureColorStores = 0xD0u;
    static constexpr ::std::size_t kField_m_TriangleIndex8 = 0xD8u;
    static constexpr ::std::size_t kField_m_BlasOffsets8 = 0xE0u;
    static constexpr ::std::size_t kField_m_LocalToWorlds = 0xE8u;
    static constexpr ::std::size_t kField_m_Tangents = 0xF0u;
    static constexpr ::std::size_t kField_m_UVs = 0xF8u;
    static constexpr ::std::size_t kField_m_AtlasNormal = 0x100u;
    static constexpr ::std::size_t kField_m_BVHNodes8 = 0x108u;
    static constexpr ::std::size_t kField_m_BuildRevision_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_m_CachedKernel = 0x114u;
    static constexpr ::std::uint32_t kStatic_m_Active_k_u_BackingField = 0x6C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC81020u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0x1EC810E0u;
    static constexpr ::std::uintptr_t kRva_set_Active = 0x1EC810F0u;
    static constexpr ::std::uintptr_t kRva_get_BuildRevision = 0x1EC81100u;
    static constexpr ::std::uintptr_t kRva_set_BuildRevision = 0x1EC81110u;
    static constexpr ::std::uintptr_t kRva_get_Indices = 0x1EC81120u;
    static constexpr ::std::uintptr_t kRva_get_Positions = 0x1EC81130u;
    static constexpr ::std::uintptr_t kRva_get_Tangents = 0x1EC81140u;
    static constexpr ::std::uintptr_t kRva_get_UVs = 0x1EC81150u;
    static constexpr ::std::uintptr_t kRva_get_BVHNodes8 = 0x1EC81160u;
    static constexpr ::std::uintptr_t kRva_get_TriangleIndex8 = 0x1EC81170u;
    static constexpr ::std::uintptr_t kRva_get_Triangle8 = 0x1EC81180u;
    static constexpr ::std::uintptr_t kRva_get_BlasOffsets8 = 0x1EC81190u;
    static constexpr ::std::uintptr_t kRva_get_RendererIndex8 = 0x1EC811A0u;
    static constexpr ::std::uintptr_t kRva_get_BlasIndex = 0x1EC811B0u;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0x1EC811C0u;
    static constexpr ::std::uintptr_t kRva_get_LocalToWorlds = 0x1EC811D0u;
    static constexpr ::std::uintptr_t kRva_get_WorldToLocals = 0x1EC811E0u;
    static constexpr ::std::uintptr_t kRva_get_AtlasAlbedo = 0x1EC811F0u;
    static constexpr ::std::uintptr_t kRva_get_AtlasNormal = 0x1EC81200u;
    static constexpr ::std::uintptr_t kRva_InnerExcute = 0x1EC81210u;
    static constexpr ::std::uintptr_t kRva_m_RecordAtlasBlit = 0x1EC82660u;
    static constexpr ::std::uintptr_t kRva_UpdateTestCube = 0x1EC82F10u;
    static constexpr ::std::uintptr_t kRva_m_EnsureResultRT = 0x1EC83A70u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseResultRT = 0x1EC83CF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EC81E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SWRTPass_TypeDefinitionIndex = 39459u;
#pragma pack(push, 1)
class SWRTPass : public ::Il2CppObject {
public:
    using ShaderIDs = ::RPG::CustomRP::SWRTPass__ShaderIDs;
    ::UnityEngine::Material* m_CaptureMaterial; // 0x10
    ::UnityEngine::Rendering::RenderTargetBinding m_CaptureBinding; // 0x18
    ::SWRTAsset* m_CurAsset; // 0x60
    ::UnityEngine::RenderTexture* m_ComputeResultRT; // 0x68
    ::UnityEngine::ComputeBuffer* m_Triangle8; // 0x70
    ::UnityEngine::ComputeShader* m_CachedComputeCS; // 0x78
    ::UnityEngine::ComputeBuffer* m_BlasIndex; // 0x80
    ::UnityEngine::ComputeBuffer* m_Materials; // 0x88
    ::UnityEngine::ComputeBuffer* m_Indices; // 0x90
    ::UnityEngine::Material* m_BlitMaterial; // 0x98
    ::UnityEngine::ComputeBuffer* m_WorldToLocals; // 0xA0
    ::UnityEngine::RenderTexture* m_AtlasAlbedo; // 0xA8
    ::UnityEngine::ComputeBuffer* m_Positions; // 0xB0
    ::UnityEngine::ComputeBuffer* m_RendererIndex8; // 0xB8
    ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* m_CaptureColors; // 0xC0
    ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* m_CaptureColorLoads; // 0xC8
    ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* m_CaptureColorStores; // 0xD0
    ::UnityEngine::ComputeBuffer* m_TriangleIndex8; // 0xD8
    ::UnityEngine::ComputeBuffer* m_BlasOffsets8; // 0xE0
    ::UnityEngine::ComputeBuffer* m_LocalToWorlds; // 0xE8
    ::UnityEngine::ComputeBuffer* m_Tangents; // 0xF0
    ::UnityEngine::ComputeBuffer* m_UVs; // 0xF8
    ::UnityEngine::RenderTexture* m_AtlasNormal; // 0x100
    ::UnityEngine::ComputeBuffer* m_BVHNodes8; // 0x108
    ::System::Int32 m_BuildRevision_k_u_BackingField; // 0x110
    ::System::Int32 m_CachedKernel; // 0x114
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::SWRTPass** StaticGet_m_Active_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::CustomRP::SWRTPass**>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass_TypeDefinitionIndex, 0x6C50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC81020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::CRPRendererData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Active = ::RPG::CustomRP::SWRTPass* (*)(const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0x1EC810E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    static ::RPG::CustomRP::SWRTPass* get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_ACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::SWRTPass* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_ACTIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Active = ::System::Void (*)(::RPG::CustomRP::SWRTPass*, const ::MethodInfo*);
    struct Hook_set_Active { static constexpr ::std::uintptr_t rva = 0x1EC810F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Active"; using Fn = Fn_set_Active; };
    static ::System::Void set_Active(::RPG::CustomRP::SWRTPass* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_SET_ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::SWRTPass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_SET_ACTIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BuildRevision = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuildRevision { static constexpr ::std::uintptr_t rva = 0x1EC81100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuildRevision"; using Fn = Fn_get_BuildRevision; };
    ::System::Int32 get_BuildRevision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_BUILDREVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_BUILDREVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuildRevision = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BuildRevision { static constexpr ::std::uintptr_t rva = 0x1EC81110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuildRevision"; using Fn = Fn_set_BuildRevision; };
    ::System::Void set_BuildRevision(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_SET_BUILDREVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_SET_BUILDREVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Indices = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Indices { static constexpr ::std::uintptr_t rva = 0x1EC81120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Indices"; using Fn = Fn_get_Indices; };
    ::UnityEngine::ComputeBuffer* get_Indices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_INDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_INDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Positions = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Positions { static constexpr ::std::uintptr_t rva = 0x1EC81130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Positions"; using Fn = Fn_get_Positions; };
    ::UnityEngine::ComputeBuffer* get_Positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tangents = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tangents { static constexpr ::std::uintptr_t rva = 0x1EC81140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tangents"; using Fn = Fn_get_Tangents; };
    ::UnityEngine::ComputeBuffer* get_Tangents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_TANGENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_TANGENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UVs = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UVs { static constexpr ::std::uintptr_t rva = 0x1EC81150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UVs"; using Fn = Fn_get_UVs; };
    ::UnityEngine::ComputeBuffer* get_UVs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_UVS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_UVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BVHNodes8 = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BVHNodes8 { static constexpr ::std::uintptr_t rva = 0x1EC81160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BVHNodes8"; using Fn = Fn_get_BVHNodes8; };
    ::UnityEngine::ComputeBuffer* get_BVHNodes8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_BVHNODES8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_BVHNODES8_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriangleIndex8 = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriangleIndex8 { static constexpr ::std::uintptr_t rva = 0x1EC81170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriangleIndex8"; using Fn = Fn_get_TriangleIndex8; };
    ::UnityEngine::ComputeBuffer* get_TriangleIndex8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_TRIANGLEINDEX8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_TRIANGLEINDEX8_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Triangle8 = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Triangle8 { static constexpr ::std::uintptr_t rva = 0x1EC81180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Triangle8"; using Fn = Fn_get_Triangle8; };
    ::UnityEngine::ComputeBuffer* get_Triangle8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_TRIANGLE8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_TRIANGLE8_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlasOffsets8 = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlasOffsets8 { static constexpr ::std::uintptr_t rva = 0x1EC81190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlasOffsets8"; using Fn = Fn_get_BlasOffsets8; };
    ::UnityEngine::ComputeBuffer* get_BlasOffsets8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_BLASOFFSETS8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_BLASOFFSETS8_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RendererIndex8 = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RendererIndex8 { static constexpr ::std::uintptr_t rva = 0x1EC811A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RendererIndex8"; using Fn = Fn_get_RendererIndex8; };
    ::UnityEngine::ComputeBuffer* get_RendererIndex8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_RENDERERINDEX8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_RENDERERINDEX8_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlasIndex = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlasIndex { static constexpr ::std::uintptr_t rva = 0x1EC811B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlasIndex"; using Fn = Fn_get_BlasIndex; };
    ::UnityEngine::ComputeBuffer* get_BlasIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_BLASINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_BLASINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Materials = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0x1EC811C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::UnityEngine::ComputeBuffer* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalToWorlds = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalToWorlds { static constexpr ::std::uintptr_t rva = 0x1EC811D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalToWorlds"; using Fn = Fn_get_LocalToWorlds; };
    ::UnityEngine::ComputeBuffer* get_LocalToWorlds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_LOCALTOWORLDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_LOCALTOWORLDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldToLocals = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldToLocals { static constexpr ::std::uintptr_t rva = 0x1EC811E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldToLocals"; using Fn = Fn_get_WorldToLocals; };
    ::UnityEngine::ComputeBuffer* get_WorldToLocals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_WORLDTOLOCALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_WORLDTOLOCALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtlasAlbedo = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtlasAlbedo { static constexpr ::std::uintptr_t rva = 0x1EC811F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtlasAlbedo"; using Fn = Fn_get_AtlasAlbedo; };
    ::UnityEngine::RenderTexture* get_AtlasAlbedo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_ATLASALBEDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_ATLASALBEDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtlasNormal = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtlasNormal { static constexpr ::std::uintptr_t rva = 0x1EC81200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtlasNormal"; using Fn = Fn_get_AtlasNormal; };
    ::UnityEngine::RenderTexture* get_AtlasNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_GET_ATLASNORMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_GET_ATLASNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InnerExcute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExcute { static constexpr ::std::uintptr_t rva = 0x1EC81210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerExcute"; using Fn = Fn_InnerExcute; };
    ::System::Void InnerExcute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_INNEREXCUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_INNEREXCUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordAtlasBlit = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_m_RecordAtlasBlit { static constexpr ::std::uintptr_t rva = 0x1EC82660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordAtlasBlit"; using Fn = Fn_m_RecordAtlasBlit; };
    ::System::Void m_RecordAtlasBlit(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_RECORDATLASBLIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_RECORDATLASBLIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTestCube = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_UpdateTestCube { static constexpr ::std::uintptr_t rva = 0x1EC82F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTestCube"; using Fn = Fn_UpdateTestCube; };
    ::System::Void UpdateTestCube(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_UPDATETESTCUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_UPDATETESTCUBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_EnsureResultRT = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_EnsureResultRT { static constexpr ::std::uintptr_t rva = 0x1EC83A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureResultRT"; using Fn = Fn_m_EnsureResultRT; };
    ::System::Void m_EnsureResultRT(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_ENSURERESULTRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_ENSURERESULTRT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReleaseResultRT = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseResultRT { static constexpr ::std::uintptr_t rva = 0x1EC83CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseResultRT"; using Fn = Fn_m_ReleaseResultRT; };
    ::System::Void m_ReleaseResultRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_RELEASERESULTRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_RELEASERESULTRT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EC81E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SWRTPass) == 0x118, "SWRTPass size mismatch");
static_assert(offsetof(SWRTPass, m_CaptureMaterial) == 0x10, "SWRTPass.m_CaptureMaterial offset mismatch");
static_assert(offsetof(SWRTPass, m_CaptureBinding) == 0x18, "SWRTPass.m_CaptureBinding offset mismatch");
static_assert(offsetof(SWRTPass, m_CurAsset) == 0x60, "SWRTPass.m_CurAsset offset mismatch");
static_assert(offsetof(SWRTPass, m_ComputeResultRT) == 0x68, "SWRTPass.m_ComputeResultRT offset mismatch");
static_assert(offsetof(SWRTPass, m_Triangle8) == 0x70, "SWRTPass.m_Triangle8 offset mismatch");
static_assert(offsetof(SWRTPass, m_CachedComputeCS) == 0x78, "SWRTPass.m_CachedComputeCS offset mismatch");
static_assert(offsetof(SWRTPass, m_BlasIndex) == 0x80, "SWRTPass.m_BlasIndex offset mismatch");
static_assert(offsetof(SWRTPass, m_Materials) == 0x88, "SWRTPass.m_Materials offset mismatch");
static_assert(offsetof(SWRTPass, m_Indices) == 0x90, "SWRTPass.m_Indices offset mismatch");
static_assert(offsetof(SWRTPass, m_BlitMaterial) == 0x98, "SWRTPass.m_BlitMaterial offset mismatch");
static_assert(offsetof(SWRTPass, m_WorldToLocals) == 0xA0, "SWRTPass.m_WorldToLocals offset mismatch");
static_assert(offsetof(SWRTPass, m_AtlasAlbedo) == 0xA8, "SWRTPass.m_AtlasAlbedo offset mismatch");
static_assert(offsetof(SWRTPass, m_Positions) == 0xB0, "SWRTPass.m_Positions offset mismatch");
static_assert(offsetof(SWRTPass, m_RendererIndex8) == 0xB8, "SWRTPass.m_RendererIndex8 offset mismatch");
static_assert(offsetof(SWRTPass, m_CaptureColors) == 0xC0, "SWRTPass.m_CaptureColors offset mismatch");
static_assert(offsetof(SWRTPass, m_CaptureColorLoads) == 0xC8, "SWRTPass.m_CaptureColorLoads offset mismatch");
static_assert(offsetof(SWRTPass, m_CaptureColorStores) == 0xD0, "SWRTPass.m_CaptureColorStores offset mismatch");
static_assert(offsetof(SWRTPass, m_TriangleIndex8) == 0xD8, "SWRTPass.m_TriangleIndex8 offset mismatch");
static_assert(offsetof(SWRTPass, m_BlasOffsets8) == 0xE0, "SWRTPass.m_BlasOffsets8 offset mismatch");
static_assert(offsetof(SWRTPass, m_LocalToWorlds) == 0xE8, "SWRTPass.m_LocalToWorlds offset mismatch");
static_assert(offsetof(SWRTPass, m_Tangents) == 0xF0, "SWRTPass.m_Tangents offset mismatch");
static_assert(offsetof(SWRTPass, m_UVs) == 0xF8, "SWRTPass.m_UVs offset mismatch");
static_assert(offsetof(SWRTPass, m_AtlasNormal) == 0x100, "SWRTPass.m_AtlasNormal offset mismatch");
static_assert(offsetof(SWRTPass, m_BVHNodes8) == 0x108, "SWRTPass.m_BVHNodes8 offset mismatch");
static_assert(offsetof(SWRTPass, m_BuildRevision_k_u_BackingField) == 0x110, "SWRTPass.m_BuildRevision_k_u_BackingField offset mismatch");
static_assert(offsetof(SWRTPass, m_CachedKernel) == 0x114, "SWRTPass.m_CachedKernel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
