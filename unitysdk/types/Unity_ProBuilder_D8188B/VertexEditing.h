#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/EdgeLookup.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_MERGEVERTICES_OFFSET UNITYSDK_OFFSET(0x213EB440)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_SPLITVERTICES_OFFSET UNITYSDK_OFFSET(0x213EB7E0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_SPLITVERTICES_OFFSET_2 UNITYSDK_OFFSET(0x213EB840)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_WELDVERTICES_OFFSET UNITYSDK_OFFSET(0x213EBE20)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_EXPLODEVERTEX_OFFSET UNITYSDK_OFFSET(0x213B2480)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_ALIGNEDGEWITHDIRECTION_OFFSET UNITYSDK_OFFSET(0x213ECAF0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct VertexEditing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46426u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MergeVertices = 0x213EB440u;
    static constexpr ::std::uintptr_t kRva_SplitVertices = 0x213EB7E0u;
    static constexpr ::std::uintptr_t kRva_SplitVertices_2 = 0x213EB840u;
    static constexpr ::std::uintptr_t kRva_WeldVertices = 0x213EBE20u;
    static constexpr ::std::uintptr_t kRva_ExplodeVertex = 0x213B2480u;
    static constexpr ::std::uintptr_t kRva_AlignEdgeWithDirection = 0x213ECAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VertexEditing_TypeDefinitionIndex = 46426u;
#pragma pack(push, 1)
class VertexEditing : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MergeVertices = ::System::Int32 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MergeVertices { static constexpr ::std::uintptr_t rva = 0x213EB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeVertices"; using Fn = Fn_MergeVertices; };
    static ::System::Int32 MergeVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_MERGEVERTICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_MERGEVERTICES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SplitVertices = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_SplitVertices { static constexpr ::std::uintptr_t rva = 0x213EB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitVertices"; using Fn = Fn_SplitVertices; };
    static ::System::Void SplitVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_SPLITVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_SPLITVERTICES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SplitVertices_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SplitVertices_2 { static constexpr ::std::uintptr_t rva = 0x213EB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitVertices"; using Fn = Fn_SplitVertices_2; };
    static ::System::Void SplitVertices_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_SPLITVERTICES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_SPLITVERTICES_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WeldVertices = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_WeldVertices { static constexpr ::std::uintptr_t rva = 0x213EBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WeldVertices"; using Fn = Fn_WeldVertices; };
    static ::Il2CppArray<::System::Int32>* WeldVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_WELDVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_WELDVERTICES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExplodeVertex = ::UnityEngine::ProBuilder::FaceRebuildData* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Single, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Int32>*>**, const ::MethodInfo*);
    struct Hook_ExplodeVertex { static constexpr ::std::uintptr_t rva = 0x213B2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExplodeVertex"; using Fn = Fn_ExplodeVertex; };
    static ::UnityEngine::ProBuilder::FaceRebuildData* ExplodeVertex(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Single a3, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Int32>*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_EXPLODEVERTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::FaceRebuildData* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Single, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Int32>*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_EXPLODEVERTEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AlignEdgeWithDirection = ::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::EdgeLookup, ::System::Int32, const ::MethodInfo*);
    struct Hook_AlignEdgeWithDirection { static constexpr ::std::uintptr_t rva = 0x213ECAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlignEdgeWithDirection"; using Fn = Fn_AlignEdgeWithDirection; };
    static ::UnityEngine::ProBuilder::Edge AlignEdgeWithDirection(::UnityEngine::ProBuilder::EdgeLookup a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_ALIGNEDGEWITHDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::EdgeLookup, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_VERTEXEDITING_ALIGNEDGEWITHDIRECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VertexEditing) == 0x10, "VertexEditing size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
