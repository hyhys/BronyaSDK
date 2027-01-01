#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDFACE_OFFSET UNITYSDK_OFFSET(0x2139DCA0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDFACES_OFFSET UNITYSDK_OFFSET(0x2139EBC0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATEPOLYGON_OFFSET UNITYSDK_OFFSET(0x2139F6D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATEPOLYGONWITHHOLE_OFFSET UNITYSDK_OFFSET(0x2139FD90)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET UNITYSDK_OFFSET(0x213A1020)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CLEARANDREFRESHMESH_OFFSET UNITYSDK_OFFSET(0x213A11D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET_2 UNITYSDK_OFFSET(0x213A11B0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET_3 UNITYSDK_OFFSET(0x213A27F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET_4 UNITYSDK_OFFSET(0x213A1210)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_FACEWITHVERTICES_OFFSET UNITYSDK_OFFSET(0x2139FCF0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_FACEWITHVERTICESANDHOLE_OFFSET UNITYSDK_OFFSET(0x213A0B40)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_TENTCAPWITHVERTICES_OFFSET UNITYSDK_OFFSET(0x213A3820)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_DUPLICATEANDFLIP_OFFSET UNITYSDK_OFFSET(0x213A2CC0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_BRIDGE_OFFSET UNITYSDK_OFFSET(0x213A3C00)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOFACE_OFFSET UNITYSDK_OFFSET(0x213A5B50)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOFACE_OFFSET_2 UNITYSDK_OFFSET(0x213A5B60)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOEDGE_OFFSET UNITYSDK_OFFSET(0x213A6E80)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOEDGE_OFFSET_2 UNITYSDK_OFFSET(0x213A6EF0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_INSERTVERTEXINFACE_OFFSET UNITYSDK_OFFSET(0x213AA6D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_INSERTVERTEXONEDGE_OFFSET UNITYSDK_OFFSET(0x213AB830)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_INSERTVERTEXINMESH_OFFSET UNITYSDK_OFFSET(0x213AD1D0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct AppendElements_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46377u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AppendFace = 0x2139DCA0u;
    static constexpr ::std::uintptr_t kRva_AppendFaces = 0x2139EBC0u;
    static constexpr ::std::uintptr_t kRva_CreatePolygon = 0x2139F6D0u;
    static constexpr ::std::uintptr_t kRva_CreatePolygonWithHole = 0x2139FD90u;
    static constexpr ::std::uintptr_t kRva_CreateShapeFromPolygon = 0x213A1020u;
    static constexpr ::std::uintptr_t kRva_ClearAndRefreshMesh = 0x213A11D0u;
    static constexpr ::std::uintptr_t kRva_CreateShapeFromPolygon_2 = 0x213A11B0u;
    static constexpr ::std::uintptr_t kRva_CreateShapeFromPolygon_3 = 0x213A27F0u;
    static constexpr ::std::uintptr_t kRva_CreateShapeFromPolygon_4 = 0x213A1210u;
    static constexpr ::std::uintptr_t kRva_FaceWithVertices = 0x2139FCF0u;
    static constexpr ::std::uintptr_t kRva_FaceWithVerticesAndHole = 0x213A0B40u;
    static constexpr ::std::uintptr_t kRva_TentCapWithVertices = 0x213A3820u;
    static constexpr ::std::uintptr_t kRva_DuplicateAndFlip = 0x213A2CC0u;
    static constexpr ::std::uintptr_t kRva_Bridge = 0x213A3C00u;
    static constexpr ::std::uintptr_t kRva_AppendVerticesToFace = 0x213A5B50u;
    static constexpr ::std::uintptr_t kRva_AppendVerticesToFace_2 = 0x213A5B60u;
    static constexpr ::std::uintptr_t kRva_AppendVerticesToEdge = 0x213A6E80u;
    static constexpr ::std::uintptr_t kRva_AppendVerticesToEdge_2 = 0x213A6EF0u;
    static constexpr ::std::uintptr_t kRva_InsertVertexInFace = 0x213AA6D0u;
    static constexpr ::std::uintptr_t kRva_InsertVertexOnEdge = 0x213AB830u;
    static constexpr ::std::uintptr_t kRva_InsertVertexInMesh = 0x213AD1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppendElements_TypeDefinitionIndex = 46377u;
