#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEVERTICES_OFFSET UNITYSDK_OFFSET(0x213AA160)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEFACE_OFFSET UNITYSDK_OFFSET(0x213A6E10)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEFACES_OFFSET UNITYSDK_OFFSET(0x213B3740)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEFACES_OFFSET_2 UNITYSDK_OFFSET(0x213C17A0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_REMOVEDEGENERATETRIANGLES_OFFSET UNITYSDK_OFFSET(0x213C2290)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_REMOVEUNUSEDVERTICES_OFFSET UNITYSDK_OFFSET(0x213C3230)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct DeleteElements_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DeleteVertices = 0x213AA160u;
    static constexpr ::std::uintptr_t kRva_DeleteFace = 0x213A6E10u;
    static constexpr ::std::uintptr_t kRva_DeleteFaces = 0x213B3740u;
    static constexpr ::std::uintptr_t kRva_DeleteFaces_2 = 0x213C17A0u;
    static constexpr ::std::uintptr_t kRva_RemoveDegenerateTriangles = 0x213C2290u;
    static constexpr ::std::uintptr_t kRva_RemoveUnusedVertices = 0x213C3230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeleteElements_TypeDefinitionIndex = 46392u;
#pragma pack(push, 1)
class DeleteElements : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::DeleteElements__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::UnityEngine::ProBuilder::MeshOperations::DeleteElements__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass2_0 = ::UnityEngine::ProBuilder::MeshOperations::DeleteElements__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DeleteVertices = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DeleteVertices { static constexpr ::std::uintptr_t rva = 0x213AA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteVertices"; using Fn = Fn_DeleteVertices; };
    static ::System::Void DeleteVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEVERTICES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeleteFace = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_DeleteFace { static constexpr ::std::uintptr_t rva = 0x213A6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteFace"; using Fn = Fn_DeleteFace; };
    static ::Il2CppArray<::System::Int32>* DeleteFace(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEFACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeleteFaces = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DeleteFaces { static constexpr ::std::uintptr_t rva = 0x213B3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteFaces"; using Fn = Fn_DeleteFaces; };
    static ::Il2CppArray<::System::Int32>* DeleteFaces(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEFACES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeleteFaces_2 = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DeleteFaces_2 { static constexpr ::std::uintptr_t rva = 0x213C17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteFaces"; using Fn = Fn_DeleteFaces_2; };
    static ::Il2CppArray<::System::Int32>* DeleteFaces_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEFACES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_DELETEFACES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveDegenerateTriangles = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_RemoveDegenerateTriangles { static constexpr ::std::uintptr_t rva = 0x213C2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDegenerateTriangles"; using Fn = Fn_RemoveDegenerateTriangles; };
    static ::Il2CppArray<::System::Int32>* RemoveDegenerateTriangles(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_REMOVEDEGENERATETRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_REMOVEDEGENERATETRIANGLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveUnusedVertices = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_RemoveUnusedVertices { static constexpr ::std::uintptr_t rva = 0x213C3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUnusedVertices"; using Fn = Fn_RemoveUnusedVertices; };
    static ::Il2CppArray<::System::Int32>* RemoveUnusedVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_REMOVEUNUSEDVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_REMOVEUNUSEDVERTICES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeleteElements) == 0x10, "DeleteElements size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
