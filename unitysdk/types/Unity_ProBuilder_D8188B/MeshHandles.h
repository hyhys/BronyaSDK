#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHHANDLES_CCTOR_OFFSET UNITYSDK_OFFSET(0x2139D9B0)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEFACEMESH_OFFSET UNITYSDK_OFFSET(0x21398E60)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEFACEMESHFROMFACES_OFFSET UNITYSDK_OFFSET(0x213990F0)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEMESH_OFFSET UNITYSDK_OFFSET(0x21399380)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEMESH_OFFSET_2 UNITYSDK_OFFSET(0x21399970)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEVERTEXMESH_OFFSET UNITYSDK_OFFSET(0x21399DE0)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEVERTEXMESH_OFFSET_2 UNITYSDK_OFFSET(0x21399FF0)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEPOINTMESH_OFFSET UNITYSDK_OFFSET(0x2139A150)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEPOINTBILLBOARDMESH_OFFSET UNITYSDK_OFFSET(0x2139B300)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEPOINTBILLBOARDMESH_OFFSET_2 UNITYSDK_OFFSET(0x2139A420)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEBILLBOARDMESH_OFFSET UNITYSDK_OFFSET(0x2139C0C0)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEBILLBOARDMESH_OFFSET_2 UNITYSDK_OFFSET(0x2139CB70)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct MeshHandles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46278u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Vector4List = 0x405A0u;
    static constexpr ::std::uint32_t kStatic_s_Vector2List = 0x405A8u;
    static constexpr ::std::uint32_t kStatic_s_Vector3List = 0x405B0u;
    static constexpr ::std::uint32_t kStatic_s_SharedVertexIndexList = 0x405B8u;
    static constexpr ::std::uint32_t kStatic_s_IndexList = 0x405C0u;
    static constexpr ::std::uint32_t kStatic_k_Billboard2 = 0xEE80u;
    static constexpr ::std::uint32_t kStatic_k_Billboard1 = 0xEE88u;
    static constexpr ::std::uint32_t kStatic_k_Billboard3 = 0xEE90u;
    static constexpr ::std::uint32_t kStatic_k_Billboard0 = 0xEE98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2139D9B0u;
    static constexpr ::std::uintptr_t kRva_CreateFaceMesh = 0x21398E60u;
    static constexpr ::std::uintptr_t kRva_CreateFaceMeshFromFaces = 0x213990F0u;
    static constexpr ::std::uintptr_t kRva_CreateEdgeMesh = 0x21399380u;
    static constexpr ::std::uintptr_t kRva_CreateEdgeMesh_2 = 0x21399970u;
    static constexpr ::std::uintptr_t kRva_CreateVertexMesh = 0x21399DE0u;
    static constexpr ::std::uintptr_t kRva_CreateVertexMesh_2 = 0x21399FF0u;
    static constexpr ::std::uintptr_t kRva_CreatePointMesh = 0x2139A150u;
    static constexpr ::std::uintptr_t kRva_CreatePointBillboardMesh = 0x2139B300u;
    static constexpr ::std::uintptr_t kRva_CreatePointBillboardMesh_2 = 0x2139A420u;
    static constexpr ::std::uintptr_t kRva_CreateEdgeBillboardMesh = 0x2139C0C0u;
    static constexpr ::std::uintptr_t kRva_CreateEdgeBillboardMesh_2 = 0x2139CB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshHandles_TypeDefinitionIndex = 46278u;
