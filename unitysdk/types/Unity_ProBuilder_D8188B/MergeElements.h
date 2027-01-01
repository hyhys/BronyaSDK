#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MERGEELEMENTS_MERGEPAIRS_OFFSET UNITYSDK_OFFSET(0x213D9240)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MERGEELEMENTS_MERGE_OFFSET UNITYSDK_OFFSET(0x213DA390)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MERGEELEMENTS_COLLAPSECOINCIDENTVERTICES_OFFSET UNITYSDK_OFFSET(0x213D9BD0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct MergeElements_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46404u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MergePairs = 0x213D9240u;
    static constexpr ::std::uintptr_t kRva_Merge = 0x213DA390u;
    static constexpr ::std::uintptr_t kRva_CollapseCoincidentVertices = 0x213D9BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MergeElements_TypeDefinitionIndex = 46404u;
#pragma pack(push, 1)
class MergeElements : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::MergeElements__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::UnityEngine::ProBuilder::MeshOperations::MergeElements__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MergePairs = ::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MergePairs { static constexpr ::std::uintptr_t rva = 0x213D9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergePairs"; using Fn = Fn_MergePairs; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Face*>* MergePairs(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MERGEELEMENTS_MERGEPAIRS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MERGEELEMENTS_MERGEPAIRS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Merge = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Merge { static constexpr ::std::uintptr_t rva = 0x213DA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Merge"; using Fn = Fn_Merge; };
    static ::UnityEngine::ProBuilder::Face* Merge(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MERGEELEMENTS_MERGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MERGEELEMENTS_MERGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CollapseCoincidentVertices = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollapseCoincidentVertices { static constexpr ::std::uintptr_t rva = 0x213D9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollapseCoincidentVertices"; using Fn = Fn_CollapseCoincidentVertices; };
    static ::System::Void CollapseCoincidentVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MERGEELEMENTS_COLLAPSECOINCIDENTVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MERGEELEMENTS_COLLAPSECOINCIDENTVERTICES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MergeElements) == 0x10, "MergeElements size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
