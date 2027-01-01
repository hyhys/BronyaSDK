#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_COMBINEINSTANCE_GET_MESH_OFFSET UNITYSDK_OFFSET(0x3F0BB80)
#define UNITYENGINE_COMBINEINSTANCE_SET_MESH_OFFSET UNITYSDK_OFFSET(0x3F0BB90)
#define UNITYENGINE_COMBINEINSTANCE_SET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_COMBINEINSTANCE_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x3F0BBE0)

namespace UnityEngine {
namespace offsets {
struct CombineInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4194u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MeshInstanceID = 0x0u;
    static constexpr ::std::size_t kField_m_SubMeshIndex = 0x4u;
    static constexpr ::std::size_t kField_m_Transform = 0x8u;
    static constexpr ::std::size_t kField_m_LightmapScaleOffset = 0x48u;
    static constexpr ::std::size_t kField_m_RealtimeLightmapScaleOffset = 0x58u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x3F0BB80u;
    static constexpr ::std::uintptr_t kRva_set_mesh = 0x3F0BB90u;
    static constexpr ::std::uintptr_t kRva_set_subMeshIndex = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_set_transform = 0x3F0BBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CombineInstance_TypeDefinitionIndex = 4194u;
#pragma pack(push, 1)
struct CombineInstance {
    ::System::Int32 m_MeshInstanceID; // 0x0
    ::System::Int32 m_SubMeshIndex; // 0x4
    ::UnityEngine::Matrix4x4 m_Transform; // 0x8
    ::UnityEngine::Vector4 m_LightmapScaleOffset; // 0x48
    ::UnityEngine::Vector4 m_RealtimeLightmapScaleOffset; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x3F0BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMBINEINSTANCE_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMBINEINSTANCE_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_mesh { static constexpr ::std::uintptr_t rva = 0x3F0BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mesh"; using Fn = Fn_set_mesh; };
    ::System::Void set_mesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMBINEINSTANCE_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMBINEINSTANCE_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_subMeshIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_subMeshIndex { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subMeshIndex"; using Fn = Fn_set_subMeshIndex; };
    ::System::Void set_subMeshIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMBINEINSTANCE_SET_SUBMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMBINEINSTANCE_SET_SUBMESHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_transform = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_transform { static constexpr ::std::uintptr_t rva = 0x3F0BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transform"; using Fn = Fn_set_transform; };
    ::System::Void set_transform(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMBINEINSTANCE_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMBINEINSTANCE_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CombineInstance) == 0x68, "CombineInstance size mismatch");
static_assert(offsetof(CombineInstance, m_MeshInstanceID) == 0x0, "CombineInstance.m_MeshInstanceID offset mismatch");
static_assert(offsetof(CombineInstance, m_SubMeshIndex) == 0x4, "CombineInstance.m_SubMeshIndex offset mismatch");
static_assert(offsetof(CombineInstance, m_Transform) == 0x8, "CombineInstance.m_Transform offset mismatch");
static_assert(offsetof(CombineInstance, m_LightmapScaleOffset) == 0x48, "CombineInstance.m_LightmapScaleOffset offset mismatch");
static_assert(offsetof(CombineInstance, m_RealtimeLightmapScaleOffset) == 0x58, "CombineInstance.m_RealtimeLightmapScaleOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
