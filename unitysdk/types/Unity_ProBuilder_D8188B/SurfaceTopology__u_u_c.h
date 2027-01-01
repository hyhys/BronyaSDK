#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x213E29C0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x213E2A00)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_TOTRIANGLES_B_0_0_OFFSET UNITYSDK_OFFSET(0x213E2A10)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_GETWINDINGORDER_B_3_0_OFFSET UNITYSDK_OFFSET(0x213E2A30)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct SurfaceTopology__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46418u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x429F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x429F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x42A00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213E29C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213E2A00u;
    static constexpr ::std::uintptr_t kRva_m_ToTriangles_b_u_0_0 = 0x213E2A10u;
    static constexpr ::std::uintptr_t kRva_m_GetWindingOrder_b_u_3_0 = 0x213E2A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SurfaceTopology__u_u_c_TypeDefinitionIndex = 46418u;
#pragma pack(push, 1)
class SurfaceTopology__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::MeshOperations::SurfaceTopology__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::MeshOperations::SurfaceTopology__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SurfaceTopology__u_u_c_TypeDefinitionIndex, 0x429F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SurfaceTopology__u_u_c_TypeDefinitionIndex, 0x429F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SurfaceTopology__u_u_c_TypeDefinitionIndex, 0x42A00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213E29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213E2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToTriangles_b_u_0_0 = ::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*);
    struct Hook_m_ToTriangles_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x213E2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToTriangles>b__0_0"; using Fn = Fn_m_ToTriangles_b_u_0_0; };
    ::UnityEngine::ProBuilder::Face* m_ToTriangles_b_u_0_0(::UnityEngine::ProBuilder::FaceRebuildData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_TOTRIANGLES_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_TOTRIANGLES_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetWindingOrder_b_u_3_0 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_m_GetWindingOrder_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x213E2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetWindingOrder>b__3_0"; using Fn = Fn_m_GetWindingOrder_b_u_3_0; };
    ::UnityEngine::Vector3 m_GetWindingOrder_b_u_3_0(::UnityEngine::ProBuilder::Vertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_GETWINDINGORDER_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_SURFACETOPOLOGY_U_U_C_GETWINDINGORDER_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SurfaceTopology__u_u_c) == 0x10, "SurfaceTopology__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
