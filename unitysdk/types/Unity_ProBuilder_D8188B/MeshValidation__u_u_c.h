#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Triangle.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x213DF450)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x213DF490)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_ENSUREFACESARECOMPOSEDOFCONTIGUOUSTRIANGLES_B_4_0_OFFSET UNITYSDK_OFFSET(0x213DF4A0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_ENSUREFACESARECOMPOSEDOFCONTIGUOUSTRIANGLES_B_4_1_OFFSET UNITYSDK_OFFSET(0x213DF500)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_REMOVEUNUSEDVERTICES_B_7_0_OFFSET UNITYSDK_OFFSET(0x213DF560)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct MeshValidation__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46412u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x425B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x425B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x425C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x425C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213DF450u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213DF490u;
    static constexpr ::std::uintptr_t kRva_m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_0 = 0x213DF4A0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_1 = 0x213DF500u;
    static constexpr ::std::uintptr_t kRva_m_RemoveUnusedVertices_b_u_7_0 = 0x213DF560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshValidation__u_u_c_TypeDefinitionIndex = 46412u;
#pragma pack(push, 1)
class MeshValidation__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::MeshOperations::MeshValidation__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::MeshOperations::MeshValidation__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MeshValidation__u_u_c_TypeDefinitionIndex, 0x425B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MeshValidation__u_u_c_TypeDefinitionIndex, 0x425B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MeshValidation__u_u_c_TypeDefinitionIndex, 0x425C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MeshValidation__u_u_c_TypeDefinitionIndex, 0x425C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213DF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213DF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_0 = ::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*);
    struct Hook_m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x213DF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnsureFacesAreComposedOfContiguousTriangles>b__4_0"; using Fn = Fn_m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_0; };
    ::Il2CppObject* m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_0(::UnityEngine::ProBuilder::Triangle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_ENSUREFACESARECOMPOSEDOFCONTIGUOUSTRIANGLES_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_ENSUREFACESARECOMPOSEDOFCONTIGUOUSTRIANGLES_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_1 = ::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*);
    struct Hook_m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0x213DF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnsureFacesAreComposedOfContiguousTriangles>b__4_1"; using Fn = Fn_m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_1; };
    ::Il2CppObject* m_EnsureFacesAreComposedOfContiguousTriangles_b_u_4_1(::UnityEngine::ProBuilder::Triangle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_ENSUREFACESARECOMPOSEDOFCONTIGUOUSTRIANGLES_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_ENSUREFACESARECOMPOSEDOFCONTIGUOUSTRIANGLES_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveUnusedVertices_b_u_7_0 = ::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_RemoveUnusedVertices_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x213DF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveUnusedVertices>b__7_0"; using Fn = Fn_m_RemoveUnusedVertices_b_u_7_0; };
    ::Il2CppObject* m_RemoveUnusedVertices_b_u_7_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_REMOVEUNUSEDVERTICES_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_REMOVEUNUSEDVERTICES_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshValidation__u_u_c) == 0x10, "MeshValidation__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
