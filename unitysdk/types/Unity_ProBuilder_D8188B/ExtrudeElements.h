#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDE_OFFSET UNITYSDK_OFFSET(0x213A3460)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDE_OFFSET_2 UNITYSDK_OFFSET(0x213D1ED0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_DETACHFACES_OFFSET UNITYSDK_OFFSET(0x213D36F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_DETACHFACES_OFFSET_2 UNITYSDK_OFFSET(0x213D3700)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDEPERFACE_OFFSET UNITYSDK_OFFSET(0x213CC200)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDEASGROUPS_OFFSET UNITYSDK_OFFSET(0x213CD9D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_GETFACEGROUPS_OFFSET UNITYSDK_OFFSET(0x213D4340)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_GETPERIMETEREDGES_OFFSET UNITYSDK_OFFSET(0x213D48A0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct ExtrudeElements_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46400u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Extrude = 0x213A3460u;
    static constexpr ::std::uintptr_t kRva_Extrude_2 = 0x213D1ED0u;
    static constexpr ::std::uintptr_t kRva_DetachFaces = 0x213D36F0u;
    static constexpr ::std::uintptr_t kRva_DetachFaces_2 = 0x213D3700u;
    static constexpr ::std::uintptr_t kRva_ExtrudePerFace = 0x213CC200u;
    static constexpr ::std::uintptr_t kRva_ExtrudeAsGroups = 0x213CD9D0u;
    static constexpr ::std::uintptr_t kRva_GetFaceGroups = 0x213D4340u;
    static constexpr ::std::uintptr_t kRva_GetPerimeterEdges = 0x213D48A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtrudeElements_TypeDefinitionIndex = 46400u;
#pragma pack(push, 1)
class ExtrudeElements : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::ExtrudeElements__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Extrude = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::ProBuilder::ExtrudeMethod, ::System::Single, const ::MethodInfo*);
    struct Hook_Extrude { static constexpr ::std::uintptr_t rva = 0x213A3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Extrude"; using Fn = Fn_Extrude; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* Extrude(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::UnityEngine::ProBuilder::ExtrudeMethod a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::ProBuilder::ExtrudeMethod, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Extrude_2 = ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Extrude_2 { static constexpr ::std::uintptr_t rva = 0x213D1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Extrude"; using Fn = Fn_Extrude_2; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* Extrude_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DetachFaces = ::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DetachFaces { static constexpr ::std::uintptr_t rva = 0x213D36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachFaces"; using Fn = Fn_DetachFaces; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Face*>* DetachFaces(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_DETACHFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_DETACHFACES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DetachFaces_2 = ::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DetachFaces_2 { static constexpr ::std::uintptr_t rva = 0x213D3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachFaces"; using Fn = Fn_DetachFaces_2; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Face*>* DetachFaces_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_DETACHFACES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_DETACHFACES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtrudePerFace = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_ExtrudePerFace { static constexpr ::std::uintptr_t rva = 0x213CC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtrudePerFace"; using Fn = Fn_ExtrudePerFace; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* ExtrudePerFace(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDEPERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDEPERFACE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtrudeAsGroups = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ExtrudeAsGroups { static constexpr ::std::uintptr_t rva = 0x213CD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtrudeAsGroups"; using Fn = Fn_ExtrudeAsGroups; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* ExtrudeAsGroups(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDEASGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_EXTRUDEASGROUPS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFaceGroups = ::Il2CppList<::Il2CppObject*>* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, const ::MethodInfo*);
    struct Hook_GetFaceGroups { static constexpr ::std::uintptr_t rva = 0x213D4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFaceGroups"; using Fn = Fn_GetFaceGroups; };
    static ::Il2CppList<::Il2CppObject*>* GetFaceGroups(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_GETFACEGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_GETFACEGROUPS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPerimeterEdges = ::Il2CppDictionary<::UnityEngine::ProBuilder::EdgeLookup, ::UnityEngine::ProBuilder::Face*>* (*)(::Il2CppObject*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetPerimeterEdges { static constexpr ::std::uintptr_t rva = 0x213D48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerimeterEdges"; using Fn = Fn_GetPerimeterEdges; };
    static ::Il2CppDictionary<::UnityEngine::ProBuilder::EdgeLookup, ::UnityEngine::ProBuilder::Face*>* GetPerimeterEdges(::Il2CppObject* a1, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_GETPERIMETEREDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::ProBuilder::EdgeLookup, ::UnityEngine::ProBuilder::Face*>* (*)(::Il2CppObject*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_GETPERIMETEREDGES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtrudeElements) == 0x10, "ExtrudeElements size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
