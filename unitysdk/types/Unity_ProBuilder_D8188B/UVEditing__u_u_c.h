#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x213EAFC0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x213EB000)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_GETUVS_B_2_0_OFFSET UNITYSDK_OFFSET(0x213EB010)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_SEWUVS_B_4_1_OFFSET UNITYSDK_OFFSET(0x213EB020)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESAUTO_B_8_0_OFFSET UNITYSDK_OFFSET(0x213EB030)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESAUTO_B_8_1_OFFSET UNITYSDK_OFFSET(0x213EB120)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESBOX_B_9_0_OFFSET UNITYSDK_OFFSET(0x213EB210)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESBOX_B_11_0_OFFSET UNITYSDK_OFFSET(0x213EB300)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct UVEditing__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x42CF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x42CF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x42D00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x42D08u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42D10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x42D18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x42D20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213EAFC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213EB000u;
    static constexpr ::std::uintptr_t kRva_m_GetUVs_b_u_2_0 = 0x213EB010u;
    static constexpr ::std::uintptr_t kRva_m_SewUVs_b_u_4_1 = 0x213EB020u;
    static constexpr ::std::uintptr_t kRva_m_ProjectFacesAuto_b_u_8_0 = 0x213EB030u;
    static constexpr ::std::uintptr_t kRva_m_ProjectFacesAuto_b_u_8_1 = 0x213EB120u;
    static constexpr ::std::uintptr_t kRva_m_ProjectFacesBox_b_u_9_0 = 0x213EB210u;
    static constexpr ::std::uintptr_t kRva_m_ProjectFacesBox_b_u_11_0 = 0x213EB300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UVEditing__u_u_c_TypeDefinitionIndex = 46423u;
#pragma pack(push, 1)
class UVEditing__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UVEditing__u_u_c_TypeDefinitionIndex, 0x42CF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UVEditing__u_u_c_TypeDefinitionIndex, 0x42CF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UVEditing__u_u_c_TypeDefinitionIndex, 0x42D00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UVEditing__u_u_c_TypeDefinitionIndex, 0x42D08u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::MeshOperations::UVEditing__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::MeshOperations::UVEditing__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(UVEditing__u_u_c_TypeDefinitionIndex, 0x42D10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UVEditing__u_u_c_TypeDefinitionIndex, 0x42D18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UVEditing__u_u_c_TypeDefinitionIndex, 0x42D20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213EAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213EB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUVs_b_u_2_0 = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_m_GetUVs_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x213EB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUVs>b__2_0"; using Fn = Fn_m_GetUVs_b_u_2_0; };
    ::UnityEngine::Vector2 m_GetUVs_b_u_2_0(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_GETUVS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_GETUVS_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SewUVs_b_u_4_1 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SewUVs_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0x213EB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SewUVs>b__4_1"; using Fn = Fn_m_SewUVs_b_u_4_1; };
    ::System::Int32 m_SewUVs_b_u_4_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_SEWUVS_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_SEWUVS_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProjectFacesAuto_b_u_8_0 = ::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_ProjectFacesAuto_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x213EB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ProjectFacesAuto>b__8_0"; using Fn = Fn_m_ProjectFacesAuto_b_u_8_0; };
    ::Il2CppObject* m_ProjectFacesAuto_b_u_8_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESAUTO_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESAUTO_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProjectFacesAuto_b_u_8_1 = ::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_ProjectFacesAuto_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x213EB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ProjectFacesAuto>b__8_1"; using Fn = Fn_m_ProjectFacesAuto_b_u_8_1; };
    ::Il2CppObject* m_ProjectFacesAuto_b_u_8_1(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESAUTO_B_8_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESAUTO_B_8_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProjectFacesBox_b_u_9_0 = ::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_ProjectFacesBox_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x213EB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ProjectFacesBox>b__9_0"; using Fn = Fn_m_ProjectFacesBox_b_u_9_0; };
    ::Il2CppObject* m_ProjectFacesBox_b_u_9_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESBOX_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESBOX_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProjectFacesBox_b_u_11_0 = ::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_ProjectFacesBox_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x213EB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ProjectFacesBox>b__11_0"; using Fn = Fn_m_ProjectFacesBox_b_u_11_0; };
    ::Il2CppObject* m_ProjectFacesBox_b_u_11_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESBOX_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_PROJECTFACESBOX_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UVEditing__u_u_c) == 0x10, "UVEditing__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
