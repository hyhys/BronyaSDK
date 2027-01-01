#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_COMBINE_OFFSET UNITYSDK_OFFSET(0x213B42D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_COMBINE_OFFSET_2 UNITYSDK_OFFSET(0x213B4750)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_COMBINETONEWMESHES_OFFSET UNITYSDK_OFFSET(0x213B42E0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_ACCUMULATEMESHESINFO_OFFSET UNITYSDK_OFFSET(0x213B5890)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_CREATEMESHFROMSPLIT_OFFSET UNITYSDK_OFFSET(0x213B9700)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_SPLITBYMAXVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x213B73D0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct CombineMeshes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46385u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Combine = 0x213B42D0u;
    static constexpr ::std::uintptr_t kRva_Combine_2 = 0x213B4750u;
    static constexpr ::std::uintptr_t kRva_CombineToNewMeshes = 0x213B42E0u;
    static constexpr ::std::uintptr_t kRva_AccumulateMeshesInfo = 0x213B5890u;
    static constexpr ::std::uintptr_t kRva_CreateMeshFromSplit = 0x213B9700u;
    static constexpr ::std::uintptr_t kRva_SplitByMaxVertexCount = 0x213B73D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CombineMeshes_TypeDefinitionIndex = 46385u;
#pragma pack(push, 1)
class CombineMeshes : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::CombineMeshes__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Combine = ::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0x213B42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    static ::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* Combine(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_COMBINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_COMBINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Combine_2 = ::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_Combine_2 { static constexpr ::std::uintptr_t rva = 0x213B4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine_2; };
    static ::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* Combine_2(::Il2CppObject* a1, ::UnityEngine::ProBuilder::ProBuilderMesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_COMBINE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_COMBINE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CombineToNewMeshes = ::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CombineToNewMeshes { static constexpr ::std::uintptr_t rva = 0x213B42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineToNewMeshes"; using Fn = Fn_CombineToNewMeshes; };
    static ::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* CombineToNewMeshes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_COMBINETONEWMESHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_COMBINETONEWMESHES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AccumulateMeshesInfo = ::System::Void (*)(::Il2CppObject*, ::System::Int32, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>**, ::Il2CppList<::UnityEngine::ProBuilder::Face*>**, ::Il2CppList<::UnityEngine::ProBuilder::Face*>**, ::Il2CppList<::UnityEngine::ProBuilder::SharedVertex*>**, ::Il2CppList<::UnityEngine::ProBuilder::SharedVertex*>**, ::Il2CppList<::UnityEngine::Material*>**, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AccumulateMeshesInfo { static constexpr ::std::uintptr_t rva = 0x213B5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccumulateMeshesInfo"; using Fn = Fn_AccumulateMeshesInfo; };
    static ::System::Void AccumulateMeshesInfo(::Il2CppObject* a1, ::System::Int32 a2, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>** a3, ::Il2CppList<::UnityEngine::ProBuilder::Face*>** a4, ::Il2CppList<::UnityEngine::ProBuilder::Face*>** a5, ::Il2CppList<::UnityEngine::ProBuilder::SharedVertex*>** a6, ::Il2CppList<::UnityEngine::ProBuilder::SharedVertex*>** a7, ::Il2CppList<::UnityEngine::Material*>** a8, ::UnityEngine::Transform* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_ACCUMULATEMESHESINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>**, ::Il2CppList<::UnityEngine::ProBuilder::Face*>**, ::Il2CppList<::UnityEngine::ProBuilder::Face*>**, ::Il2CppList<::UnityEngine::ProBuilder::SharedVertex*>**, ::Il2CppList<::UnityEngine::ProBuilder::SharedVertex*>**, ::Il2CppList<::UnityEngine::Material*>**, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_ACCUMULATEMESHESINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_CreateMeshFromSplit = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_CreateMeshFromSplit { static constexpr ::std::uintptr_t rva = 0x213B9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMeshFromSplit"; using Fn = Fn_CreateMeshFromSplit; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* CreateMeshFromSplit(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a1, ::Il2CppList<::UnityEngine::ProBuilder::Face*>* a2, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a3, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a4, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a5, ::Il2CppArray<::UnityEngine::Material*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_CREATEMESHFROMSPLIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_CREATEMESHFROMSPLIT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SplitByMaxVertexCount = ::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SplitByMaxVertexCount { static constexpr ::std::uintptr_t rva = 0x213B73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitByMaxVertexCount"; using Fn = Fn_SplitByMaxVertexCount; };
    static ::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* SplitByMaxVertexCount(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_SPLITBYMAXVERTEXCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::ProBuilderMesh*>* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_COMBINEMESHES_SPLITBYMAXVERTEXCOUNT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CombineMeshes) == 0x10, "CombineMeshes size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
