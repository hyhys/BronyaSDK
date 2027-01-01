#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSDEGENERATETRIANGLES_OFFSET UNITYSDK_OFFSET(0x213DD610)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSDEGENERATETRIANGLES_OFFSET_2 UNITYSDK_OFFSET(0x213DD630)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSDEGENERATETRIANGLES_OFFSET_3 UNITYSDK_OFFSET(0x213DDDB0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSNONCONTIGUOUSTRIANGLES_OFFSET UNITYSDK_OFFSET(0x213DE000)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_ENSUREFACESARECOMPOSEDOFCONTIGUOUSTRIANGLES_OFFSET UNITYSDK_OFFSET(0x213B9FA0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_COLLECTFACEGROUPS_OFFSET UNITYSDK_OFFSET(0x213DE1C0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REMOVEDEGENERATETRIANGLES_OFFSET UNITYSDK_OFFSET(0x213C2360)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REMOVEUNUSEDVERTICES_OFFSET UNITYSDK_OFFSET(0x213C3300)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REBUILDINDEXES_OFFSET UNITYSDK_OFFSET(0x213DE5F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REBUILDEDGES_OFFSET UNITYSDK_OFFSET(0x213DEB50)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REBUILDSELECTIONINDEXES_OFFSET UNITYSDK_OFFSET(0x213DF160)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_ENSUREMESHISVALID_OFFSET UNITYSDK_OFFSET(0x213B7230)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct MeshValidation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46411u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ContainsDegenerateTriangles = 0x213DD610u;
    static constexpr ::std::uintptr_t kRva_ContainsDegenerateTriangles_2 = 0x213DD630u;
    static constexpr ::std::uintptr_t kRva_ContainsDegenerateTriangles_3 = 0x213DDDB0u;
    static constexpr ::std::uintptr_t kRva_ContainsNonContiguousTriangles = 0x213DE000u;
    static constexpr ::std::uintptr_t kRva_EnsureFacesAreComposedOfContiguousTriangles = 0x213B9FA0u;
    static constexpr ::std::uintptr_t kRva_CollectFaceGroups = 0x213DE1C0u;
    static constexpr ::std::uintptr_t kRva_RemoveDegenerateTriangles = 0x213C2360u;
    static constexpr ::std::uintptr_t kRva_RemoveUnusedVertices = 0x213C3300u;
    static constexpr ::std::uintptr_t kRva_RebuildIndexes = 0x213DE5F0u;
    static constexpr ::std::uintptr_t kRva_RebuildEdges = 0x213DEB50u;
    static constexpr ::std::uintptr_t kRva_RebuildSelectionIndexes = 0x213DF160u;
    static constexpr ::std::uintptr_t kRva_EnsureMeshIsValid = 0x213B7230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshValidation_TypeDefinitionIndex = 46411u;
