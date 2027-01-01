#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_GET_TRIANGULATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x213E2A60)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_SORTANDTRIANGULATE_OFFSET UNITYSDK_OFFSET(0x213E2AE0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATEVERTICES_OFFSET UNITYSDK_OFFSET(0x213A3480)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATEVERTICES_OFFSET_2 UNITYSDK_OFFSET(0x213A2810)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATEVERTICES_OFFSET_3 UNITYSDK_OFFSET(0x213E4220)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATE_OFFSET UNITYSDK_OFFSET(0x213E2FF0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATE_OFFSET_2 UNITYSDK_OFFSET(0x213E43C0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct Triangulation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46419u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_TriangulationContext = 0x42B30u;
    static constexpr ::std::uintptr_t kRva_get_triangulationContext = 0x213E2A60u;
    static constexpr ::std::uintptr_t kRva_SortAndTriangulate = 0x213E2AE0u;
    static constexpr ::std::uintptr_t kRva_TriangulateVertices = 0x213A3480u;
    static constexpr ::std::uintptr_t kRva_TriangulateVertices_2 = 0x213A2810u;
    static constexpr ::std::uintptr_t kRva_TriangulateVertices_3 = 0x213E4220u;
    static constexpr ::std::uintptr_t kRva_Triangulate = 0x213E2FF0u;
    static constexpr ::std::uintptr_t kRva_Triangulate_2 = 0x213E43C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Triangulation_TypeDefinitionIndex = 46419u;
#pragma pack(push, 1)
class Triangulation : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::UnityEngine::ProBuilder::MeshOperations::Triangulation__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::UnityEngine::ProBuilder::MeshOperations::Triangulation__u_u_c_u_DisplayClass8_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext** StaticGet_s_TriangulationContext() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext**>(::Il2CppClass::GetStaticFieldFromIndex(Triangulation_TypeDefinitionIndex, 0x42B30u));
    }
    using Fn_get_triangulationContext = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext* (*)(const ::MethodInfo*);
    struct Hook_get_triangulationContext { static constexpr ::std::uintptr_t rva = 0x213E2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_triangulationContext"; using Fn = Fn_get_triangulationContext; };
    static ::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext* get_triangulationContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_GET_TRIANGULATIONCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_GET_TRIANGULATIONCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SortAndTriangulate = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SortAndTriangulate { static constexpr ::std::uintptr_t rva = 0x213E2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortAndTriangulate"; using Fn = Fn_SortAndTriangulate; };
    static ::System::Boolean SortAndTriangulate(::Il2CppObject* a1, ::Il2CppList<::System::Int32>** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_SORTANDTRIANGULATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_SORTANDTRIANGULATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TriangulateVertices = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>**, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TriangulateVertices { static constexpr ::std::uintptr_t rva = 0x213A3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriangulateVertices"; using Fn = Fn_TriangulateVertices; };
    static ::System::Boolean TriangulateVertices(::Il2CppObject* a1, ::Il2CppList<::System::Int32>** a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATEVERTICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>**, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATEVERTICES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TriangulateVertices_2 = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppList<::System::Int32>**, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector3>*>*, const ::MethodInfo*);
    struct Hook_TriangulateVertices_2 { static constexpr ::std::uintptr_t rva = 0x213A2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriangulateVertices"; using Fn = Fn_TriangulateVertices_2; };
    static ::System::Boolean TriangulateVertices_2(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppList<::System::Int32>** a2, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector3>*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATEVERTICES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppList<::System::Int32>**, ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector3>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATEVERTICES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TriangulateVertices_3 = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppList<::System::Int32>**, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TriangulateVertices_3 { static constexpr ::std::uintptr_t rva = 0x213E4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriangulateVertices"; using Fn = Fn_TriangulateVertices_3; };
    static ::System::Boolean TriangulateVertices_3(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppList<::System::Int32>** a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATEVERTICES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppList<::System::Int32>**, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATEVERTICES_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Triangulate = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Triangulate { static constexpr ::std::uintptr_t rva = 0x213E2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Triangulate"; using Fn = Fn_Triangulate; };
    static ::System::Boolean Triangulate(::Il2CppObject* a1, ::Il2CppList<::System::Int32>** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Triangulate_2 = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppList<::System::Int32>**, const ::MethodInfo*);
    struct Hook_Triangulate_2 { static constexpr ::std::uintptr_t rva = 0x213E43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Triangulate"; using Fn = Fn_Triangulate_2; };
    static ::System::Boolean Triangulate_2(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppList<::System::Int32>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppList<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_TRIANGULATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Triangulation) == 0x10, "Triangulation size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
