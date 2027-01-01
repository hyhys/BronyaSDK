#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x213CBF40)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETNEIGHBORFACES_OFFSET UNITYSDK_OFFSET(0x213C3930)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETNEIGHBORFACES_OFFSET_2 UNITYSDK_OFFSET(0x213A56F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETNEIGHBORFACES_OFFSET_3 UNITYSDK_OFFSET(0x213C3D30)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETCONNECTEDEDGES_OFFSET UNITYSDK_OFFSET(0x213C4580)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETEREDGES_OFFSET UNITYSDK_OFFSET(0x213C5020)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETEREDGES_OFFSET_2 UNITYSDK_OFFSET(0x213C58E0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETERFACES_OFFSET UNITYSDK_OFFSET(0x213C6000)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETERVERTICES_OFFSET UNITYSDK_OFFSET(0x213C6BA0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_EDGERINGNEXT_OFFSET UNITYSDK_OFFSET(0x213C71F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGERING_OFFSET UNITYSDK_OFFSET(0x213C7270)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGERINGITERATIVE_OFFSET UNITYSDK_OFFSET(0x213C7B90)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOP_OFFSET UNITYSDK_OFFSET(0x213C8450)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOPITERATIVE_OFFSET UNITYSDK_OFFSET(0x213C8C90)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOPINTERNAL_OFFSET UNITYSDK_OFFSET(0x213C8A50)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOPINTERNALITERATIVE_OFFSET UNITYSDK_OFFSET(0x213C9140)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_NEXTSPOKE_OFFSET UNITYSDK_OFFSET(0x213C9970)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETSPOKES_OFFSET UNITYSDK_OFFSET(0x213C9510)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GROWSELECTION_OFFSET UNITYSDK_OFFSET(0x213C99F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FLOOD_OFFSET UNITYSDK_OFFSET(0x213CA080)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FLOOD_OFFSET_2 UNITYSDK_OFFSET(0x213CA110)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FLOODSELECTION_OFFSET UNITYSDK_OFFSET(0x213CA510)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETFACELOOP_OFFSET UNITYSDK_OFFSET(0x213CA9E0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETFACERINGANDLOOP_OFFSET UNITYSDK_OFFSET(0x213CAEE0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETFACELOOP_OFFSET_2 UNITYSDK_OFFSET(0x213CAC10)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FINDHOLES_OFFSET UNITYSDK_OFFSET(0x213CB140)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FINDHOLES_OFFSET_2 UNITYSDK_OFFSET(0x213CB4B0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FINDNEXTEDGEINHOLE_OFFSET UNITYSDK_OFFSET(0x213CBE70)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct ElementSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Vector3_Zero = 0xF3D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213CBF40u;
    static constexpr ::std::uintptr_t kRva_GetNeighborFaces = 0x213C3930u;
    static constexpr ::std::uintptr_t kRva_GetNeighborFaces_2 = 0x213A56F0u;
    static constexpr ::std::uintptr_t kRva_GetNeighborFaces_3 = 0x213C3D30u;
    static constexpr ::std::uintptr_t kRva_GetConnectedEdges = 0x213C4580u;
    static constexpr ::std::uintptr_t kRva_GetPerimeterEdges = 0x213C5020u;
    static constexpr ::std::uintptr_t kRva_GetPerimeterEdges_2 = 0x213C58E0u;
    static constexpr ::std::uintptr_t kRva_GetPerimeterFaces = 0x213C6000u;
    static constexpr ::std::uintptr_t kRva_GetPerimeterVertices = 0x213C6BA0u;
    static constexpr ::std::uintptr_t kRva_EdgeRingNext = 0x213C71F0u;
    static constexpr ::std::uintptr_t kRva_GetEdgeRing = 0x213C7270u;
    static constexpr ::std::uintptr_t kRva_GetEdgeRingIterative = 0x213C7B90u;
    static constexpr ::std::uintptr_t kRva_GetEdgeLoop = 0x213C8450u;
    static constexpr ::std::uintptr_t kRva_GetEdgeLoopIterative = 0x213C8C90u;
    static constexpr ::std::uintptr_t kRva_GetEdgeLoopInternal = 0x213C8A50u;
    static constexpr ::std::uintptr_t kRva_GetEdgeLoopInternalIterative = 0x213C9140u;
    static constexpr ::std::uintptr_t kRva_NextSpoke = 0x213C9970u;
    static constexpr ::std::uintptr_t kRva_GetSpokes = 0x213C9510u;
    static constexpr ::std::uintptr_t kRva_GrowSelection = 0x213C99F0u;
    static constexpr ::std::uintptr_t kRva_Flood = 0x213CA080u;
    static constexpr ::std::uintptr_t kRva_Flood_2 = 0x213CA110u;
    static constexpr ::std::uintptr_t kRva_FloodSelection = 0x213CA510u;
    static constexpr ::std::uintptr_t kRva_GetFaceLoop = 0x213CA9E0u;
    static constexpr ::std::uintptr_t kRva_GetFaceRingAndLoop = 0x213CAEE0u;
    static constexpr ::std::uintptr_t kRva_GetFaceLoop_2 = 0x213CAC10u;
    static constexpr ::std::uintptr_t kRva_FindHoles = 0x213CB140u;
    static constexpr ::std::uintptr_t kRva_FindHoles_2 = 0x213CB4B0u;
    static constexpr ::std::uintptr_t kRva_FindNextEdgeInHole = 0x213CBE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElementSelection_TypeDefinitionIndex = 46396u;
