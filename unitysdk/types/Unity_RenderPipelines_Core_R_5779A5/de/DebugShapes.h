#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGSHAPES_CTOR_OFFSET UNITYSDK_OFFSET(0x214622D0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x21462260)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSPHERE_OFFSET UNITYSDK_OFFSET(0x214622E0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDBOX_OFFSET UNITYSDK_OFFSET(0x21462E20)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDCONE_OFFSET UNITYSDK_OFFSET(0x21463BE0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDPYRAMID_OFFSET UNITYSDK_OFFSET(0x21464A30)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSHAPES_OFFSET UNITYSDK_OFFSET(0x214651F0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REBUILDRESOURCES_OFFSET UNITYSDK_OFFSET(0x214652F0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTSPHEREMESH_OFFSET UNITYSDK_OFFSET(0x21465340)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTBOXMESH_OFFSET UNITYSDK_OFFSET(0x214653A0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTCONEMESH_OFFSET UNITYSDK_OFFSET(0x21465400)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTPYRAMIDMESH_OFFSET UNITYSDK_OFFSET(0x21465460)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugShapes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37208u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_sphereMesh = 0x10u;
    static constexpr ::std::size_t kField_m_coneMesh = 0x18u;
    static constexpr ::std::size_t kField_m_pyramidMesh = 0x20u;
    static constexpr ::std::size_t kField_m_boxMesh = 0x28u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x3B120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214622D0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x21462260u;
    static constexpr ::std::uintptr_t kRva_BuildSphere = 0x214622E0u;
    static constexpr ::std::uintptr_t kRva_BuildBox = 0x21462E20u;
    static constexpr ::std::uintptr_t kRva_BuildCone = 0x21463BE0u;
    static constexpr ::std::uintptr_t kRva_BuildPyramid = 0x21464A30u;
    static constexpr ::std::uintptr_t kRva_BuildShapes = 0x214651F0u;
    static constexpr ::std::uintptr_t kRva_RebuildResources = 0x214652F0u;
    static constexpr ::std::uintptr_t kRva_RequestSphereMesh = 0x21465340u;
    static constexpr ::std::uintptr_t kRva_RequestBoxMesh = 0x214653A0u;
    static constexpr ::std::uintptr_t kRva_RequestConeMesh = 0x21465400u;
    static constexpr ::std::uintptr_t kRva_RequestPyramidMesh = 0x21465460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugShapes_TypeDefinitionIndex = 37208u;
#pragma pack(push, 1)
class DebugShapes : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* m_sphereMesh; // 0x10
    ::UnityEngine::Mesh* m_coneMesh; // 0x18
    ::UnityEngine::Mesh* m_pyramidMesh; // 0x20
    ::UnityEngine::Mesh* m_boxMesh; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::DebugShapes** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::DebugShapes**>(::Il2CppClass::GetStaticFieldFromIndex(DebugShapes_TypeDefinitionIndex, 0x3B120u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214622D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::UnityEngine::Rendering::DebugShapes* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x21462260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::UnityEngine::Rendering::DebugShapes* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugShapes* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BuildSphere = ::System::Void (*)(void*, ::UnityEngine::Mesh**, ::System::Single, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuildSphere { static constexpr ::std::uintptr_t rva = 0x214622E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildSphere"; using Fn = Fn_BuildSphere; };
    ::System::Void BuildSphere(::UnityEngine::Mesh** a1, ::System::Single a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh**, ::System::Single, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSPHERE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BuildBox = ::System::Void (*)(void*, ::UnityEngine::Mesh**, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BuildBox { static constexpr ::std::uintptr_t rva = 0x21462E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildBox"; using Fn = Fn_BuildBox; };
    ::System::Void BuildBox(::UnityEngine::Mesh** a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh**, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDBOX_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BuildCone = ::System::Void (*)(void*, ::UnityEngine::Mesh**, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuildCone { static constexpr ::std::uintptr_t rva = 0x21463BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCone"; using Fn = Fn_BuildCone; };
    ::System::Void BuildCone(::UnityEngine::Mesh** a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDCONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh**, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDCONE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BuildPyramid = ::System::Void (*)(void*, ::UnityEngine::Mesh**, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BuildPyramid { static constexpr ::std::uintptr_t rva = 0x21464A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPyramid"; using Fn = Fn_BuildPyramid; };
    ::System::Void BuildPyramid(::UnityEngine::Mesh** a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDPYRAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh**, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDPYRAMID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BuildShapes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildShapes { static constexpr ::std::uintptr_t rva = 0x214651F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildShapes"; using Fn = Fn_BuildShapes; };
    ::System::Void BuildShapes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSHAPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSHAPES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RebuildResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebuildResources { static constexpr ::std::uintptr_t rva = 0x214652F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildResources"; using Fn = Fn_RebuildResources; };
    ::System::Void RebuildResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_REBUILDRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_REBUILDRESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestSphereMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_RequestSphereMesh { static constexpr ::std::uintptr_t rva = 0x21465340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestSphereMesh"; using Fn = Fn_RequestSphereMesh; };
    ::UnityEngine::Mesh* RequestSphereMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTSPHEREMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTSPHEREMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestBoxMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_RequestBoxMesh { static constexpr ::std::uintptr_t rva = 0x214653A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBoxMesh"; using Fn = Fn_RequestBoxMesh; };
    ::UnityEngine::Mesh* RequestBoxMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTBOXMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTBOXMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestConeMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_RequestConeMesh { static constexpr ::std::uintptr_t rva = 0x21465400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestConeMesh"; using Fn = Fn_RequestConeMesh; };
    ::UnityEngine::Mesh* RequestConeMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTCONEMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTCONEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestPyramidMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_RequestPyramidMesh { static constexpr ::std::uintptr_t rva = 0x21465460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPyramidMesh"; using Fn = Fn_RequestPyramidMesh; };
    ::UnityEngine::Mesh* RequestPyramidMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTPYRAMIDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTPYRAMIDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugShapes) == 0x30, "DebugShapes size mismatch");
static_assert(offsetof(DebugShapes, m_sphereMesh) == 0x10, "DebugShapes.m_sphereMesh offset mismatch");
static_assert(offsetof(DebugShapes, m_coneMesh) == 0x18, "DebugShapes.m_coneMesh offset mismatch");
static_assert(offsetof(DebugShapes, m_pyramidMesh) == 0x20, "DebugShapes.m_pyramidMesh offset mismatch");
static_assert(offsetof(DebugShapes, m_boxMesh) == 0x28, "DebugShapes.m_boxMesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
