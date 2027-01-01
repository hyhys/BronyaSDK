#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2139DBB0)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2139DBF0)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CREATEFACEMESH_B_9_0_OFFSET UNITYSDK_OFFSET(0x2139DC00)
#define UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CREATEFACEMESHFROMFACES_B_10_0_OFFSET UNITYSDK_OFFSET(0x2139DC50)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct MeshHandles__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46279u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x40570u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x40578u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x40580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2139DBB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2139DBF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateFaceMesh_b_u_9_0 = 0x2139DC00u;
    static constexpr ::std::uintptr_t kRva_m_CreateFaceMeshFromFaces_b_u_10_0 = 0x2139DC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshHandles__u_u_c_TypeDefinitionIndex = 46279u;
#pragma pack(push, 1)
class MeshHandles__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles__u_u_c_TypeDefinitionIndex, 0x40570u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles__u_u_c_TypeDefinitionIndex, 0x40578u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::MeshHandles__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::MeshHandles__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MeshHandles__u_u_c_TypeDefinitionIndex, 0x40580u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2139DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2139DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateFaceMesh_b_u_9_0 = ::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_CreateFaceMesh_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x2139DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateFaceMesh>b__9_0"; using Fn = Fn_m_CreateFaceMesh_b_u_9_0; };
    ::Il2CppObject* m_CreateFaceMesh_b_u_9_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CREATEFACEMESH_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CREATEFACEMESH_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateFaceMeshFromFaces_b_u_10_0 = ::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_CreateFaceMeshFromFaces_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x2139DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateFaceMeshFromFaces>b__10_0"; using Fn = Fn_m_CreateFaceMeshFromFaces_b_u_10_0; };
    ::Il2CppObject* m_CreateFaceMeshFromFaces_b_u_10_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CREATEFACEMESHFROMFACES_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLES_U_U_C_CREATEFACEMESHFROMFACES_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshHandles__u_u_c) == 0x10, "MeshHandles__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
