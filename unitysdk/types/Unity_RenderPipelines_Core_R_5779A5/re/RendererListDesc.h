#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CullingResults.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pe/PerObjectData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderQueueRange.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderTagId.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/so/SortingCriteria.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_CTOR_OFFSET UNITYSDK_OFFSET(0x3F02E00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F02E80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_CULLINGRESULT_OFFSET UNITYSDK_OFFSET(0x3F02DC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_CULLINGRESULT_OFFSET UNITYSDK_OFFSET(0x3F02DD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0x2470A60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_CAMERA_OFFSET UNITYSDK_OFFSET(0x2470A70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_PASSNAME_OFFSET UNITYSDK_OFFSET(0x3F02DE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_PASSNAME_OFFSET UNITYSDK_OFFSET(0x3F02DF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_PASSNAMES_OFFSET UNITYSDK_OFFSET(0x2470AA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_PASSNAMES_OFFSET UNITYSDK_OFFSET(0x2470AB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F02F10)

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct RendererListDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37131u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sortingCriteria = 0x0u;
    static constexpr ::std::size_t kField_rendererConfiguration = 0x4u;
    static constexpr ::std::size_t kField_renderQueueRange = 0x8u;
    static constexpr ::std::size_t kField_stateBlock = 0x10u;
    static constexpr ::std::size_t kField_overrideMaterial = 0x80u;
    static constexpr ::std::size_t kField_excludeObjectMotionVectors = 0x88u;
    static constexpr ::std::size_t kField_layerMask = 0x8Cu;
    static constexpr ::std::size_t kField_overrideMaterialPassIndex = 0x90u;
    static constexpr ::std::size_t kField__cullingResult_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField__camera_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField__passName_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField__passNames_k_u_BackingField = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F02E00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F02E80u;
    static constexpr ::std::uintptr_t kRva_get_cullingResult = 0x3F02DC0u;
    static constexpr ::std::uintptr_t kRva_set_cullingResult = 0x3F02DD0u;
    static constexpr ::std::uintptr_t kRva_get_camera = 0x2470A60u;
    static constexpr ::std::uintptr_t kRva_set_camera = 0x2470A70u;
    static constexpr ::std::uintptr_t kRva_get_passName = 0x3F02DE0u;
    static constexpr ::std::uintptr_t kRva_set_passName = 0x3F02DF0u;
    static constexpr ::std::uintptr_t kRva_get_passNames = 0x2470AA0u;
    static constexpr ::std::uintptr_t kRva_set_passNames = 0x2470AB0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x3F02F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererListDesc_TypeDefinitionIndex = 37131u;
