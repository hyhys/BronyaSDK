#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_2_CTOR_OFFSET UNITYSDK_OFFSET(0x213B2470)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_2_BEVELEDGES_B_5_OFFSET UNITYSDK_OFFSET(0x213B40D0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct Bevel__u_u_c_u_DisplayClass0_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46384u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_c = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213B2470u;
    static constexpr ::std::uintptr_t kRva_m_BevelEdges_b_u_5 = 0x213B40D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bevel__u_u_c_u_DisplayClass0_2_TypeDefinitionIndex = 46384u;
#pragma pack(push, 1)
class Bevel__u_u_c_u_DisplayClass0_2 : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::MeshOperations::Bevel__u_u_c_u_DisplayClass0_0* CS_u_8_u_locals1; // 0x10
    ::System::Int32 c; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213B2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BevelEdges_b_u_5 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_m_BevelEdges_b_u_5 { static constexpr ::std::uintptr_t rva = 0x213B40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BevelEdges>b__5"; using Fn = Fn_m_BevelEdges_b_u_5; };
    ::System::Boolean m_BevelEdges_b_u_5(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_2_BEVELEDGES_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_2_BEVELEDGES_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bevel__u_u_c_u_DisplayClass0_2) == 0x20, "Bevel__u_u_c_u_DisplayClass0_2 size mismatch");
static_assert(offsetof(Bevel__u_u_c_u_DisplayClass0_2, CS_u_8_u_locals1) == 0x10, "Bevel__u_u_c_u_DisplayClass0_2.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(Bevel__u_u_c_u_DisplayClass0_2, c) == 0x18, "Bevel__u_u_c_u_DisplayClass0_2.c offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
