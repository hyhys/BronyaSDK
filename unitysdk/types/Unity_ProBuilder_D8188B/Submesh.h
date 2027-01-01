#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/me/MeshTopology.h"

#define UNITYENGINE_PROBUILDER_SUBMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x21435A30)
#define UNITYENGINE_PROBUILDER_SUBMESH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21435AC0)
#define UNITYENGINE_PROBUILDER_SUBMESH_GET_INDEXES_OFFSET UNITYSDK_OFFSET(0x21435990)
#define UNITYENGINE_PROBUILDER_SUBMESH_SET_INDEXES_OFFSET UNITYSDK_OFFSET(0x214359D0)
#define UNITYENGINE_PROBUILDER_SUBMESH_GET_TOPOLOGY_OFFSET UNITYSDK_OFFSET(0x214359F0)
#define UNITYENGINE_PROBUILDER_SUBMESH_SET_TOPOLOGY_OFFSET UNITYSDK_OFFSET(0x21435A00)
#define UNITYENGINE_PROBUILDER_SUBMESH_GET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x21435A10)
#define UNITYENGINE_PROBUILDER_SUBMESH_SET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x21435A20)
#define UNITYENGINE_PROBUILDER_SUBMESH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21435B80)
#define UNITYENGINE_PROBUILDER_SUBMESH_GETSUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x21435CE0)
#define UNITYENGINE_PROBUILDER_SUBMESH_GETSUBMESHES_OFFSET UNITYSDK_OFFSET(0x213FC530)
#define UNITYENGINE_PROBUILDER_SUBMESH_MAPFACEMATERIALSTOSUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x213FC260)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Submesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46343u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Indexes = 0x10u;
    static constexpr ::std::size_t kField_m_Topology = 0x18u;
    static constexpr ::std::size_t kField_m_SubmeshIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21435A30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21435AC0u;
    static constexpr ::std::uintptr_t kRva_get_indexes = 0x21435990u;
    static constexpr ::std::uintptr_t kRva_set_indexes = 0x214359D0u;
    static constexpr ::std::uintptr_t kRva_get_topology = 0x214359F0u;
    static constexpr ::std::uintptr_t kRva_set_topology = 0x21435A00u;
    static constexpr ::std::uintptr_t kRva_get_submeshIndex = 0x21435A10u;
    static constexpr ::std::uintptr_t kRva_set_submeshIndex = 0x21435A20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21435B80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetSubmeshCount = 0x21435CE0u;
    static constexpr ::std::uintptr_t kRva_GetSubmeshes = 0x213FC530u;
    static constexpr ::std::uintptr_t kRva_MapFaceMaterialsToSubmeshIndex = 0x213FC260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Submesh_TypeDefinitionIndex = 46343u;
#pragma pack(push, 1)
class Submesh : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* m_Indexes; // 0x10
    ::UnityEngine::MeshTopology m_Topology; // 0x18
    ::System::Int32 m_SubmeshIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::MeshTopology, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21435A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::UnityEngine::MeshTopology a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::MeshTopology, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21435AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Mesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_indexes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_indexes { static constexpr ::std::uintptr_t rva = 0x21435990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indexes"; using Fn = Fn_get_indexes; };
    ::Il2CppObject* get_indexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_GET_INDEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_GET_INDEXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_indexes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_indexes { static constexpr ::std::uintptr_t rva = 0x214359D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_indexes"; using Fn = Fn_set_indexes; };
    ::System::Void set_indexes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_SET_INDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_SET_INDEXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_topology = ::UnityEngine::MeshTopology (*)(void*, const ::MethodInfo*);
    struct Hook_get_topology { static constexpr ::std::uintptr_t rva = 0x214359F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_topology"; using Fn = Fn_get_topology; };
    ::UnityEngine::MeshTopology get_topology(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_GET_TOPOLOGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshTopology (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_GET_TOPOLOGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_topology = ::System::Void (*)(void*, ::UnityEngine::MeshTopology, const ::MethodInfo*);
    struct Hook_set_topology { static constexpr ::std::uintptr_t rva = 0x21435A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_topology"; using Fn = Fn_set_topology; };
    ::System::Void set_topology(::UnityEngine::MeshTopology a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_SET_TOPOLOGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshTopology, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_SET_TOPOLOGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_submeshIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_submeshIndex { static constexpr ::std::uintptr_t rva = 0x21435A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_submeshIndex"; using Fn = Fn_get_submeshIndex; };
    ::System::Int32 get_submeshIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_GET_SUBMESHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_GET_SUBMESHINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_submeshIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_submeshIndex { static constexpr ::std::uintptr_t rva = 0x21435A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_submeshIndex"; using Fn = Fn_set_submeshIndex; };
    ::System::Void set_submeshIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_SET_SUBMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_SET_SUBMESHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21435B80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetSubmeshCount = ::System::Int32 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_GetSubmeshCount { static constexpr ::std::uintptr_t rva = 0x21435CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmeshCount"; using Fn = Fn_GetSubmeshCount; };
    static ::System::Int32 GetSubmeshCount(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_GETSUBMESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_GETSUBMESHCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSubmeshes = ::Il2CppArray<::UnityEngine::ProBuilder::Submesh*>* (*)(::Il2CppObject*, ::System::Int32, ::UnityEngine::MeshTopology, const ::MethodInfo*);
    struct Hook_GetSubmeshes { static constexpr ::std::uintptr_t rva = 0x213FC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmeshes"; using Fn = Fn_GetSubmeshes; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Submesh*>* GetSubmeshes(::Il2CppObject* a1, ::System::Int32 a2, ::UnityEngine::MeshTopology a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_GETSUBMESHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Submesh*>* (*)(::Il2CppObject*, ::System::Int32, ::UnityEngine::MeshTopology, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_GETSUBMESHES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MapFaceMaterialsToSubmeshIndex = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_MapFaceMaterialsToSubmeshIndex { static constexpr ::std::uintptr_t rva = 0x213FC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapFaceMaterialsToSubmeshIndex"; using Fn = Fn_MapFaceMaterialsToSubmeshIndex; };
    static ::System::Void MapFaceMaterialsToSubmeshIndex(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SUBMESH_MAPFACEMATERIALSTOSUBMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SUBMESH_MAPFACEMATERIALSTOSUBMESHINDEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Submesh) == 0x20, "Submesh size mismatch");
static_assert(offsetof(Submesh, m_Indexes) == 0x10, "Submesh.m_Indexes offset mismatch");
static_assert(offsetof(Submesh, m_Topology) == 0x18, "Submesh.m_Topology offset mismatch");
static_assert(offsetof(Submesh, m_SubmeshIndex) == 0x1C, "Submesh.m_SubmeshIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
