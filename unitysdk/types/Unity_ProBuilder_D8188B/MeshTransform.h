#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_SETPIVOT_OFFSET UNITYSDK_OFFSET(0x213DD0B0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_CENTERPIVOT_OFFSET UNITYSDK_OFFSET(0x213D6DF0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_SETPIVOT_OFFSET_2 UNITYSDK_OFFSET(0x213B9560)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_FREEZESCALETRANSFORM_OFFSET UNITYSDK_OFFSET(0x213DD490)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct MeshTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetPivot = 0x213DD0B0u;
    static constexpr ::std::uintptr_t kRva_CenterPivot = 0x213D6DF0u;
    static constexpr ::std::uintptr_t kRva_SetPivot_2 = 0x213B9560u;
    static constexpr ::std::uintptr_t kRva_FreezeScaleTransform = 0x213DD490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshTransform_TypeDefinitionIndex = 46410u;
#pragma pack(push, 1)
class MeshTransform : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetPivot = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*);
    struct Hook_SetPivot { static constexpr ::std::uintptr_t rva = 0x213DD0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPivot"; using Fn = Fn_SetPivot; };
    static ::System::Void SetPivot(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::PivotLocation a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_SETPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_SETPIVOT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CenterPivot = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CenterPivot { static constexpr ::std::uintptr_t rva = 0x213D6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CenterPivot"; using Fn = Fn_CenterPivot; };
    static ::System::Void CenterPivot(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_CENTERPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_CENTERPIVOT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPivot_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPivot_2 { static constexpr ::std::uintptr_t rva = 0x213B9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPivot"; using Fn = Fn_SetPivot_2; };
    static ::System::Void SetPivot_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_SETPIVOT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_SETPIVOT_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FreezeScaleTransform = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_FreezeScaleTransform { static constexpr ::std::uintptr_t rva = 0x213DD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreezeScaleTransform"; using Fn = Fn_FreezeScaleTransform; };
    static ::System::Void FreezeScaleTransform(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_FREEZESCALETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHTRANSFORM_FREEZESCALETRANSFORM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshTransform) == 0x10, "MeshTransform size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