#pragma pack(push, 1)
class AppendElements : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::AppendElements__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::UnityEngine::ProBuilder::MeshOperations::AppendElements__u_u_c_u_DisplayClass17_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AppendFace = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Color>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::UnityEngine::Vector4>*, ::Il2CppArray<::UnityEngine::Vector4>*, ::UnityEngine::ProBuilder::Face*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_AppendFace { static constexpr ::std::uintptr_t rva = 0x2139DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFace"; using Fn = Fn_AppendFace; };
    static ::UnityEngine::ProBuilder::Face* AppendFace(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, ::Il2CppArray<::UnityEngine::Color>* a3, ::Il2CppArray<::UnityEngine::Vector2>* a4, ::Il2CppArray<::UnityEngine::Vector4>* a5, ::Il2CppArray<::UnityEngine::Vector4>* a6, ::UnityEngine::ProBuilder::Face* a7, ::Il2CppArray<::System::Int32>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Color>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::UnityEngine::Vector4>*, ::Il2CppArray<::UnityEngine::Vector4>*, ::UnityEngine::ProBuilder::Face*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDFACE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_AppendFaces = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector3>*>*, ::Il2CppArray<::Il2CppArray<::UnityEngine::Color>*>*, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector2>*>*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*);
    struct Hook_AppendFaces { static constexpr ::std::uintptr_t rva = 0x2139EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFaces"; using Fn = Fn_AppendFaces; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* AppendFaces(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector3>*>* a2, ::Il2CppArray<::Il2CppArray<::UnityEngine::Color>*>* a3, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector2>*>* a4, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a5, ::Il2CppArray<::Il2CppArray<::System::Int32>*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector3>*>*, ::Il2CppArray<::Il2CppArray<::UnityEngine::Color>*>*, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector2>*>*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDFACES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreatePolygon = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreatePolygon { static constexpr ::std::uintptr_t rva = 0x2139F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePolygon"; using Fn = Fn_CreatePolygon; };
    static ::UnityEngine::ProBuilder::Face* CreatePolygon(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATEPOLYGON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATEPOLYGON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreatePolygonWithHole = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreatePolygonWithHole { static constexpr ::std::uintptr_t rva = 0x2139FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePolygonWithHole"; using Fn = Fn_CreatePolygonWithHole; };
    static ::UnityEngine::ProBuilder::Face* CreatePolygonWithHole(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATEPOLYGONWITHHOLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATEPOLYGONWITHHOLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateShapeFromPolygon = ::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::PolyShape*, const ::MethodInfo*);
    struct Hook_CreateShapeFromPolygon { static constexpr ::std::uintptr_t rva = 0x213A1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShapeFromPolygon"; using Fn = Fn_CreateShapeFromPolygon; };
    static ::UnityEngine::ProBuilder::ActionResult* CreateShapeFromPolygon(::UnityEngine::ProBuilder::PolyShape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::PolyShape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearAndRefreshMesh = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_ClearAndRefreshMesh { static constexpr ::std::uintptr_t rva = 0x213A11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAndRefreshMesh"; using Fn = Fn_ClearAndRefreshMesh; };
    static ::System::Void ClearAndRefreshMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CLEARANDREFRESHMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CLEARANDREFRESHMESH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateShapeFromPolygon_2 = ::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateShapeFromPolygon_2 { static constexpr ::std::uintptr_t rva = 0x213A11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShapeFromPolygon"; using Fn = Fn_CreateShapeFromPolygon_2; };
    static ::UnityEngine::ProBuilder::ActionResult* CreateShapeFromPolygon_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateShapeFromPolygon_3 = ::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateShapeFromPolygon_3 { static constexpr ::std::uintptr_t rva = 0x213A27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShapeFromPolygon"; using Fn = Fn_CreateShapeFromPolygon_3; };
    static ::UnityEngine::ProBuilder::ActionResult* CreateShapeFromPolygon_3(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, ::System::Boolean a4, ::UnityEngine::Vector3 a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateShapeFromPolygon_4 = ::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateShapeFromPolygon_4 { static constexpr ::std::uintptr_t rva = 0x213A1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShapeFromPolygon"; using Fn = Fn_CreateShapeFromPolygon_4; };
    static ::UnityEngine::ProBuilder::ActionResult* CreateShapeFromPolygon_4(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_CREATESHAPEFROMPOLYGON_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FaceWithVertices = ::UnityEngine::ProBuilder::FaceRebuildData* (*)(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FaceWithVertices { static constexpr ::std::uintptr_t rva = 0x2139FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FaceWithVertices"; using Fn = Fn_FaceWithVertices; };
    static ::UnityEngine::ProBuilder::FaceRebuildData* FaceWithVertices(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_FACEWITHVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::FaceRebuildData* (*)(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_FACEWITHVERTICES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FaceWithVerticesAndHole = ::UnityEngine::ProBuilder::FaceRebuildData* (*)(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*>*, const ::MethodInfo*);
    struct Hook_FaceWithVerticesAndHole { static constexpr ::std::uintptr_t rva = 0x213A0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FaceWithVerticesAndHole"; using Fn = Fn_FaceWithVerticesAndHole; };
    static ::UnityEngine::ProBuilder::FaceRebuildData* FaceWithVerticesAndHole(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a1, ::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_FACEWITHVERTICESANDHOLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::FaceRebuildData* (*)(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppList<::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_FACEWITHVERTICESANDHOLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TentCapWithVertices = ::Il2CppList<::UnityEngine::ProBuilder::FaceRebuildData*>* (*)(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, const ::MethodInfo*);
    struct Hook_TentCapWithVertices { static constexpr ::std::uintptr_t rva = 0x213A3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TentCapWithVertices"; using Fn = Fn_TentCapWithVertices; };
    static ::Il2CppList<::UnityEngine::ProBuilder::FaceRebuildData*>* TentCapWithVertices(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_TENTCAPWITHVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::FaceRebuildData*>* (*)(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_TENTCAPWITHVERTICES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DuplicateAndFlip = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*);
    struct Hook_DuplicateAndFlip { static constexpr ::std::uintptr_t rva = 0x213A2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DuplicateAndFlip"; using Fn = Fn_DuplicateAndFlip; };
    static ::System::Void DuplicateAndFlip(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_DUPLICATEANDFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_DUPLICATEANDFLIP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Bridge = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::UnityEngine::ProBuilder::Edge, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Bridge { static constexpr ::std::uintptr_t rva = 0x213A3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bridge"; using Fn = Fn_Bridge; };
    static ::UnityEngine::ProBuilder::Face* Bridge(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, ::UnityEngine::ProBuilder::Edge a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_BRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::UnityEngine::ProBuilder::Edge, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_BRIDGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendVerticesToFace = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_AppendVerticesToFace { static constexpr ::std::uintptr_t rva = 0x213A5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendVerticesToFace"; using Fn = Fn_AppendVerticesToFace; };
    static ::UnityEngine::ProBuilder::Face* AppendVerticesToFace(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, ::Il2CppArray<::UnityEngine::Vector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOFACE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendVerticesToFace_2 = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AppendVerticesToFace_2 { static constexpr ::std::uintptr_t rva = 0x213A5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendVerticesToFace"; using Fn = Fn_AppendVerticesToFace_2; };
    static ::UnityEngine::ProBuilder::Face* AppendVerticesToFace_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, ::Il2CppArray<::UnityEngine::Vector3>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOFACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOFACE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendVerticesToEdge = ::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendVerticesToEdge { static constexpr ::std::uintptr_t rva = 0x213A6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendVerticesToEdge"; using Fn = Fn_AppendVerticesToEdge; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Edge>* AppendVerticesToEdge(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOEDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOEDGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendVerticesToEdge_2 = ::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendVerticesToEdge_2 { static constexpr ::std::uintptr_t rva = 0x213A6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendVerticesToEdge"; using Fn = Fn_AppendVerticesToEdge_2; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Edge>* AppendVerticesToEdge_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOEDGE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_APPENDVERTICESTOEDGE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InsertVertexInFace = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InsertVertexInFace { static constexpr ::std::uintptr_t rva = 0x213AA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertVertexInFace"; using Fn = Fn_InsertVertexInFace; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* InsertVertexInFace(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_INSERTVERTEXINFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_INSERTVERTEXINFACE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InsertVertexOnEdge = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InsertVertexOnEdge { static constexpr ::std::uintptr_t rva = 0x213AB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertVertexOnEdge"; using Fn = Fn_InsertVertexOnEdge; };
    static ::UnityEngine::ProBuilder::Vertex* InsertVertexOnEdge(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_INSERTVERTEXONEDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_INSERTVERTEXONEDGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InsertVertexInMesh = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InsertVertexInMesh { static constexpr ::std::uintptr_t rva = 0x213AD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertVertexInMesh"; using Fn = Fn_InsertVertexInMesh; };
    static ::UnityEngine::ProBuilder::Vertex* InsertVertexInMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_INSERTVERTEXINMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_INSERTVERTEXINMESH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppendElements) == 0x10, "AppendElements size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
