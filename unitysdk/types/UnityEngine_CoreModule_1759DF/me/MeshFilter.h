#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"

#define UNITYENGINE_MESHFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0x215AEE20)
#define UNITYENGINE_MESHFILTER_DONTSTRIPMESHFILTER_OFFSET UNITYSDK_OFFSET(0x215AEDD0)
#define UNITYENGINE_MESHFILTER_GET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0x215AEDE0)
#define UNITYENGINE_MESHFILTER_SET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0x215AEDF0)
#define UNITYENGINE_MESHFILTER_GET_MESH_OFFSET UNITYSDK_OFFSET(0x215AEE00)
#define UNITYENGINE_MESHFILTER_SET_MESH_OFFSET UNITYSDK_OFFSET(0x215AEE10)

namespace UnityEngine {
namespace offsets {
struct MeshFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4148u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215AEE20u;
    static constexpr ::std::uintptr_t kRva_DontStripMeshFilter = 0x215AEDD0u;
    static constexpr ::std::uintptr_t kRva_get_sharedMesh = 0x215AEDE0u;
    static constexpr ::std::uintptr_t kRva_set_sharedMesh = 0x215AEDF0u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x215AEE00u;
    static constexpr ::std::uintptr_t kRva_set_mesh = 0x215AEE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshFilter_TypeDefinitionIndex = 4148u;
#pragma pack(push, 1)
class MeshFilter : public ::UnityEngine::Component {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215AEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DontStripMeshFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DontStripMeshFilter { static constexpr ::std::uintptr_t rva = 0x215AEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DontStripMeshFilter"; using Fn = Fn_DontStripMeshFilter; };
    ::System::Void DontStripMeshFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHFILTER_DONTSTRIPMESHFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHFILTER_DONTSTRIPMESHFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sharedMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMesh { static constexpr ::std::uintptr_t rva = 0x215AEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMesh"; using Fn = Fn_get_sharedMesh; };
    ::UnityEngine::Mesh* get_sharedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHFILTER_GET_SHAREDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHFILTER_GET_SHAREDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_sharedMesh { static constexpr ::std::uintptr_t rva = 0x215AEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMesh"; using Fn = Fn_set_sharedMesh; };
    ::System::Void set_sharedMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHFILTER_SET_SHAREDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHFILTER_SET_SHAREDMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x215AEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHFILTER_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHFILTER_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_mesh { static constexpr ::std::uintptr_t rva = 0x215AEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mesh"; using Fn = Fn_set_mesh; };
    ::System::Void set_mesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHFILTER_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHFILTER_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshFilter) == 0x18, "MeshFilter size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
