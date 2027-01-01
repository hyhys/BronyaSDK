#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_AVERAGENORMALWITHINDEXES_OFFSET UNITYSDK_OFFSET(0x213D3450)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_CREATEMESHWITHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x213D4D40)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_RESETPBOBJECTWITHMESHFILTER_OFFSET UNITYSDK_OFFSET(0x213D7130)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_FILTERUNUSEDSUBMESHINDEXES_OFFSET UNITYSDK_OFFSET(0x213B8BA0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct InternalMeshUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46402u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AverageNormalWithIndexes = 0x213D3450u;
    static constexpr ::std::uintptr_t kRva_CreateMeshWithTransform = 0x213D4D40u;
    static constexpr ::std::uintptr_t kRva_ResetPbObjectWithMeshFilter = 0x213D7130u;
    static constexpr ::std::uintptr_t kRva_FilterUnusedSubmeshIndexes = 0x213B8BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalMeshUtility_TypeDefinitionIndex = 46402u;
#pragma pack(push, 1)
class InternalMeshUtility : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::InternalMeshUtility__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AverageNormalWithIndexes = ::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::SharedVertex*, ::Il2CppArray<::System::Int32>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AverageNormalWithIndexes { static constexpr ::std::uintptr_t rva = 0x213D3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AverageNormalWithIndexes"; using Fn = Fn_AverageNormalWithIndexes; };
    static ::UnityEngine::Vector3 AverageNormalWithIndexes(::UnityEngine::ProBuilder::SharedVertex* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_AVERAGENORMALWITHINDEXES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::SharedVertex*, ::Il2CppArray<::System::Int32>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_AVERAGENORMALWITHINDEXES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateMeshWithTransform = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateMeshWithTransform { static constexpr ::std::uintptr_t rva = 0x213D4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMeshWithTransform"; using Fn = Fn_CreateMeshWithTransform; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* CreateMeshWithTransform(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_CREATEMESHWITHTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_CREATEMESHWITHTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResetPbObjectWithMeshFilter = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetPbObjectWithMeshFilter { static constexpr ::std::uintptr_t rva = 0x213D7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPbObjectWithMeshFilter"; using Fn = Fn_ResetPbObjectWithMeshFilter; };
    static ::System::Boolean ResetPbObjectWithMeshFilter(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_RESETPBOBJECTWITHMESHFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_RESETPBOBJECTWITHMESHFILTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FilterUnusedSubmeshIndexes = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_FilterUnusedSubmeshIndexes { static constexpr ::std::uintptr_t rva = 0x213B8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterUnusedSubmeshIndexes"; using Fn = Fn_FilterUnusedSubmeshIndexes; };
    static ::System::Void FilterUnusedSubmeshIndexes(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_FILTERUNUSEDSUBMESHINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_INTERNALMESHUTILITY_FILTERUNUSEDSUBMESHINDEXES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalMeshUtility) == 0x10, "InternalMeshUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
