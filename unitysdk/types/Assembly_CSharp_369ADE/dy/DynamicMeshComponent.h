#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EMeshDataSource.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xC8555D0)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0xC8553A0)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0xC8553B0)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_MESHGUID_OFFSET UNITYSDK_OFFSET(0xC855440)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_MESHGUID_OFFSET UNITYSDK_OFFSET(0xC855450)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0xC855460)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SETSHAREDMESHONLY_OFFSET UNITYSDK_OFFSET(0xC8554E0)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_DYNAMICMESHDATA_OFFSET UNITYSDK_OFFSET(0xC8554F0)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_DYNAMICMESHDATA_OFFSET UNITYSDK_OFFSET(0xC855500)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_TEXTUREDATA_OFFSET UNITYSDK_OFFSET(0xC855510)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_TEXTUREDATA_OFFSET UNITYSDK_OFFSET(0xC855520)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_MESHDATASOURCE_OFFSET UNITYSDK_OFFSET(0xC855530)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_MESHDATASOURCE_OFFSET UNITYSDK_OFFSET(0xC855540)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_MESHPATH_OFFSET UNITYSDK_OFFSET(0xC855550)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_ISFBX_OFFSET UNITYSDK_OFFSET(0xC855560)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_WELDEDGES_OFFSET UNITYSDK_OFFSET(0xC855590)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_WELDEDGES_OFFSET UNITYSDK_OFFSET(0xC8555A0)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_START_OFFSET UNITYSDK_OFFSET(0xC8555B0)
#define LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xC8555C0)