#pragma pack(push, 1)
class MeshValidation : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::MeshValidation__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::UnityEngine::ProBuilder::MeshOperations::MeshValidation__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass5_0 = ::UnityEngine::ProBuilder::MeshOperations::MeshValidation__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ContainsDegenerateTriangles = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_ContainsDegenerateTriangles { static constexpr ::std::uintptr_t rva = 0x213DD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsDegenerateTriangles"; using Fn = Fn_ContainsDegenerateTriangles; };
    static ::System::Boolean ContainsDegenerateTriangles(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSDEGENERATETRIANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSDEGENERATETRIANGLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ContainsDegenerateTriangles_2 = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ContainsDegenerateTriangles_2 { static constexpr ::std::uintptr_t rva = 0x213DD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsDegenerateTriangles"; using Fn = Fn_ContainsDegenerateTriangles_2; };
    static ::System::Boolean ContainsDegenerateTriangles_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSDEGENERATETRIANGLES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSDEGENERATETRIANGLES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContainsDegenerateTriangles_3 = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_ContainsDegenerateTriangles_3 { static constexpr ::std::uintptr_t rva = 0x213DDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsDegenerateTriangles"; using Fn = Fn_ContainsDegenerateTriangles_3; };
    static ::System::Boolean ContainsDegenerateTriangles_3(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSDEGENERATETRIANGLES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSDEGENERATETRIANGLES_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContainsNonContiguousTriangles = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_ContainsNonContiguousTriangles { static constexpr ::std::uintptr_t rva = 0x213DE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsNonContiguousTriangles"; using Fn = Fn_ContainsNonContiguousTriangles; };
    static ::System::Boolean ContainsNonContiguousTriangles(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSNONCONTIGUOUSTRIANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_CONTAINSNONCONTIGUOUSTRIANGLES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnsureFacesAreComposedOfContiguousTriangles = ::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EnsureFacesAreComposedOfContiguousTriangles { static constexpr ::std::uintptr_t rva = 0x213B9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureFacesAreComposedOfContiguousTriangles"; using Fn = Fn_EnsureFacesAreComposedOfContiguousTriangles; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Face*>* EnsureFacesAreComposedOfContiguousTriangles(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_ENSUREFACESARECOMPOSEDOFCONTIGUOUSTRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_ENSUREFACESARECOMPOSEDOFCONTIGUOUSTRIANGLES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CollectFaceGroups = ::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::Triangle>*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_CollectFaceGroups { static constexpr ::std::uintptr_t rva = 0x213DE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectFaceGroups"; using Fn = Fn_CollectFaceGroups; };
    static ::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::Triangle>*>* CollectFaceGroups(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_COLLECTFACEGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::Triangle>*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_COLLECTFACEGROUPS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveDegenerateTriangles = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_RemoveDegenerateTriangles { static constexpr ::std::uintptr_t rva = 0x213C2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDegenerateTriangles"; using Fn = Fn_RemoveDegenerateTriangles; };
    static ::System::Boolean RemoveDegenerateTriangles(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REMOVEDEGENERATETRIANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REMOVEDEGENERATETRIANGLES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveUnusedVertices = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_RemoveUnusedVertices { static constexpr ::std::uintptr_t rva = 0x213C3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUnusedVertices"; using Fn = Fn_RemoveUnusedVertices; };
    static ::System::Boolean RemoveUnusedVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REMOVEUNUSEDVERTICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REMOVEUNUSEDVERTICES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RebuildIndexes = ::Il2CppList<::System::Int32>* (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_RebuildIndexes { static constexpr ::std::uintptr_t rva = 0x213DE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildIndexes"; using Fn = Fn_RebuildIndexes; };
    static ::Il2CppList<::System::Int32>* RebuildIndexes(::Il2CppObject* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REBUILDINDEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REBUILDINDEXES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RebuildEdges = ::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_RebuildEdges { static constexpr ::std::uintptr_t rva = 0x213DEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildEdges"; using Fn = Fn_RebuildEdges; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Edge>* RebuildEdges(::Il2CppObject* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REBUILDEDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REBUILDEDGES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RebuildSelectionIndexes = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>**, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>**, ::Il2CppArray<::System::Int32>**, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RebuildSelectionIndexes { static constexpr ::std::uintptr_t rva = 0x213DF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildSelectionIndexes"; using Fn = Fn_RebuildSelectionIndexes; };
    static ::System::Void RebuildSelectionIndexes(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>** a2, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>** a3, ::Il2CppArray<::System::Int32>** a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REBUILDSELECTIONINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>**, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>**, ::Il2CppArray<::System::Int32>**, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_REBUILDSELECTIONINDEXES_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EnsureMeshIsValid = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EnsureMeshIsValid { static constexpr ::std::uintptr_t rva = 0x213B7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureMeshIsValid"; using Fn = Fn_EnsureMeshIsValid; };
    static ::System::Boolean EnsureMeshIsValid(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_ENSUREMESHISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_ENSUREMESHISVALID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshValidation) == 0x10, "MeshValidation size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
