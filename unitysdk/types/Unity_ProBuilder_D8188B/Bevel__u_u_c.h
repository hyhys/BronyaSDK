#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x213B3EF0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x213B3F30)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_0_OFFSET UNITYSDK_OFFSET(0x213B3F40)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_6_OFFSET UNITYSDK_OFFSET(0x213B3F60)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_1_OFFSET UNITYSDK_OFFSET(0x213B3F80)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_2_OFFSET UNITYSDK_OFFSET(0x213B3FA0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_3_OFFSET UNITYSDK_OFFSET(0x213B3FC0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct Bevel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46381u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_3 = 0x40EF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x40EF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x40F00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_2 = 0x40F08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x40F10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_6 = 0x40F18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213B3EF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213B3F30u;
    static constexpr ::std::uintptr_t kRva_m_BevelEdges_b_u_0_0 = 0x213B3F40u;
    static constexpr ::std::uintptr_t kRva_m_BevelEdges_b_u_0_6 = 0x213B3F60u;
    static constexpr ::std::uintptr_t kRva_m_BevelEdges_b_u_0_1 = 0x213B3F80u;
    static constexpr ::std::uintptr_t kRva_m_BevelEdges_b_u_0_2 = 0x213B3FA0u;
    static constexpr ::std::uintptr_t kRva_m_BevelEdges_b_u_0_3 = 0x213B3FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bevel__u_u_c_TypeDefinitionIndex = 46381u;
#pragma pack(push, 1)
class Bevel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Bevel__u_u_c_TypeDefinitionIndex, 0x40EF0u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::MeshOperations::Bevel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::MeshOperations::Bevel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Bevel__u_u_c_TypeDefinitionIndex, 0x40EF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Bevel__u_u_c_TypeDefinitionIndex, 0x40F00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Bevel__u_u_c_TypeDefinitionIndex, 0x40F08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Bevel__u_u_c_TypeDefinitionIndex, 0x40F10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Bevel__u_u_c_TypeDefinitionIndex, 0x40F18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213B3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213B3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BevelEdges_b_u_0_0 = ::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*);
    struct Hook_m_BevelEdges_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x213B3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BevelEdges>b__0_0"; using Fn = Fn_m_BevelEdges_b_u_0_0; };
    ::UnityEngine::ProBuilder::Face* m_BevelEdges_b_u_0_0(::UnityEngine::ProBuilder::FaceRebuildData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BevelEdges_b_u_0_6 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BevelEdges_b_u_0_6 { static constexpr ::std::uintptr_t rva = 0x213B3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BevelEdges>b__0_6"; using Fn = Fn_m_BevelEdges_b_u_0_6; };
    ::System::Int32 m_BevelEdges_b_u_0_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BevelEdges_b_u_0_1 = ::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*);
    struct Hook_m_BevelEdges_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x213B3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BevelEdges>b__0_1"; using Fn = Fn_m_BevelEdges_b_u_0_1; };
    ::UnityEngine::ProBuilder::Face* m_BevelEdges_b_u_0_1(::UnityEngine::ProBuilder::FaceRebuildData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BevelEdges_b_u_0_2 = ::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*);
    struct Hook_m_BevelEdges_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0x213B3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BevelEdges>b__0_2"; using Fn = Fn_m_BevelEdges_b_u_0_2; };
    ::UnityEngine::ProBuilder::Face* m_BevelEdges_b_u_0_2(::UnityEngine::ProBuilder::FaceRebuildData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BevelEdges_b_u_0_3 = ::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*);
    struct Hook_m_BevelEdges_b_u_0_3 { static constexpr ::std::uintptr_t rva = 0x213B3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BevelEdges>b__0_3"; using Fn = Fn_m_BevelEdges_b_u_0_3; };
    ::UnityEngine::ProBuilder::Face* m_BevelEdges_b_u_0_3(::UnityEngine::ProBuilder::FaceRebuildData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_BEVELEDGES_B_0_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bevel__u_u_c) == 0x10, "Bevel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