#pragma pack(push, 1)
class MeshHandles : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshHandles__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector4>** StaticGet_s_Vector4List() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles_TypeDefinitionIndex, 0x405A0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector3>** StaticGet_s_Vector2List() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles_TypeDefinitionIndex, 0x405A8u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector3>** StaticGet_s_Vector3List() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles_TypeDefinitionIndex, 0x405B0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_s_SharedVertexIndexList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles_TypeDefinitionIndex, 0x405B8u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_s_IndexList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles_TypeDefinitionIndex, 0x405C0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_k_Billboard2() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles_TypeDefinitionIndex, 0xEE80u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_k_Billboard1() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles_TypeDefinitionIndex, 0xEE88u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_k_Billboard3() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles_TypeDefinitionIndex, 0xEE90u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_k_Billboard0() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles_TypeDefinitionIndex, 0xEE98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2139D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateFaceMesh = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CreateFaceMesh { static constexpr ::std::uintptr_t rva = 0x21398E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFaceMesh"; using Fn = Fn_CreateFaceMesh; };
    static ::System::Void CreateFaceMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEFACEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEFACEMESH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateFaceMeshFromFaces = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CreateFaceMeshFromFaces { static constexpr ::std::uintptr_t rva = 0x213990F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFaceMeshFromFaces"; using Fn = Fn_CreateFaceMeshFromFaces; };
    static ::System::Void CreateFaceMeshFromFaces(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::UnityEngine::Mesh* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEFACEMESHFROMFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEFACEMESHFROMFACES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateEdgeMesh = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CreateEdgeMesh { static constexpr ::std::uintptr_t rva = 0x21399380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEdgeMesh"; using Fn = Fn_CreateEdgeMesh; };
    static ::System::Void CreateEdgeMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEMESH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateEdgeMesh_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*);
    struct Hook_CreateEdgeMesh_2 { static constexpr ::std::uintptr_t rva = 0x21399970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEdgeMesh"; using Fn = Fn_CreateEdgeMesh_2; };
    static ::System::Void CreateEdgeMesh_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Mesh* a2, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEMESH_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateVertexMesh = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CreateVertexMesh { static constexpr ::std::uintptr_t rva = 0x21399DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateVertexMesh"; using Fn = Fn_CreateVertexMesh; };
    static ::System::Void CreateVertexMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEVERTEXMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEVERTEXMESH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateVertexMesh_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateVertexMesh_2 { static constexpr ::std::uintptr_t rva = 0x21399FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateVertexMesh"; using Fn = Fn_CreateVertexMesh_2; };
    static ::System::Void CreateVertexMesh_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Mesh* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEVERTEXMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEVERTEXMESH_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreatePointMesh = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppObject*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CreatePointMesh { static constexpr ::std::uintptr_t rva = 0x2139A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePointMesh"; using Fn = Fn_CreatePointMesh; };
    static ::System::Void CreatePointMesh(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppObject* a2, ::UnityEngine::Mesh* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEPOINTMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppObject*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEPOINTMESH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreatePointBillboardMesh = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CreatePointBillboardMesh { static constexpr ::std::uintptr_t rva = 0x2139B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePointBillboardMesh"; using Fn = Fn_CreatePointBillboardMesh; };
    static ::System::Void CreatePointBillboardMesh(::Il2CppObject* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEPOINTBILLBOARDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEPOINTBILLBOARDMESH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePointBillboardMesh_2 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CreatePointBillboardMesh_2 { static constexpr ::std::uintptr_t rva = 0x2139A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePointBillboardMesh"; using Fn = Fn_CreatePointBillboardMesh_2; };
    static ::System::Void CreatePointBillboardMesh_2(::Il2CppObject* a1, ::Il2CppObject* a2, ::UnityEngine::Mesh* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEPOINTBILLBOARDMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEPOINTBILLBOARDMESH_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateEdgeBillboardMesh = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CreateEdgeBillboardMesh { static constexpr ::std::uintptr_t rva = 0x2139C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEdgeBillboardMesh"; using Fn = Fn_CreateEdgeBillboardMesh; };
    static ::System::Void CreateEdgeBillboardMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEBILLBOARDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEBILLBOARDMESH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateEdgeBillboardMesh_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateEdgeBillboardMesh_2 { static constexpr ::std::uintptr_t rva = 0x2139CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEdgeBillboardMesh"; using Fn = Fn_CreateEdgeBillboardMesh_2; };
    static ::System::Void CreateEdgeBillboardMesh_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Mesh* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEBILLBOARDMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_CREATEEDGEBILLBOARDMESH_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshHandles) == 0x10, "MeshHandles size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
