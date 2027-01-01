#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213C1790)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS2_0_DELETEFACES_B_0_OFFSET UNITYSDK_OFFSET(0x213C38A0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct DeleteElements__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46395u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213C1790u;
    static constexpr ::std::uintptr_t kRva_m_DeleteFaces_b_u_0 = 0x213C38A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeleteElements__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 46395u;
#pragma pack(push, 1)
class DeleteElements__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::ProBuilderMesh* mesh; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213C1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeleteFaces_b_u_0 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_DeleteFaces_b_u_0 { static constexpr ::std::uintptr_t rva = 0x213C38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeleteFaces>b__0"; using Fn = Fn_m_DeleteFaces_b_u_0; };
    ::System::Int32 m_DeleteFaces_b_u_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS2_0_DELETEFACES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS2_0_DELETEFACES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeleteElements__u_u_c_u_DisplayClass2_0) == 0x18, "DeleteElements__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(DeleteElements__u_u_c_u_DisplayClass2_0, mesh) == 0x10, "DeleteElements__u_u_c_u_DisplayClass2_0.mesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
