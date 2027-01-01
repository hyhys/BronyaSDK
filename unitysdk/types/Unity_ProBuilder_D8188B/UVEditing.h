#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_AUTOSTITCH_OFFSET UNITYSDK_OFFSET(0x213E5870)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_ALIGNEDGES_OFFSET UNITYSDK_OFFSET(0x213E5AE0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_GETUVS_OFFSET UNITYSDK_OFFSET(0x213E6A30)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_APPLYUVS_OFFSET UNITYSDK_OFFSET(0x213E72D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_SEWUVS_OFFSET UNITYSDK_OFFSET(0x213E80A0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_COLLAPSEUVS_OFFSET UNITYSDK_OFFSET(0x213E8710)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_SPLITUVS_OFFSET UNITYSDK_OFFSET(0x213E6D40)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_SPLITUVS_OFFSET_2 UNITYSDK_OFFSET(0x213E87D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESAUTO_OFFSET UNITYSDK_OFFSET(0x213E8FF0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESBOX_OFFSET UNITYSDK_OFFSET(0x213E96F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_FINDMINIMALUV_OFFSET UNITYSDK_OFFSET(0x213E9F00)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESBOX_OFFSET_2 UNITYSDK_OFFSET(0x213EA070)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESSPHERE_OFFSET UNITYSDK_OFFSET(0x213EA920)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_FITUVS_OFFSET UNITYSDK_OFFSET(0x213EAD30)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct UVEditing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AutoStitch = 0x213E5870u;
    static constexpr ::std::uintptr_t kRva_AlignEdges = 0x213E5AE0u;
    static constexpr ::std::uintptr_t kRva_GetUVs = 0x213E6A30u;
    static constexpr ::std::uintptr_t kRva_ApplyUVs = 0x213E72D0u;
    static constexpr ::std::uintptr_t kRva_SewUVs = 0x213E80A0u;
    static constexpr ::std::uintptr_t kRva_CollapseUVs = 0x213E8710u;
    static constexpr ::std::uintptr_t kRva_SplitUVs = 0x213E6D40u;
    static constexpr ::std::uintptr_t kRva_SplitUVs_2 = 0x213E87D0u;
    static constexpr ::std::uintptr_t kRva_ProjectFacesAuto = 0x213E8FF0u;
    static constexpr ::std::uintptr_t kRva_ProjectFacesBox = 0x213E96F0u;
    static constexpr ::std::uintptr_t kRva_FindMinimalUV = 0x213E9F00u;
    static constexpr ::std::uintptr_t kRva_ProjectFacesBox_2 = 0x213EA070u;
    static constexpr ::std::uintptr_t kRva_ProjectFacesSphere = 0x213EA920u;
    static constexpr ::std::uintptr_t kRva_FitUVs = 0x213EAD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UVEditing_TypeDefinitionIndex = 46422u;
#pragma pack(push, 1)
class UVEditing : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::UVEditing__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::UnityEngine::ProBuilder::MeshOperations::UVEditing__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass4_0 = ::UnityEngine::ProBuilder::MeshOperations::UVEditing__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AutoStitch = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::Face*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AutoStitch { static constexpr ::std::uintptr_t rva = 0x213E5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoStitch"; using Fn = Fn_AutoStitch; };
    static ::System::Boolean AutoStitch(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, ::UnityEngine::ProBuilder::Face* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_AUTOSTITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::Face*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_AUTOSTITCH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AlignEdges = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::Edge, ::UnityEngine::ProBuilder::Edge, ::System::Int32, const ::MethodInfo*);
    struct Hook_AlignEdges { static constexpr ::std::uintptr_t rva = 0x213E5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlignEdges"; using Fn = Fn_AlignEdges; };
    static ::System::Boolean AlignEdges(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, ::UnityEngine::ProBuilder::Edge a3, ::UnityEngine::ProBuilder::Edge a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_ALIGNEDGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::Edge, ::UnityEngine::ProBuilder::Edge, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_ALIGNEDGES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetUVs = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUVs { static constexpr ::std::uintptr_t rva = 0x213E6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUVs"; using Fn = Fn_GetUVs; };
    static ::Il2CppArray<::UnityEngine::Vector2>* GetUVs(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_GETUVS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_GETUVS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyUVs = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyUVs { static constexpr ::std::uintptr_t rva = 0x213E72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyUVs"; using Fn = Fn_ApplyUVs; };
    static ::System::Void ApplyUVs(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_APPLYUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_APPLYUVS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SewUVs = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::System::Single, const ::MethodInfo*);
    struct Hook_SewUVs { static constexpr ::std::uintptr_t rva = 0x213E80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SewUVs"; using Fn = Fn_SewUVs; };
    static ::System::Void SewUVs(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_SEWUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_SEWUVS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CollapseUVs = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CollapseUVs { static constexpr ::std::uintptr_t rva = 0x213E8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollapseUVs"; using Fn = Fn_CollapseUVs; };
    static ::System::Void CollapseUVs(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_COLLAPSEUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_COLLAPSEUVS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SplitUVs = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SplitUVs { static constexpr ::std::uintptr_t rva = 0x213E6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitUVs"; using Fn = Fn_SplitUVs; };
    static ::System::Void SplitUVs(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_SPLITUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_SPLITUVS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SplitUVs_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SplitUVs_2 { static constexpr ::std::uintptr_t rva = 0x213E87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitUVs"; using Fn = Fn_SplitUVs_2; };
    static ::System::Void SplitUVs_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_SPLITUVS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_SPLITUVS_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ProjectFacesAuto = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProjectFacesAuto { static constexpr ::std::uintptr_t rva = 0x213E8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectFacesAuto"; using Fn = Fn_ProjectFacesAuto; };
    static ::System::Void ProjectFacesAuto(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESAUTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESAUTO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProjectFacesBox = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProjectFacesBox { static constexpr ::std::uintptr_t rva = 0x213E96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectFacesBox"; using Fn = Fn_ProjectFacesBox; };
    static ::System::Void ProjectFacesBox(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESBOX_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindMinimalUV = ::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::Int32>*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FindMinimalUV { static constexpr ::std::uintptr_t rva = 0x213E9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMinimalUV"; using Fn = Fn_FindMinimalUV; };
    static ::UnityEngine::Vector2 FindMinimalUV(::Il2CppArray<::UnityEngine::Vector2>* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_FINDMINIMALUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::Int32>*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_FINDMINIMALUV_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProjectFacesBox_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProjectFacesBox_2 { static constexpr ::std::uintptr_t rva = 0x213EA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectFacesBox"; using Fn = Fn_ProjectFacesBox_2; };
    static ::System::Void ProjectFacesBox_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a2, ::UnityEngine::Vector2 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESBOX_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESBOX_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProjectFacesSphere = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProjectFacesSphere { static constexpr ::std::uintptr_t rva = 0x213EA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectFacesSphere"; using Fn = Fn_ProjectFacesSphere; };
    static ::System::Void ProjectFacesSphere(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESSPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_PROJECTFACESSPHERE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FitUVs = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_FitUVs { static constexpr ::std::uintptr_t rva = 0x213EAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FitUVs"; using Fn = Fn_FitUVs; };
    static ::Il2CppArray<::UnityEngine::Vector2>* FitUVs(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_FITUVS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_FITUVS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UVEditing) == 0x10, "UVEditing size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
