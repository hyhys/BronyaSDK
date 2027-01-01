#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"

#define UNITYENGINE_MESHRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x215AEEE0)
#define UNITYENGINE_MESHRENDERER_DONTSTRIPMESHRENDERER_OFFSET UNITYSDK_OFFSET(0x215AEE30)
#define UNITYENGINE_MESHRENDERER_GET_ADDITIONALVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x215AEE40)
#define UNITYENGINE_MESHRENDERER_SET_ADDITIONALVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x215AEE50)
#define UNITYENGINE_MESHRENDERER_GET_SUBMESHSTARTINDEX_OFFSET UNITYSDK_OFFSET(0x215AEE60)
#define UNITYENGINE_MESHRENDERER_SETOVERRIDEWORLDAABB_OFFSET UNITYSDK_OFFSET(0x215AEE70)
#define UNITYENGINE_MESHRENDERER_SETOVERRIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0x215AEE90)
#define UNITYENGINE_MESHRENDERER_SETMATERIALENABLED_OFFSET UNITYSDK_OFFSET(0x215AEEC0)
#define UNITYENGINE_MESHRENDERER_GETMATERIALENABLED_OFFSET UNITYSDK_OFFSET(0x215AEED0)
#define UNITYENGINE_MESHRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AEE80)

namespace UnityEngine {
namespace offsets {
struct MeshRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4185u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215AEEE0u;
    static constexpr ::std::uintptr_t kRva_DontStripMeshRenderer = 0x215AEE30u;
    static constexpr ::std::uintptr_t kRva_get_additionalVertexStreams = 0x215AEE40u;
    static constexpr ::std::uintptr_t kRva_set_additionalVertexStreams = 0x215AEE50u;
    static constexpr ::std::uintptr_t kRva_get_subMeshStartIndex = 0x215AEE60u;
    static constexpr ::std::uintptr_t kRva_SetOverrideWorldAABB = 0x215AEE70u;
    static constexpr ::std::uintptr_t kRva_SetOverrideBounds = 0x215AEE90u;
    static constexpr int kSlot_SetOverrideBounds = 4;
    static constexpr ::std::uintptr_t kRva_SetMaterialEnabled = 0x215AEEC0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialEnabled = 0x215AEED0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideWorldAABB_Injected = 0x215AEE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshRenderer_TypeDefinitionIndex = 4185u;
#pragma pack(push, 1)
class MeshRenderer : public ::UnityEngine::Renderer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215AEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DontStripMeshRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DontStripMeshRenderer { static constexpr ::std::uintptr_t rva = 0x215AEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DontStripMeshRenderer"; using Fn = Fn_DontStripMeshRenderer; };
    ::System::Void DontStripMeshRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_DONTSTRIPMESHRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_DONTSTRIPMESHRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_additionalVertexStreams = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_additionalVertexStreams { static constexpr ::std::uintptr_t rva = 0x215AEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_additionalVertexStreams"; using Fn = Fn_get_additionalVertexStreams; };
    ::UnityEngine::Mesh* get_additionalVertexStreams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_GET_ADDITIONALVERTEXSTREAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_GET_ADDITIONALVERTEXSTREAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_additionalVertexStreams = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_additionalVertexStreams { static constexpr ::std::uintptr_t rva = 0x215AEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_additionalVertexStreams"; using Fn = Fn_set_additionalVertexStreams; };
    ::System::Void set_additionalVertexStreams(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_SET_ADDITIONALVERTEXSTREAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_SET_ADDITIONALVERTEXSTREAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_subMeshStartIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_subMeshStartIndex { static constexpr ::std::uintptr_t rva = 0x215AEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subMeshStartIndex"; using Fn = Fn_get_subMeshStartIndex; };
    ::System::Int32 get_subMeshStartIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_GET_SUBMESHSTARTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_GET_SUBMESHSTARTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOverrideWorldAABB = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideWorldAABB { static constexpr ::std::uintptr_t rva = 0x215AEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideWorldAABB"; using Fn = Fn_SetOverrideWorldAABB; };
    ::System::Void SetOverrideWorldAABB(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_SETOVERRIDEWORLDAABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_SETOVERRIDEWORLDAABB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideBounds = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideBounds { static constexpr ::std::uintptr_t rva = 0x215AEE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetOverrideBounds"; using Fn = Fn_SetOverrideBounds; };
    ::System::Void SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_SETOVERRIDEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_SETOVERRIDEBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_SetMaterialEnabled = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMaterialEnabled { static constexpr ::std::uintptr_t rva = 0x215AEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialEnabled"; using Fn = Fn_SetMaterialEnabled; };
    ::System::Void SetMaterialEnabled(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_SETMATERIALENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_SETMATERIALENABLED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaterialEnabled = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaterialEnabled { static constexpr ::std::uintptr_t rva = 0x215AEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialEnabled"; using Fn = Fn_GetMaterialEnabled; };
    ::System::Boolean GetMaterialEnabled(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_GETMATERIALENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_GETMATERIALENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideWorldAABB_Injected = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_SetOverrideWorldAABB_Injected { static constexpr ::std::uintptr_t rva = 0x215AEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideWorldAABB_Injected"; using Fn = Fn_SetOverrideWorldAABB_Injected; };
    ::System::Void SetOverrideWorldAABB_Injected(::System::Boolean a1, ::UnityEngine::Bounds* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshRenderer) == 0x18, "MeshRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
