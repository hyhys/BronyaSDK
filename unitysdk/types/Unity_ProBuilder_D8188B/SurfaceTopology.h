#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_TOTRIANGLES_OFFSET UNITYSDK_OFFSET(0x213E0190)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_BREAKFACEINTOTRIS_OFFSET UNITYSDK_OFFSET(0x213E0900)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGORDER_OFFSET UNITYSDK_OFFSET(0x213E1020)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGORDER_OFFSET_2 UNITYSDK_OFFSET(0x213E1620)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGORDER_OFFSET_3 UNITYSDK_OFFSET(0x213E1160)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_FLIPEDGE_OFFSET UNITYSDK_OFFSET(0x213E17F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_CONFORMNORMALS_OFFSET UNITYSDK_OFFSET(0x213E1B80)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x213E2330)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_CONFORMOPPOSITENORMAL_OFFSET UNITYSDK_OFFSET(0x213B3CF0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETCOMMONEDGEINWINDINGORDER_OFFSET UNITYSDK_OFFSET(0x213E2470)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_MATCHNORMAL_OFFSET UNITYSDK_OFFSET(0x213E25A0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct SurfaceTopology_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46417u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToTriangles = 0x213E0190u;
    static constexpr ::std::uintptr_t kRva_BreakFaceIntoTris = 0x213E0900u;
    static constexpr ::std::uintptr_t kRva_GetWindingOrder = 0x213E1020u;
    static constexpr ::std::uintptr_t kRva_GetWindingOrder_2 = 0x213E1620u;
    static constexpr ::std::uintptr_t kRva_GetWindingOrder_3 = 0x213E1160u;
    static constexpr ::std::uintptr_t kRva_FlipEdge = 0x213E17F0u;
    static constexpr ::std::uintptr_t kRva_ConformNormals = 0x213E1B80u;
    static constexpr ::std::uintptr_t kRva_GetWindingFlags = 0x213E2330u;
    static constexpr ::std::uintptr_t kRva_ConformOppositeNormal = 0x213B3CF0u;
    static constexpr ::std::uintptr_t kRva_GetCommonEdgeInWindingOrder = 0x213E2470u;
    static constexpr ::std::uintptr_t kRva_MatchNormal = 0x213E25A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SurfaceTopology_TypeDefinitionIndex = 46417u;
#pragma pack(push, 1)
class SurfaceTopology : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::SurfaceTopology__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToTriangles = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToTriangles { static constexpr ::std::uintptr_t rva = 0x213E0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTriangles"; using Fn = Fn_ToTriangles; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* ToTriangles(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_TOTRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_TOTRIANGLES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BreakFaceIntoTris = ::Il2CppList<::UnityEngine::ProBuilder::FaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_BreakFaceIntoTris { static constexpr ::std::uintptr_t rva = 0x213E0900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BreakFaceIntoTris"; using Fn = Fn_BreakFaceIntoTris; };
    static ::Il2CppList<::UnityEngine::ProBuilder::FaceRebuildData*>* BreakFaceIntoTris(::UnityEngine::ProBuilder::Face* a1, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a2, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_BREAKFACEINTOTRIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::FaceRebuildData*>* (*)(::UnityEngine::ProBuilder::Face*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_BREAKFACEINTOTRIS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetWindingOrder = ::UnityEngine::ProBuilder::WindingOrder (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_GetWindingOrder { static constexpr ::std::uintptr_t rva = 0x213E1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindingOrder"; using Fn = Fn_GetWindingOrder; };
    static ::UnityEngine::ProBuilder::WindingOrder GetWindingOrder(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WindingOrder (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGORDER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWindingOrder_2 = ::UnityEngine::ProBuilder::WindingOrder (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetWindingOrder_2 { static constexpr ::std::uintptr_t rva = 0x213E1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindingOrder"; using Fn = Fn_GetWindingOrder_2; };
    static ::UnityEngine::ProBuilder::WindingOrder GetWindingOrder_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGORDER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WindingOrder (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGORDER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWindingOrder_3 = ::UnityEngine::ProBuilder::WindingOrder (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetWindingOrder_3 { static constexpr ::std::uintptr_t rva = 0x213E1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindingOrder"; using Fn = Fn_GetWindingOrder_3; };
    static ::UnityEngine::ProBuilder::WindingOrder GetWindingOrder_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGORDER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WindingOrder (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGORDER_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FlipEdge = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_FlipEdge { static constexpr ::std::uintptr_t rva = 0x213E17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlipEdge"; using Fn = Fn_FlipEdge; };
    static ::System::Boolean FlipEdge(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_FLIPEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_FLIPEDGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConformNormals = ::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConformNormals { static constexpr ::std::uintptr_t rva = 0x213E1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConformNormals"; using Fn = Fn_ConformNormals; };
    static ::UnityEngine::ProBuilder::ActionResult* ConformNormals(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_CONFORMNORMALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_CONFORMNORMALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWindingFlags = ::System::Void (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Boolean, ::Il2CppDictionary<::UnityEngine::ProBuilder::Face*, ::System::Boolean>*, const ::MethodInfo*);
    struct Hook_GetWindingFlags { static constexpr ::std::uintptr_t rva = 0x213E2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindingFlags"; using Fn = Fn_GetWindingFlags; };
    static ::System::Void GetWindingFlags(::UnityEngine::ProBuilder::WingedEdge* a1, ::System::Boolean a2, ::Il2CppDictionary<::UnityEngine::ProBuilder::Face*, ::System::Boolean>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Boolean, ::Il2CppDictionary<::UnityEngine::ProBuilder::Face*, ::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETWINDINGFLAGS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConformOppositeNormal = ::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_ConformOppositeNormal { static constexpr ::std::uintptr_t rva = 0x213B3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConformOppositeNormal"; using Fn = Fn_ConformOppositeNormal; };
    static ::UnityEngine::ProBuilder::ActionResult* ConformOppositeNormal(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_CONFORMOPPOSITENORMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_CONFORMOPPOSITENORMAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCommonEdgeInWindingOrder = ::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_GetCommonEdgeInWindingOrder { static constexpr ::std::uintptr_t rva = 0x213E2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommonEdgeInWindingOrder"; using Fn = Fn_GetCommonEdgeInWindingOrder; };
    static ::UnityEngine::ProBuilder::Edge GetCommonEdgeInWindingOrder(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETCOMMONEDGEINWINDINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_GETCOMMONEDGEINWINDINGORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MatchNormal = ::System::Void (*)(::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::Face*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_MatchNormal { static constexpr ::std::uintptr_t rva = 0x213E25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchNormal"; using Fn = Fn_MatchNormal; };
    static ::System::Void MatchNormal(::UnityEngine::ProBuilder::Face* a1, ::UnityEngine::ProBuilder::Face* a2, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_MATCHNORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::Face*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_MATCHNORMAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SurfaceTopology) == 0x10, "SurfaceTopology size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
