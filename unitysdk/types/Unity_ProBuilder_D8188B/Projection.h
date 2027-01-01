#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/AutoUnwrapSettings.h"

#define UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET UNITYSDK_OFFSET(0x21404D20)
#define UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_2 UNITYSDK_OFFSET(0x21405C00)
#define UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_3 UNITYSDK_OFFSET(0x21405F20)
#define UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_4 UNITYSDK_OFFSET(0x21406D40)
#define UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_5 UNITYSDK_OFFSET(0x21407570)
#define UNITYENGINE_PROBUILDER_PROJECTION_SPHERICALPROJECT_OFFSET UNITYSDK_OFFSET(0x21407B80)
#define UNITYENGINE_PROBUILDER_PROJECTION_SORT_OFFSET UNITYSDK_OFFSET(0x21408190)
#define UNITYENGINE_PROBUILDER_PROJECTION_GETTANGENTTOAXIS_OFFSET UNITYSDK_OFFSET(0x21406CE0)
#define UNITYENGINE_PROBUILDER_PROJECTION_PROJECTIONAXISTOVECTOR_OFFSET UNITYSDK_OFFSET(0x21408A60)
#define UNITYENGINE_PROBUILDER_PROJECTION_VECTORTOPROJECTIONAXIS_OFFSET UNITYSDK_OFFSET(0x21406C00)
#define UNITYENGINE_PROBUILDER_PROJECTION_FINDBESTPLANE_OFFSET UNITYSDK_OFFSET(0x21404D70)
#define UNITYENGINE_PROBUILDER_PROJECTION_FINDBESTPLANE_OFFSET_2 UNITYSDK_OFFSET(0x21408B60)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Projection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PlanarProject = 0x21404D20u;
    static constexpr ::std::uintptr_t kRva_PlanarProject_2 = 0x21405C00u;
    static constexpr ::std::uintptr_t kRva_PlanarProject_3 = 0x21405F20u;
    static constexpr ::std::uintptr_t kRva_PlanarProject_4 = 0x21406D40u;
    static constexpr ::std::uintptr_t kRva_PlanarProject_5 = 0x21407570u;
    static constexpr ::std::uintptr_t kRva_SphericalProject = 0x21407B80u;
    static constexpr ::std::uintptr_t kRva_Sort = 0x21408190u;
    static constexpr ::std::uintptr_t kRva_GetTangentToAxis = 0x21406CE0u;
    static constexpr ::std::uintptr_t kRva_ProjectionAxisToVector = 0x21408A60u;
    static constexpr ::std::uintptr_t kRva_VectorToProjectionAxis = 0x21406C00u;
    static constexpr ::std::uintptr_t kRva_FindBestPlane = 0x21404D70u;
    static constexpr ::std::uintptr_t kRva_FindBestPlane_2 = 0x21408B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Projection_TypeDefinitionIndex = 46316u;
#pragma pack(push, 1)
class Projection : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::Projection__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PlanarProject = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PlanarProject { static constexpr ::std::uintptr_t rva = 0x21404D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlanarProject"; using Fn = Fn_PlanarProject; };
    static ::Il2CppArray<::UnityEngine::Vector2>* PlanarProject(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlanarProject_2 = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PlanarProject_2 { static constexpr ::std::uintptr_t rva = 0x21405C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlanarProject"; using Fn = Fn_PlanarProject_2; };
    static ::Il2CppArray<::UnityEngine::Vector2>* PlanarProject_2(::Il2CppObject* a1, ::Il2CppObject* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PlanarProject_3 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Vector3, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_PlanarProject_3 { static constexpr ::std::uintptr_t rva = 0x21405F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlanarProject"; using Fn = Fn_PlanarProject_3; };
    static ::System::Void PlanarProject_3(::Il2CppObject* a1, ::Il2CppObject* a2, ::UnityEngine::Vector3 a3, ::Il2CppList<::UnityEngine::Vector2>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Vector3, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlanarProject_4 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*);
    struct Hook_PlanarProject_4 { static constexpr ::std::uintptr_t rva = 0x21406D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlanarProject"; using Fn = Fn_PlanarProject_4; };
    static ::System::Void PlanarProject_4(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, ::UnityEngine::ProBuilder::AutoUnwrapSettings a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PlanarProject_5 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PlanarProject_5 { static constexpr ::std::uintptr_t rva = 0x21407570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlanarProject"; using Fn = Fn_PlanarProject_5; };
    static ::System::Void PlanarProject_5(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_PLANARPROJECT_OFFSET_5);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SphericalProject = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SphericalProject { static constexpr ::std::uintptr_t rva = 0x21407B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphericalProject"; using Fn = Fn_SphericalProject; };
    static ::Il2CppArray<::UnityEngine::Vector2>* SphericalProject(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_SPHERICALPROJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_SPHERICALPROJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sort = ::Il2CppObject* (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::SortMethod, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0x21408190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    static ::Il2CppObject* Sort(::Il2CppObject* a1, ::UnityEngine::ProBuilder::SortMethod a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_SORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::SortMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_SORT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTangentToAxis = ::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProjectionAxis, const ::MethodInfo*);
    struct Hook_GetTangentToAxis { static constexpr ::std::uintptr_t rva = 0x21406CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTangentToAxis"; using Fn = Fn_GetTangentToAxis; };
    static ::UnityEngine::Vector3 GetTangentToAxis(::UnityEngine::ProBuilder::ProjectionAxis a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_GETTANGENTTOAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProjectionAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_GETTANGENTTOAXIS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProjectionAxisToVector = ::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProjectionAxis, const ::MethodInfo*);
    struct Hook_ProjectionAxisToVector { static constexpr ::std::uintptr_t rva = 0x21408A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectionAxisToVector"; using Fn = Fn_ProjectionAxisToVector; };
    static ::UnityEngine::Vector3 ProjectionAxisToVector(::UnityEngine::ProBuilder::ProjectionAxis a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_PROJECTIONAXISTOVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProjectionAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_PROJECTIONAXISTOVECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_VectorToProjectionAxis = ::UnityEngine::ProBuilder::ProjectionAxis (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_VectorToProjectionAxis { static constexpr ::std::uintptr_t rva = 0x21406C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VectorToProjectionAxis"; using Fn = Fn_VectorToProjectionAxis; };
    static ::UnityEngine::ProBuilder::ProjectionAxis VectorToProjectionAxis(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_VECTORTOPROJECTIONAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProjectionAxis (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_VECTORTOPROJECTIONAXIS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindBestPlane = ::UnityEngine::Plane (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindBestPlane { static constexpr ::std::uintptr_t rva = 0x21404D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBestPlane"; using Fn = Fn_FindBestPlane; };
    static ::UnityEngine::Plane FindBestPlane(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_FINDBESTPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Plane (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_FINDBESTPLANE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindBestPlane_2 = ::UnityEngine::Plane (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindBestPlane_2 { static constexpr ::std::uintptr_t rva = 0x21408B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBestPlane"; using Fn = Fn_FindBestPlane_2; };
    static ::UnityEngine::Plane FindBestPlane_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_FINDBESTPLANE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Plane (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_FINDBESTPLANE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Projection) == 0x10, "Projection size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
