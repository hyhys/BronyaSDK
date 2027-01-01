#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET UNITYSDK_OFFSET(0x213B9C80)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET_2 UNITYSDK_OFFSET(0x213BC9A0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET_3 UNITYSDK_OFFSET(0x213BCA00)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET_4 UNITYSDK_OFFSET(0x213BABB0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTEDGESINFACE_OFFSET UNITYSDK_OFFSET(0x213C0990)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTEDGESINFACE_OFFSET_2 UNITYSDK_OFFSET(0x213BFC60)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_INSERTVERTICES_OFFSET UNITYSDK_OFFSET(0x213BF5C0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTINDEXESPERFACE_OFFSET UNITYSDK_OFFSET(0x213BEA90)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTINDEXESPERFACE_OFFSET_2 UNITYSDK_OFFSET(0x213BDBD0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct ConnectElements_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46388u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Connect = 0x213B9C80u;
    static constexpr ::std::uintptr_t kRva_Connect_2 = 0x213BC9A0u;
    static constexpr ::std::uintptr_t kRva_Connect_3 = 0x213BCA00u;
    static constexpr ::std::uintptr_t kRva_Connect_4 = 0x213BABB0u;
    static constexpr ::std::uintptr_t kRva_ConnectEdgesInFace = 0x213C0990u;
    static constexpr ::std::uintptr_t kRva_ConnectEdgesInFace_2 = 0x213BFC60u;
    static constexpr ::std::uintptr_t kRva_InsertVertices = 0x213BF5C0u;
    static constexpr ::std::uintptr_t kRva_ConnectIndexesPerFace = 0x213BEA90u;
    static constexpr ::std::uintptr_t kRva_ConnectIndexesPerFace_2 = 0x213BDBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConnectElements_TypeDefinitionIndex = 46388u;
#pragma pack(push, 1)
class ConnectElements : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::ConnectElements__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::UnityEngine::ProBuilder::MeshOperations::ConnectElements__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::UnityEngine::ProBuilder::MeshOperations::ConnectElements__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Connect = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0x213B9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* Connect(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Connect_2 = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Connect_2 { static constexpr ::std::uintptr_t rva = 0x213BC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect_2; };
    static ::Il2CppObject* Connect_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Connect_3 = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Connect_3 { static constexpr ::std::uintptr_t rva = 0x213BCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect_3; };
    static ::Il2CppArray<::System::Int32>* Connect_3(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Connect_4 = ::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>**, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>**, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Connect_4 { static constexpr ::std::uintptr_t rva = 0x213BABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect_4; };
    static ::UnityEngine::ProBuilder::ActionResult* Connect_4(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>** a3, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>** a4, ::System::Boolean a5, ::System::Boolean a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>**, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>**, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECT_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ConnectEdgesInFace = ::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::WingedEdge*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, const ::MethodInfo*);
    struct Hook_ConnectEdgesInFace { static constexpr ::std::uintptr_t rva = 0x213C0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectEdgesInFace"; using Fn = Fn_ConnectEdgesInFace; };
    static ::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* ConnectEdgesInFace(::UnityEngine::ProBuilder::Face* a1, ::UnityEngine::ProBuilder::WingedEdge* a2, ::UnityEngine::ProBuilder::WingedEdge* a3, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTEDGESINFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::WingedEdge*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTEDGESINFACE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConnectEdgesInFace_2 = ::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, const ::MethodInfo*);
    struct Hook_ConnectEdgesInFace_2 { static constexpr ::std::uintptr_t rva = 0x213BFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectEdgesInFace"; using Fn = Fn_ConnectEdgesInFace_2; };
    static ::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* ConnectEdgesInFace_2(::UnityEngine::ProBuilder::Face* a1, ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* a2, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTEDGESINFACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTEDGESINFACE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InsertVertices = ::System::Boolean (*)(::UnityEngine::ProBuilder::Face*, ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData**, const ::MethodInfo*);
    struct Hook_InsertVertices { static constexpr ::std::uintptr_t rva = 0x213BF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertVertices"; using Fn = Fn_InsertVertices; };
    static ::System::Boolean InsertVertices(::UnityEngine::ProBuilder::Face* a1, ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* a2, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a3, ::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_INSERTVERTICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::Face*, ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_INSERTVERTICES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConnectIndexesPerFace = ::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::System::Int32, ::System::Int32, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_ConnectIndexesPerFace { static constexpr ::std::uintptr_t rva = 0x213BEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectIndexesPerFace"; using Fn = Fn_ConnectIndexesPerFace; };
    static ::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* ConnectIndexesPerFace(::UnityEngine::ProBuilder::Face* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a4, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTINDEXESPERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::System::Int32, ::System::Int32, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTINDEXESPERFACE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ConnectIndexesPerFace_2 = ::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConnectIndexesPerFace_2 { static constexpr ::std::uintptr_t rva = 0x213BDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectIndexesPerFace"; using Fn = Fn_ConnectIndexesPerFace_2; };
    static ::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* ConnectIndexesPerFace_2(::UnityEngine::ProBuilder::Face* a1, ::Il2CppList<::System::Int32>* a2, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a3, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTINDEXESPERFACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::MeshOperations::ConnectFaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_CONNECTINDEXESPERFACE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConnectElements) == 0x10, "ConnectElements size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