#pragma pack(push, 1)
struct RendererListDesc {
    ::UnityEngine::Rendering::SortingCriteria sortingCriteria; // 0x0
    ::UnityEngine::Rendering::PerObjectData rendererConfiguration; // 0x4
    ::UnityEngine::Rendering::RenderQueueRange renderQueueRange; // 0x8
    ::std::uint8_t stateBlock[0x70]; // 0x10 (opaque: System.Nullable<UnityEngine.Rendering.RenderStateBlock>)
    ::UnityEngine::Material* overrideMaterial; // 0x80
    ::System::Boolean excludeObjectMotionVectors; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Int32 layerMask; // 0x8C
    ::System::Int32 overrideMaterialPassIndex; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::UnityEngine::Rendering::CullingResults _cullingResult_k_u_BackingField; // 0x98
    ::UnityEngine::Camera* _camera_k_u_BackingField; // 0xA8
    ::UnityEngine::Rendering::ShaderTagId _passName_k_u_BackingField; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* _passNames_k_u_BackingField; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::CullingResults, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F02E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::ShaderTagId a1, ::UnityEngine::Rendering::CullingResults a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::CullingResults, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*, ::UnityEngine::Rendering::CullingResults, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F02E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* a1, ::UnityEngine::Rendering::CullingResults a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*, ::UnityEngine::Rendering::CullingResults, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_cullingResult = ::UnityEngine::Rendering::CullingResults (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullingResult { static constexpr ::std::uintptr_t rva = 0x3F02DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingResult"; using Fn = Fn_get_cullingResult; };
    ::UnityEngine::Rendering::CullingResults get_cullingResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_CULLINGRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CullingResults (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_CULLINGRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cullingResult = ::System::Void (*)(void*, ::UnityEngine::Rendering::CullingResults, const ::MethodInfo*);
    struct Hook_set_cullingResult { static constexpr ::std::uintptr_t rva = 0x3F02DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullingResult"; using Fn = Fn_set_cullingResult; };
    ::System::Void set_cullingResult(::UnityEngine::Rendering::CullingResults a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_CULLINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CullingResults, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_CULLINGRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_camera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_camera { static constexpr ::std::uintptr_t rva = 0x2470A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_camera"; using Fn = Fn_get_camera; };
    ::UnityEngine::Camera* get_camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_CAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_camera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_camera { static constexpr ::std::uintptr_t rva = 0x2470A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_camera"; using Fn = Fn_set_camera; };
    ::System::Void set_camera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_CAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_CAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_passName = ::UnityEngine::Rendering::ShaderTagId (*)(void*, const ::MethodInfo*);
    struct Hook_get_passName { static constexpr ::std::uintptr_t rva = 0x3F02DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_passName"; using Fn = Fn_get_passName; };
    ::UnityEngine::Rendering::ShaderTagId get_passName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_PASSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ShaderTagId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_PASSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_passName = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*);
    struct Hook_set_passName { static constexpr ::std::uintptr_t rva = 0x3F02DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_passName"; using Fn = Fn_set_passName; };
    ::System::Void set_passName(::UnityEngine::Rendering::ShaderTagId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_PASSNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_PASSNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_passNames = ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_passNames { static constexpr ::std::uintptr_t rva = 0x2470AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_passNames"; using Fn = Fn_get_passNames; };
    ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* get_passNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_PASSNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_GET_PASSNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_passNames = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*, const ::MethodInfo*);
    struct Hook_set_passNames { static constexpr ::std::uintptr_t rva = 0x2470AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_passNames"; using Fn = Fn_set_passNames; };
    ::System::Void set_passNames(::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_PASSNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_SET_PASSNAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x3F02F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLISTDESC_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererListDesc) == 0xC0, "RendererListDesc size mismatch");
static_assert(offsetof(RendererListDesc, sortingCriteria) == 0x0, "RendererListDesc.sortingCriteria offset mismatch");
static_assert(offsetof(RendererListDesc, rendererConfiguration) == 0x4, "RendererListDesc.rendererConfiguration offset mismatch");
static_assert(offsetof(RendererListDesc, renderQueueRange) == 0x8, "RendererListDesc.renderQueueRange offset mismatch");
static_assert(offsetof(RendererListDesc, stateBlock) == 0x10, "RendererListDesc.stateBlock offset mismatch");
static_assert(offsetof(RendererListDesc, overrideMaterial) == 0x80, "RendererListDesc.overrideMaterial offset mismatch");
static_assert(offsetof(RendererListDesc, excludeObjectMotionVectors) == 0x88, "RendererListDesc.excludeObjectMotionVectors offset mismatch");
static_assert(offsetof(RendererListDesc, layerMask) == 0x8C, "RendererListDesc.layerMask offset mismatch");
static_assert(offsetof(RendererListDesc, overrideMaterialPassIndex) == 0x90, "RendererListDesc.overrideMaterialPassIndex offset mismatch");
static_assert(offsetof(RendererListDesc, _cullingResult_k_u_BackingField) == 0x98, "RendererListDesc._cullingResult_k_u_BackingField offset mismatch");
static_assert(offsetof(RendererListDesc, _camera_k_u_BackingField) == 0xA8, "RendererListDesc._camera_k_u_BackingField offset mismatch");
static_assert(offsetof(RendererListDesc, _passName_k_u_BackingField) == 0xB0, "RendererListDesc._passName_k_u_BackingField offset mismatch");
static_assert(offsetof(RendererListDesc, _passNames_k_u_BackingField) == 0xB8, "RendererListDesc._passNames_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering
