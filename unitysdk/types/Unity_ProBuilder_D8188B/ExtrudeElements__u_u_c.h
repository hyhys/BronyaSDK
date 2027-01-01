#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x213D4C30)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x213D4C70)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_DETACHFACES_B_3_0_OFFSET UNITYSDK_OFFSET(0x213D4C80)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_EXTRUDEPERFACE_B_4_0_OFFSET UNITYSDK_OFFSET(0x213D4CA0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct ExtrudeElements__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46401u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x41EB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x41EB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x41EC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213D4C30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213D4C70u;
    static constexpr ::std::uintptr_t kRva_m_DetachFaces_b_u_3_0 = 0x213D4C80u;
    static constexpr ::std::uintptr_t kRva_m_ExtrudePerFace_b_u_4_0 = 0x213D4CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtrudeElements__u_u_c_TypeDefinitionIndex = 46401u;
#pragma pack(push, 1)
class ExtrudeElements__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExtrudeElements__u_u_c_TypeDefinitionIndex, 0x41EB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExtrudeElements__u_u_c_TypeDefinitionIndex, 0x41EB8u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::MeshOperations::ExtrudeElements__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::MeshOperations::ExtrudeElements__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ExtrudeElements__u_u_c_TypeDefinitionIndex, 0x41EC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213D4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213D4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DetachFaces_b_u_3_0 = ::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*);
    struct Hook_m_DetachFaces_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x213D4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetachFaces>b__3_0"; using Fn = Fn_m_DetachFaces_b_u_3_0; };
    ::UnityEngine::ProBuilder::Face* m_DetachFaces_b_u_3_0(::UnityEngine::ProBuilder::FaceRebuildData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_DETACHFACES_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_DETACHFACES_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExtrudePerFace_b_u_4_0 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_ExtrudePerFace_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x213D4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExtrudePerFace>b__4_0"; using Fn = Fn_m_ExtrudePerFace_b_u_4_0; };
    ::System::Int32 m_ExtrudePerFace_b_u_4_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_EXTRUDEPERFACE_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_EXTRUDEELEMENTS_U_U_C_EXTRUDEPERFACE_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtrudeElements__u_u_c) == 0x10, "ExtrudeElements__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