#pragma pack(push, 1)
class ElementSelection : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::ElementSelection__u_u_c;
    using u_u_c_u_DisplayClass25_0 = ::UnityEngine::ProBuilder::MeshOperations::ElementSelection__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass27_0 = ::UnityEngine::ProBuilder::MeshOperations::ElementSelection__u_u_c_u_DisplayClass27_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_Vector3_Zero() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(ElementSelection_TypeDefinitionIndex, 0xF3D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213CBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetNeighborFaces = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*);
    struct Hook_GetNeighborFaces { static constexpr ::std::uintptr_t rva = 0x213C3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeighborFaces"; using Fn = Fn_GetNeighborFaces; };
    static ::System::Void GetNeighborFaces(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, ::Il2CppList<::UnityEngine::ProBuilder::Face*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETNEIGHBORFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETNEIGHBORFACES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNeighborFaces_2 = ::Il2CppList<::Il2CppObject*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_GetNeighborFaces_2 { static constexpr ::std::uintptr_t rva = 0x213A56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeighborFaces"; using Fn = Fn_GetNeighborFaces_2; };
    static ::Il2CppList<::Il2CppObject*>* GetNeighborFaces_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETNEIGHBORFACES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETNEIGHBORFACES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNeighborFaces_3 = ::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetNeighborFaces_3 { static constexpr ::std::uintptr_t rva = 0x213C3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeighborFaces"; using Fn = Fn_GetNeighborFaces_3; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Face*>* GetNeighborFaces_3(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETNEIGHBORFACES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETNEIGHBORFACES_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetConnectedEdges = ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetConnectedEdges { static constexpr ::std::uintptr_t rva = 0x213C4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnectedEdges"; using Fn = Fn_GetConnectedEdges; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* GetConnectedEdges(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETCONNECTEDEDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETCONNECTEDEDGES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPerimeterEdges = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPerimeterEdges { static constexpr ::std::uintptr_t rva = 0x213C5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerimeterEdges"; using Fn = Fn_GetPerimeterEdges; };
    static ::Il2CppObject* GetPerimeterEdges(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETEREDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETEREDGES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPerimeterEdges_2 = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPerimeterEdges_2 { static constexpr ::std::uintptr_t rva = 0x213C58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerimeterEdges"; using Fn = Fn_GetPerimeterEdges_2; };
    static ::Il2CppArray<::System::Int32>* GetPerimeterEdges_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETEREDGES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETEREDGES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPerimeterFaces = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPerimeterFaces { static constexpr ::std::uintptr_t rva = 0x213C6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerimeterFaces"; using Fn = Fn_GetPerimeterFaces; };
    static ::Il2CppObject* GetPerimeterFaces(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETERFACES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPerimeterVertices = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*);
    struct Hook_GetPerimeterVertices { static constexpr ::std::uintptr_t rva = 0x213C6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerimeterVertices"; using Fn = Fn_GetPerimeterVertices; };
    static ::Il2CppArray<::System::Int32>* GetPerimeterVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETERVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETPERIMETERVERTICES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EdgeRingNext = ::UnityEngine::ProBuilder::WingedEdge* (*)(::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_EdgeRingNext { static constexpr ::std::uintptr_t rva = 0x213C71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EdgeRingNext"; using Fn = Fn_EdgeRingNext; };
    static ::UnityEngine::ProBuilder::WingedEdge* EdgeRingNext(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_EDGERINGNEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WingedEdge* (*)(::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_EDGERINGNEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEdgeRing = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEdgeRing { static constexpr ::std::uintptr_t rva = 0x213C7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdgeRing"; using Fn = Fn_GetEdgeRing; };
    static ::Il2CppObject* GetEdgeRing(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGERING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEdgeRingIterative = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEdgeRingIterative { static constexpr ::std::uintptr_t rva = 0x213C7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdgeRingIterative"; using Fn = Fn_GetEdgeRingIterative; };
    static ::Il2CppObject* GetEdgeRingIterative(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGERINGITERATIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGERINGITERATIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEdgeLoop = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>**, const ::MethodInfo*);
    struct Hook_GetEdgeLoop { static constexpr ::std::uintptr_t rva = 0x213C8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdgeLoop"; using Fn = Fn_GetEdgeLoop; };
    static ::System::Boolean GetEdgeLoop(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEdgeLoopIterative = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>**, const ::MethodInfo*);
    struct Hook_GetEdgeLoopIterative { static constexpr ::std::uintptr_t rva = 0x213C8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdgeLoopIterative"; using Fn = Fn_GetEdgeLoopIterative; };
    static ::System::Boolean GetEdgeLoopIterative(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOPITERATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOPITERATIVE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEdgeLoopInternal = ::System::Boolean (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEdgeLoopInternal { static constexpr ::std::uintptr_t rva = 0x213C8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdgeLoopInternal"; using Fn = Fn_GetEdgeLoopInternal; };
    static ::System::Boolean GetEdgeLoopInternal(::UnityEngine::ProBuilder::WingedEdge* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOPINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOPINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEdgeLoopInternalIterative = ::System::Void (*)(::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::Edge, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEdgeLoopInternalIterative { static constexpr ::std::uintptr_t rva = 0x213C9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdgeLoopInternalIterative"; using Fn = Fn_GetEdgeLoopInternalIterative; };
    static ::System::Void GetEdgeLoopInternalIterative(::UnityEngine::ProBuilder::WingedEdge* a1, ::UnityEngine::ProBuilder::Edge a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOPINTERNALITERATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::Edge, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETEDGELOOPINTERNALITERATIVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NextSpoke = ::UnityEngine::ProBuilder::WingedEdge* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NextSpoke { static constexpr ::std::uintptr_t rva = 0x213C9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextSpoke"; using Fn = Fn_NextSpoke; };
    static ::UnityEngine::ProBuilder::WingedEdge* NextSpoke(::UnityEngine::ProBuilder::WingedEdge* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_NEXTSPOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WingedEdge* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_NEXTSPOKE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSpokes = ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSpokes { static constexpr ::std::uintptr_t rva = 0x213C9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpokes"; using Fn = Fn_GetSpokes; };
    static ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* GetSpokes(::UnityEngine::ProBuilder::WingedEdge* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETSPOKES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETSPOKES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GrowSelection = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_GrowSelection { static constexpr ::std::uintptr_t rva = 0x213C99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrowSelection"; using Fn = Fn_GrowSelection; };
    static ::Il2CppObject* GrowSelection(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GROWSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GROWSELECTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Flood = ::System::Void (*)(::UnityEngine::ProBuilder::WingedEdge*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Flood { static constexpr ::std::uintptr_t rva = 0x213CA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flood"; using Fn = Fn_Flood; };
    static ::System::Void Flood(::UnityEngine::ProBuilder::WingedEdge* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FLOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::WingedEdge*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FLOOD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Flood_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Flood_2 { static constexpr ::std::uintptr_t rva = 0x213CA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flood"; using Fn = Fn_Flood_2; };
    static ::System::Void Flood_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::WingedEdge* a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FLOOD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FLOOD_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FloodSelection = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_FloodSelection { static constexpr ::std::uintptr_t rva = 0x213CA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloodSelection"; using Fn = Fn_FloodSelection; };
    static ::Il2CppObject* FloodSelection(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FLOODSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FLOODSELECTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFaceLoop = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFaceLoop { static constexpr ::std::uintptr_t rva = 0x213CA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFaceLoop"; using Fn = Fn_GetFaceLoop; };
    static ::Il2CppObject* GetFaceLoop(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETFACELOOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETFACELOOP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFaceRingAndLoop = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*);
    struct Hook_GetFaceRingAndLoop { static constexpr ::std::uintptr_t rva = 0x213CAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFaceRingAndLoop"; using Fn = Fn_GetFaceRingAndLoop; };
    static ::Il2CppObject* GetFaceRingAndLoop(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETFACERINGANDLOOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETFACERINGANDLOOP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFaceLoop_2 = ::Il2CppObject* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::UnityEngine::ProBuilder::Face*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFaceLoop_2 { static constexpr ::std::uintptr_t rva = 0x213CAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFaceLoop"; using Fn = Fn_GetFaceLoop_2; };
    static ::Il2CppObject* GetFaceLoop_2(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* a1, ::UnityEngine::ProBuilder::Face* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETFACELOOP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::UnityEngine::ProBuilder::Face*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_GETFACELOOP_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindHoles = ::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::Edge>*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindHoles { static constexpr ::std::uintptr_t rva = 0x213CB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindHoles"; using Fn = Fn_FindHoles; };
    static ::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::Edge>*>* FindHoles(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FINDHOLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::Edge>*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FINDHOLES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindHoles_2 = ::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*>* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindHoles_2 { static constexpr ::std::uintptr_t rva = 0x213CB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindHoles"; using Fn = Fn_FindHoles_2; };
    static ::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*>* FindHoles_2(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FINDHOLES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*>* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FINDHOLES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindNextEdgeInHole = ::UnityEngine::ProBuilder::WingedEdge* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindNextEdgeInHole { static constexpr ::std::uintptr_t rva = 0x213CBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNextEdgeInHole"; using Fn = Fn_FindNextEdgeInHole; };
    static ::UnityEngine::ProBuilder::WingedEdge* FindNextEdgeInHole(::UnityEngine::ProBuilder::WingedEdge* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FINDNEXTEDGEINHOLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WingedEdge* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_FINDNEXTEDGEINHOLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElementSelection) == 0x10, "ElementSelection size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