namespace Lumi::GeometryLibrary::Scripts {
namespace offsets {
struct DynamicMeshComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49580u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SharedMesh = 0x18u;
    static constexpr ::std::size_t kField_m_MeshGUID = 0x20u;
    static constexpr ::std::size_t kField_m_DynamicMeshData = 0x28u;
    static constexpr ::std::size_t kField_m_TextureData = 0x30u;
    static constexpr ::std::size_t kField_m_MeshDataSource = 0x38u;
    static constexpr ::std::size_t kField_m_WeldEdges = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_OnInstantiateWithDynamicMeshDataDelegate = 0x78F20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8555D0u;
    static constexpr ::std::uintptr_t kRva_get_sharedMesh = 0xC8553A0u;
    static constexpr ::std::uintptr_t kRva_set_sharedMesh = 0xC8553B0u;
    static constexpr ::std::uintptr_t kRva_get_MeshGUID = 0xC855440u;
    static constexpr ::std::uintptr_t kRva_set_MeshGUID = 0xC855450u;
    static constexpr ::std::uintptr_t kRva_get_sharedMaterial = 0xC855460u;
    static constexpr ::std::uintptr_t kRva_setSharedMeshOnly = 0xC8554E0u;
    static constexpr ::std::uintptr_t kRva_get_dynamicMeshData = 0xC8554F0u;
    static constexpr ::std::uintptr_t kRva_set_dynamicMeshData = 0xC855500u;
    static constexpr ::std::uintptr_t kRva_get_textureData = 0xC855510u;
    static constexpr ::std::uintptr_t kRva_set_textureData = 0xC855520u;
    static constexpr ::std::uintptr_t kRva_get_meshDataSource = 0xC855530u;
    static constexpr ::std::uintptr_t kRva_set_meshDataSource = 0xC855540u;
    static constexpr ::std::uintptr_t kRva_get_meshPath = 0xC855550u;
    static constexpr ::std::uintptr_t kRva_get_IsFBX = 0xC855560u;
    static constexpr ::std::uintptr_t kRva_get_WeldEdges = 0xC855590u;
    static constexpr ::std::uintptr_t kRva_set_WeldEdges = 0xC8555A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC8555B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xC8555C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicMeshComponent_TypeDefinitionIndex = 49580u;
#pragma pack(push, 1)
class DynamicMeshComponent : public ::UnityEngine::MonoBehaviour {
public:
    using PJOJCENMEOJ = ::Lumi::GeometryLibrary::Scripts::DynamicMeshComponent__PJOJCENMEOJ;
    ::UnityEngine::Mesh* m_SharedMesh; // 0x18
    ::System::String* m_MeshGUID; // 0x20
    ::Il2CppArray<::System::Byte>* m_DynamicMeshData; // 0x28
    ::Il2CppArray<::System::Byte>* m_TextureData; // 0x30
    ::Lumi::GeometryLibrary::Scripts::EMeshDataSource m_MeshDataSource; // 0x38
    ::System::Boolean m_WeldEdges; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Lumi::GeometryLibrary::Scripts::DynamicMeshComponent__PJOJCENMEOJ** StaticGet_OnInstantiateWithDynamicMeshDataDelegate() noexcept {
        return reinterpret_cast<::Lumi::GeometryLibrary::Scripts::DynamicMeshComponent__PJOJCENMEOJ**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicMeshComponent_TypeDefinitionIndex, 0x78F20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8555D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sharedMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMesh { static constexpr ::std::uintptr_t rva = 0xC8553A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMesh"; using Fn = Fn_get_sharedMesh; };
    ::UnityEngine::Mesh* get_sharedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_SHAREDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_SHAREDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_sharedMesh { static constexpr ::std::uintptr_t rva = 0xC8553B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMesh"; using Fn = Fn_set_sharedMesh; };
    ::System::Void set_sharedMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_SHAREDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_SHAREDMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MeshGUID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshGUID { static constexpr ::std::uintptr_t rva = 0xC855440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshGUID"; using Fn = Fn_get_MeshGUID; };
    ::System::String* get_MeshGUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_MESHGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_MESHGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeshGUID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MeshGUID { static constexpr ::std::uintptr_t rva = 0xC855450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeshGUID"; using Fn = Fn_set_MeshGUID; };
    ::System::Void set_MeshGUID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_MESHGUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_MESHGUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMaterial { static constexpr ::std::uintptr_t rva = 0xC855460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMaterial"; using Fn = Fn_get_sharedMaterial; };
    ::UnityEngine::Material* get_sharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_SHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_SHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_setSharedMeshOnly = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_setSharedMeshOnly { static constexpr ::std::uintptr_t rva = 0xC8554E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setSharedMeshOnly"; using Fn = Fn_setSharedMeshOnly; };
    ::System::Void setSharedMeshOnly(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SETSHAREDMESHONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SETSHAREDMESHONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_dynamicMeshData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_dynamicMeshData { static constexpr ::std::uintptr_t rva = 0xC8554F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dynamicMeshData"; using Fn = Fn_get_dynamicMeshData; };
    ::Il2CppArray<::System::Byte>* get_dynamicMeshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_DYNAMICMESHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_DYNAMICMESHDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dynamicMeshData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_dynamicMeshData { static constexpr ::std::uintptr_t rva = 0xC855500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dynamicMeshData"; using Fn = Fn_set_dynamicMeshData; };
    ::System::Void set_dynamicMeshData(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_DYNAMICMESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_DYNAMICMESHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textureData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureData { static constexpr ::std::uintptr_t rva = 0xC855510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureData"; using Fn = Fn_get_textureData; };
    ::Il2CppArray<::System::Byte>* get_textureData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_TEXTUREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_TEXTUREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textureData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_textureData { static constexpr ::std::uintptr_t rva = 0xC855520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textureData"; using Fn = Fn_set_textureData; };
    ::System::Void set_textureData(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_TEXTUREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_TEXTUREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_meshDataSource = ::Lumi::GeometryLibrary::Scripts::EMeshDataSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshDataSource { static constexpr ::std::uintptr_t rva = 0xC855530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshDataSource"; using Fn = Fn_get_meshDataSource; };
    ::Lumi::GeometryLibrary::Scripts::EMeshDataSource get_meshDataSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_MESHDATASOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Lumi::GeometryLibrary::Scripts::EMeshDataSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_MESHDATASOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_meshDataSource = ::System::Void (*)(void*, ::Lumi::GeometryLibrary::Scripts::EMeshDataSource, const ::MethodInfo*);
    struct Hook_set_meshDataSource { static constexpr ::std::uintptr_t rva = 0xC855540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_meshDataSource"; using Fn = Fn_set_meshDataSource; };
    ::System::Void set_meshDataSource(::Lumi::GeometryLibrary::Scripts::EMeshDataSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_MESHDATASOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Lumi::GeometryLibrary::Scripts::EMeshDataSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_MESHDATASOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_meshPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshPath { static constexpr ::std::uintptr_t rva = 0xC855550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshPath"; using Fn = Fn_get_meshPath; };
    ::System::String* get_meshPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_MESHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_MESHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFBX = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFBX { static constexpr ::std::uintptr_t rva = 0xC855560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFBX"; using Fn = Fn_get_IsFBX; };
    ::System::Boolean get_IsFBX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_ISFBX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_ISFBX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeldEdges = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeldEdges { static constexpr ::std::uintptr_t rva = 0xC855590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeldEdges"; using Fn = Fn_get_WeldEdges; };
    ::System::Boolean get_WeldEdges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_WELDEDGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_GET_WELDEDGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeldEdges = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WeldEdges { static constexpr ::std::uintptr_t rva = 0xC8555A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeldEdges"; using Fn = Fn_set_WeldEdges; };
    ::System::Void set_WeldEdges(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_WELDEDGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_SET_WELDEDGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC8555B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xC8555C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMI_GEOMETRYLIBRARY_SCRIPTS_DYNAMICMESHCOMPONENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicMeshComponent) == 0x40, "DynamicMeshComponent size mismatch");
static_assert(offsetof(DynamicMeshComponent, m_SharedMesh) == 0x18, "DynamicMeshComponent.m_SharedMesh offset mismatch");
static_assert(offsetof(DynamicMeshComponent, m_MeshGUID) == 0x20, "DynamicMeshComponent.m_MeshGUID offset mismatch");
static_assert(offsetof(DynamicMeshComponent, m_DynamicMeshData) == 0x28, "DynamicMeshComponent.m_DynamicMeshData offset mismatch");
static_assert(offsetof(DynamicMeshComponent, m_TextureData) == 0x30, "DynamicMeshComponent.m_TextureData offset mismatch");
static_assert(offsetof(DynamicMeshComponent, m_MeshDataSource) == 0x38, "DynamicMeshComponent.m_MeshDataSource offset mismatch");
static_assert(offsetof(DynamicMeshComponent, m_WeldEdges) == 0x3C, "DynamicMeshComponent.m_WeldEdges offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Lumi::GeometryLibrary::Scripts
