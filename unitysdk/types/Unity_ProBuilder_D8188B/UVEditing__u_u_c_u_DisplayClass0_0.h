#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213E5AD0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_U_DISPLAYCLASS0_0_AUTOSTITCH_B_0_OFFSET UNITYSDK_OFFSET(0x213EB3F0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct UVEditing__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46424u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_f2 = 0x10u;
    static constexpr ::std::size_t kField_f1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213E5AD0u;
    static constexpr ::std::uintptr_t kRva_m_AutoStitch_b_u_0 = 0x213EB3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UVEditing__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 46424u;
#pragma pack(push, 1)
class UVEditing__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::Face* f2; // 0x10
    ::UnityEngine::ProBuilder::Face* f1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213E5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AutoStitch_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_m_AutoStitch_b_u_0 { static constexpr ::std::uintptr_t rva = 0x213EB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AutoStitch>b__0"; using Fn = Fn_m_AutoStitch_b_u_0; };
    ::System::Boolean m_AutoStitch_b_u_0(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_U_DISPLAYCLASS0_0_AUTOSTITCH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_UVEDITING_U_U_C_U_DISPLAYCLASS0_0_AUTOSTITCH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UVEditing__u_u_c_u_DisplayClass0_0) == 0x20, "UVEditing__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(UVEditing__u_u_c_u_DisplayClass0_0, f2) == 0x10, "UVEditing__u_u_c_u_DisplayClass0_0.f2 offset mismatch");
static_assert(offsetof(UVEditing__u_u_c_u_DisplayClass0_0, f1) == 0x18, "UVEditing__u_u_c_u_DisplayClass0_0.f1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
